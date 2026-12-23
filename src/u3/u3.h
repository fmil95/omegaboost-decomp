#ifndef U3_H
#define U3_H

#include "overlay.h"
#include "main_syms.h"

/* U3.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u8 pad6[0x2];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} U3Obj_80120C18; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
} U3Obj_801232EC; /* size 0x2A? */

typedef struct {
    /* 0x00 */ u8 pad0[0x1D];
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ u8 unk1E;
    /* 0x1F */ u8 pad1F[0x21];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x18];
    /* 0x68 */ s32 unk68;
} U3Obj_80122FF4; /* size 0x6C? */

extern s32 D_801206C8;
extern u8 D_801208B8[];
extern u8 D_80120948[];
extern Obj8 *D_8012358C;

void func_801209F8(void *arg0);
void func_80120BB8(void);
void func_80120C18(void *arg0);
extern void func_80120D1C();
void func_8012155C(void);
void func_80122EB8(void *arg0);
void func_80122FB0(void *arg0);
void func_80122FF4(U3Obj_80122FF4 *arg0);
void func_8012306C(void);
void func_801231E4(Obj4C *arg0);
void func_801232EC(U3Obj_801232EC *arg0);
void func_8012334C(void *arg0);
void func_801233AC(Obj1C *arg0);
void func_80123450(Obj1C *arg0);
void func_8012354C(void *arg0);
void func_8012356C(void *arg0);

#endif /* U3_H */
