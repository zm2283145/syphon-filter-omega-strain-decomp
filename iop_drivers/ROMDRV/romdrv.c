/*
 * ROMDRV ("ROM_file_driver" 2.1; exports library "romdrv" 2.1) - the "rom" device of the IOP:
 * read-only access to the files of a ROMDIR image (the boot ROM at 0xbfc00000 and up to three
 * more images added with romAddDevice, e.g. rom1: for the DVD ROM). Hand-written from the
 * disassembly; ROMDRV.m2c.c is the machine draft.
 *
 * Toolchain, found by matching (thirty-second pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g. Names: the module has no symbols; func_XXXXX names carry the
 * retail address, romAddDevice / romDelDevice are the export names ps2sdk uses.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
typedef int s32;

/* One ROMDIR entry (16 bytes). The first entry of an image is "RESET", whose size is the
   offset of the directory itself; the second is "ROMDIR", whose size is the directory's
   length, so the extended-information area starts right after the directory. */
typedef struct {
    u32 name0;          /* 0x00 name, bytes 0-3 */
    u32 name1;          /* 0x04 name, bytes 4-7 */
    s16 name2;          /* 0x08 name, bytes 8-9 */
    s16 ext_size;       /* 0x0a bytes of extended information */
    u32 size;           /* 0x0c file size */
} RomDirEntry;

/* One ROM image (unit). */
typedef struct {
    u32 base;           /* 0x00 image start; 0 = unit not present */
    RomDirEntry *dir;   /* 0x04 */
    u32 ext;            /* 0x08 start of the extended-information area */
} RomDevice;

/* One open file: its entry, its data and its extended information. */
typedef struct {
    RomDirEntry *entry; /* 0x00 */
    u32 data;           /* 0x04 address of the file's data; 0 = slot free */
    u32 ext;            /* 0x08 address of its extended information, or 0 */
} RomFile;

/* The handle kept in the ioman file's private pointer. */
typedef struct {
    s32 slot;           /* 0x00 index into files[] */
    u32 offset;         /* 0x04 read position */
} RomHandle;

typedef struct {
    s32 mode;
    s32 unit;
    void *device;
    RomHandle *privdata;
} IopFile;

typedef struct {
    const char *name;
    u32 type;
    u32 version;
    const char *desc;
    void *ops;
} IopDevice;

extern s32 RegisterLibraryEntries(void *exports);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern void *memcpy(void *dest, const void *src, u32 size);
extern void *memset(void *buffer, s32 value, u32 size);
extern s32 io_AddDrv(IopDevice *device);
extern s32 io_DelDrv(const char *name);

/* The export table ("romdrv" 2.1) lies in .text after the code: retail's bytes in the
   linked check, not rebuilt from C. */
extern u32 D_00760[];

RomHandle handles[8];                   /* @0x0910 handles */
RomDevice devices[4];                   /* @0x0950 devices */
RomFile files[8];                       /* @0x0980 files */

s32 func_00064();
s32 func_0006C();
s32 func_00074(void);
static s32 func_00228(IopFile *f, const char *name, s32 mode);
static s32 func_00388(IopFile *f);
static s32 func_003E8(IopFile *f, void *buffer, s32 size);
static s32 func_00494();
static s32 func_0049C(IopFile *f, s32 offset, s32 whence);
static RomDevice *func_00540(u32 start, u32 end, RomDevice *device);
static RomFile *func_005E8(RomDevice *device, const char *name, RomFile *file);

/* ioman operations: init, deinit, format, open, close, read, write, lseek, then ioctl to
   chstat (all "nothing to do"), then ten empty entries. */
void *rom_ops[27] = {                   /* @0x0888 rom_ops */
    func_0006C, func_00064, func_00064, func_00228, func_00388, func_003E8, func_00494,
    func_0049C, func_00064, func_00064, func_00064, func_00064, func_00064, func_00064,
    func_00064, func_00064, func_00064,
};

IopDevice rom_device = { "rom", 0x10, 1, "ROM/Flash", rom_ops };     /* @0x08f4 rom_device */

/* 0x00000: module start. Removes any "rom" device already there and adds this one. */
s32 func_00000(void)
{
    if (RegisterLibraryEntries(D_00760) != 0)
        return 1;
    func_00074();
    io_DelDrv("rom");
    return io_AddDrv(&rom_device) < 0;
}

/* 0x00064: the operations that do nothing. */
s32 func_00064()
{
    return 0;
}

/* 0x0006c: init. */
s32 func_0006C()
{
    return 0;
}

/* 0x00074, export 0: forget every unit and file and look for the boot ROM's directory in
   its first 256 KB. */
s32 func_00074(void)
{
    memset(devices, 0, sizeof(devices));
    memset(files, 0, sizeof(files));
    memset(handles, 0, sizeof(handles));
    func_00540(0xbfc00000, 0xbfc40000, &devices[0]);
    return 0;
}

/* 0x000e4, export 4: add unit `unit` (0-3) for an image at `address`, whose directory
   must lie in its first 32 KB. -160: bad or busy unit; -162: no directory found. */
s32 romAddDevice(s32 unit, u32 address)
{
    s32 state;

    if (unit >= 4)
        return -160;
    CpuSuspendIntr(&state);
    if (devices[unit].base != 0) {
        CpuResumeIntr(state);
        return -160;
    }
    if (func_00540(address, address + 0x8000, &devices[unit]) == 0) {
        CpuResumeIntr(state);
        return -162;
    }
    CpuResumeIntr(state);
    return 0;
}

