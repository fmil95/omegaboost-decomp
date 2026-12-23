#ifndef S9_H
#define S9_H

#include "overlay.h"
#include "main_syms.h"

/* S9.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} S9Obj_801251E0; /* size 0x24? */

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u8 pad4[0x4];
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 pad18[0x4];
    /* 0x1C */ s32 unk1C;
} S9Obj_80125204; /* size 0x20 */

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
} S9Obj_80127CAC; /* size 0x28? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S9Obj_80127CD8; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 *unk48;
} S9Obj_80126890; /* size 0x4C? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x10];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 pad28[0x10];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
} S9Obj_801268BC; /* size 0x48 */

typedef struct {
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ s16 unk64;
} S9Obj_80125B18; /* size 0x66? */

typedef struct {
    /* 0x00 */ u8 pad0[0x58];
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ u8 pad64[0x4];
    /* 0x68 */ u16 unk68;
} S9Obj_80137508; /* size 0x6A? */

typedef struct {
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 *unk48;
    /* 0x4C */ u8 pad4C[0x2C];
    /* 0x78 */ s32 unk78;
} S9Obj_8012780C; /* size 0x7C? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 pad18[0x14];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
} S9Obj_80134C40; /* size 0x78 */

typedef struct {
    /* 0x00 */ u8 pad0[0x340];
    /* 0x340 */ s32 unk340;
    /* 0x344 */ u8 pad344[0xC];
    /* 0x350 */ s32 unk350;
} S9Obj_8013499C; /* size 0x354? */

extern s32 D_80120088;
extern u8 D_80120378[];
extern u8 D_80120398[];
extern u8 D_80120838[];
extern u8 D_80120840[];
extern u8 D_80124368[];
extern u8 D_801243A0[];
extern u8 D_801243AC[];
extern S9Obj_8013499C *D_801375C8;
extern S9Obj_80137508 *D_801375CC;

void func_80124528(void *arg0);
void func_80124708(void);
void func_801251E0(S9Obj_801251E0 *arg0);
extern void func_80125204();
void func_80125B18(void *arg0, void *arg1);
void func_80125BD4(S9Obj_80125204 *arg0);
void func_80125BF8(void *arg0);
void func_80126890(S9Obj_80126890 *arg0);
extern void func_801268BC();
void func_80126D98(void *arg0);
void func_80126E30(void);
void func_8012780C(S9Obj_8012780C *arg0);
void func_80127CAC(S9Obj_80127CAC *arg0);
void func_80127CD8(S9Obj_80127CD8 *arg0);
void func_80128064(s32 arg0);
void func_8012848C(s32 arg0);
s32 func_8012D338();
s32 func_8013497C(void);
void func_8013499C(s32 arg0);
void func_80134A0C(void *arg0);
void func_80134A2C(void);
void func_80134A4C(void *arg0);
void func_80134A6C(void *arg0);
extern void func_80134C40();
extern void func_801361B4();
void func_801365D8(s32 arg0);
void func_80137508(void);
void func_80137558(void);

#endif /* S9_H */
