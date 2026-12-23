#ifndef U9_H
#define U9_H

#include "overlay.h"
#include "main_syms.h"

/* U9.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
} U9Obj_80125278; /* size 0x8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x38];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u8 pad3C[0xC];
    /* 0x48 */ s32 unk48;
} U9Obj_8012556C; /* size 0x4C? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ u8 pad2A[0x2];
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ s8 unk2D;
    /* 0x2E */ s8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} U9Obj_80124EFC; /* size 0x50 */

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
} U9Obj_8012226C; /* size 0x74? */

extern s32 D_801206C8;
extern u8 D_80121760[];
extern u8 D_80121768[];
extern U9Obj_8012556C *D_8012556C;

void func_801218B0(s32 arg0);
void func_80121A80(void);
void func_80122230(Obj8C *arg0);
void func_8012226C(U9Obj_8012226C *arg0);
s32 func_80122290();
void func_80124DE8(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80124EFC(void *arg0);
void func_801250F0(s32 arg0);
void func_80125160(void);
void func_80125278(Obj38 *arg0);
void func_801253C4(void);
void func_801253DC(void);
void func_8012542C(void);
void func_80125440(s32 arg0);
void func_80125468(Obj4C_2 *arg0);
void func_80125530(Obj4C_2 *arg0);

#endif /* U9_H */
