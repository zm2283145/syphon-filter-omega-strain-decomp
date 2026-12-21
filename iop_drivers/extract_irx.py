"""Extract the IOP driver modules from the retail disc into an ignored scratch folder.

usage: python iop_drivers/extract_irx.py [OUTPUT_DIR]
Default output: build/iop_drivers/irx (under /build/, which git ignores).
Loose files under IRX/ are copied as they are; the modules inside the ROMDIR images
IOPRP280.IMG and DNAS280.IMG are written to <image>/<module>.
Nothing extracted here may be committed.
"""
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
ISO = ROOT / "orig/reference/Syphon Filter - The Omega Strain (USA).iso"


def walk(f, lba, size, path=""):
    f.seek(lba * 2048)
    data = f.read((size + 2047) // 2048 * 2048)
    i = 0
    while i < size:
        length = data[i]
        if length == 0:
            i = (i // 2048 + 1) * 2048
            continue
        rec = data[i:i + length]
        elba, esize = struct.unpack_from("<I", rec, 2)[0], struct.unpack_from("<I", rec, 10)[0]
        name = rec[33:33 + rec[32]]
        if name not in (b"\x00", b"\x01"):
            text = name.decode("latin1").split(";")[0]
            if rec[25] & 2:
                yield from walk(f, elba, esize, path + text + "/")
            else:
                yield path + text, elba, esize
        i += length


def romdir(image):
    pos = 0
    while image[pos:pos + 6] != b"RESET\x00":
        pos += 16
    offset, i = 0, pos
    while image[i]:
        name = image[i:i + 10].rstrip(b"\x00").decode()
        _, size = struct.unpack_from("<HI", image, i + 10)
        yield name, image[offset:offset + size]
        offset += (size + 15) & ~15
        i += 16


def main():
    out = Path(sys.argv[1]) if len(sys.argv) > 1 else ROOT / "build/iop_drivers/irx"
    out.mkdir(parents=True, exist_ok=True)
    with open(ISO, "rb") as f:
        f.seek(16 * 2048)
        pvd = f.read(2048)
        assert pvd[1:6] == b"CD001"
        root = pvd[156:190]
        files = list(walk(f, struct.unpack_from("<I", root, 2)[0], struct.unpack_from("<I", root, 10)[0]))
        for path, lba, size in files:
            if not path.upper().startswith("IRX/"):
                continue
            f.seek(lba * 2048)
            data = f.read(size)
            name = path.split("/")[-1]
            (out / name).write_bytes(data)
            print(f"{name:16} {size:8}")
            if name.upper().endswith(".IMG"):
                sub = out / name.split(".")[0]
                sub.mkdir(exist_ok=True)
                for module, body in romdir(data):
                    (sub / module).write_bytes(body)
                    print(f"  {module:14} {len(body):8}")


if __name__ == "__main__":
    main()