/* 0x001a4, export 5: remove unit `unit`. -161: no such unit. */
s32 romDelDevice(s32 unit)
{
    s32 state;

    if (unit < 4) {
        CpuSuspendIntr(&state);
        if (devices[unit].base != 0) {
            devices[unit].base = 0;
            CpuResumeIntr(state);
            return 0;
        }
        CpuResumeIntr(state);
    }
    return -161;
}

/* 0x00228: open. Read-only (mode 1) only; up to eight files open at once. */
static s32 func_00228(IopFile *f, const char *name, s32 mode)
{
    s32 state;
    s32 i;

    if (f->unit >= 4 || devices[f->unit].base == 0)
        return -6;
    if (mode != 1)
        return -13;
    CpuSuspendIntr(&state);
    for (i = 0; i < 8; i++) {
        if (files[i].data == 0)
            break;
    }
    if (i >= 8) {
        CpuResumeIntr(state);
        return -12;
    }
    if (func_005E8(&devices[f->unit], name, &files[i]) == 0) {
        CpuResumeIntr(state);
        return -2;
    }
    CpuResumeIntr(state);
    handles[i].slot = i;
    handles[i].offset = 0;
    f->privdata = &handles[i];
    return 0;
}

/* 0x00388: close. */
static s32 func_00388(IopFile *f)
{
    u32 slot;

    slot = f->privdata->slot;
    if (slot >= 8)
        return -9;
    if (files[slot].data == 0)
        return -9;
    files[slot].data = 0;
    return 0;
}

/* 0x003e8: read, up to the end of the file. */
static s32 func_003E8(IopFile *f, void *buffer, s32 size)
{
    RomHandle *handle;
    u32 length;
    u32 data;

    handle = f->privdata;
    length = files[handle->slot].entry->size;
    data = files[handle->slot].data;
    if (size < 0)
        return -22;
    if (length < size + handle->offset)
        size = length - handle->offset;
    if (size > 0) {
        memcpy(buffer, (void *)(data + handle->offset), size);
        handle->offset += size;
        return size;
    }
    return 0;
}

/* 0x00494: write. */
static s32 func_00494()
{
    return -5;
}

/* 0x0049c: lseek; the position is held at the end of the file. */
static s32 func_0049C(IopFile *f, s32 offset, s32 whence)
{
    RomHandle *handle;
    u32 length;
    u32 position;
    u32 base;

    handle = f->privdata;
    length = files[handle->slot].entry->size;
    switch (whence) {
    case 0:
        base = 0;
        break;
    case 1:
        base = handle->offset;
        break;
    case 2:
        base = length;
        break;
    default:
        return -22;
    }
    position = offset + base;
    if (length < position)
        handle->offset = length;
    else
        handle->offset = position;
    return handle->offset;
}

/* 0x00540: look for a ROMDIR in [start, end) on 16-byte steps: an entry "RESET" whose
   rounded size is its own offset from start. */
static RomDevice *func_00540(u32 start, u32 end, RomDevice *device)
{
    u32 address;
    u32 offset;
    RomDirEntry *entry;

    offset = 0;
    for (address = start; address < end; address += 16, offset += 16) {
        entry = (RomDirEntry *)address;
        if (entry->name0 == 0x45534552 && entry->name1 == 0x54 && entry->name2 == 0
            && ((entry->size + 15) & ~15) == offset) {
            device->base = start;
            device->dir = entry;
            device->ext = address + entry[1].size;
            return device;
        }
    }
    device->base = 0;
    return 0;
}

/* 0x005e8: find `name` (up to 10 characters, ended by any character up to a space) in the
   unit's directory and fill `file` with its entry, data address and extended
   information. */
static RomFile *func_005E8(RomDevice *device, const char *name, RomFile *file)
{
    u32 key[3];
    RomDirEntry *entry;
    u32 data;
    u32 ext;
    s32 i;

    data = 0;
    ext = 0;
    entry = device->dir;
    i = 0;
    key[2] = 0;
    key[1] = 0;
    key[0] = 0;
    for (; i < 12 && *name > ' '; i++)
        ((char *)key)[i] = *name++;
    while (entry->name0 != 0) {
        /* The last two name bytes are read through a cast pointer, the words as array
           elements. Only this spelling matches: retail loads key's half word once, in front
           of the loop, and the two words in every pass (with key as a RomDirEntry, or the
           half word as (s16)key[2], all three are loaded in every pass). */
        if (entry->name0 == key[0] && entry->name1 == key[1] && entry->name2 == *(s16 *)&key[2]) {
            file->entry = entry;
            file->data = device->base + data;
            file->ext = 0;
            if (entry->ext_size != 0)
                file->ext = device->ext + ext;
            return file;
        }
        data += (entry->size + 15) & ~15;
        ext += entry->ext_size;
        entry++;
    }
    return 0;
}

/* 0x006f8: find the extended-information field of type `type` of an open file (never
   called in this module). Each field is a word: type in bits 24-31, length in bits 16-23. */
static u32 *func_006F8(RomFile *file, u32 type)
{
    u32 *field;
    u32 *end;

    field = (u32 *)file->ext;
    end = field + file->entry->ext_size / sizeof(u32);
    /* The step is added as one value (length + 4): written as field + length + 4 the
       compiler adds the 4 first, one instruction placed differently from retail. */
    for (; field < end; field = (u32 *)((u8 *)field + (((*field >> 16) & 0xfc) + 4))) {
        if (*field >> 24 == type)
            return field;
    }
    return 0;
}

/* 0x00790, exports 1 to 3: returns at once. */
void func_00790(void)
{
}
