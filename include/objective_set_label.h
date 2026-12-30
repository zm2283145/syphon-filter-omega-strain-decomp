#ifndef OBJECTIVE_SET_LABEL_H
#define OBJECTIVE_SET_LABEL_H

/*
 * cObjective label setters: resolve the localized text for `key`, store the
 * handle at labelOffset, and (when networking is active and not quiet)
 * broadcast an objective-label message of the given kind carrying the key.
 */
typedef struct ObjLabelMsg {
    void* vtable;
    char base04[0x18];
    int flags;
    char pad20[0x0C];
    unsigned char kind;
    char pad2D[7];
    int objectiveId;
    char key[16];
} ObjLabelMsg;

typedef struct ObjLabelObjective {
    char pad00[0x0C];
    int id;
} ObjLabelObjective;

extern unsigned char cDME_m_bIsMultiplayer;
extern char nMSGGAME_cNetObjectiveMsg_m_Name[];
extern char nMSGGAME_cNetObjectiveMsg_vtable[];
extern void* nGlobalization_GetString_charP(char* key);
extern int cObjective_CopyStr(ObjLabelObjective* self, void* text);
extern void cMessage_ctor_cMessageNameR(ObjLabelMsg* msg, void* name);
extern void cNetObj_SendMessage_int_cMessageR_int_int(int target, ObjLabelMsg* msg, int a, int b);
extern void* cMessage_dtor(void* self, short deleteFlag);
extern char* strncpy(char* dst, const char* src, unsigned int n);

#define DEFINE_OBJECTIVE_SET_LABEL(name, labelOffset, msgKind)                \
    void name(ObjLabelObjective* self, char* key, int quiet)                  \
    {                                                                         \
        ObjLabelMsg msg;                                                      \
        ObjLabelMsg* m;                                                       \
        *(int*)((char*)self + (labelOffset)) =                                \
            cObjective_CopyStr(self, nGlobalization_GetString_charP(key));                         \
        if (cDME_m_bIsMultiplayer && !quiet) {                                           \
            int id = self->id;                                                \
            m = &msg;                                                         \
            cMessage_ctor_cMessageNameR(m, nMSGGAME_cNetObjectiveMsg_m_Name);                                   \
            m->vtable = nMSGGAME_cNetObjectiveMsg_vtable;                                           \
            m->objectiveId = id;                                              \
            m->kind = (msgKind);                                              \
            if (key)                                                          \
                strncpy(m->key, key, 16);                                     \
            m->flags = 0x40;                                                  \
            cNetObj_SendMessage_int_cMessageR_int_int(self->id, &msg, -1, -1);                           \
            msg.vtable = nMSGGAME_cNetObjectiveMsg_vtable;                                          \
            cMessage_dtor(&msg, 0);                                           \
        }                                                                     \
    }

#endif /* OBJECTIVE_SET_LABEL_H */