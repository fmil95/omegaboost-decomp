#ifndef S4_H
#define S4_H

#include "overlay.h"
#include "main_syms.h"

/* S4.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
} S4Obj_8013B72C; /* size 0x8 */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0x4];
} S4Obj_801314E8; /* size 0x18 */

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
} S4Obj_80124BD0; /* size 0x28? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S4Obj_80124BFC; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 *unk2C;
} S4Obj_8013A594; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0x34];
    /* 0x34 */ s32 unk34;
} S4Obj_8013A5E8; /* size 0x38? */

typedef struct {
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S4Obj_8013AD04; /* size 0x50? */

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
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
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
    /* 0x54 */ s8 unk54;
    /* 0x55 */ s8 unk55;
    /* 0x56 */ s8 unk56;
    /* 0x57 */ s8 unk57;
    /* 0x58 */ s16 unk58;
    /* 0x5A */ s16 unk5A;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ void *unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
} S4Obj_80123BC8; /* size 0xA0 */

extern s32 D_801206C8;
extern u8 D_801207D8[];
extern u8 D_80121B80[];
extern u8 D_80122CEC[];
extern u8 D_80122D7C[];
extern u8 D_80122DB8[];
extern u8 D_80122E30[];
extern u8 D_80122E54[];
extern u8 D_80122E60[];
extern u8 D_80122E9C[];
extern u8 D_80122EA8[];
extern S4Obj_8013B72C *D_8013BE34;

void func_80122F34(void *arg0);
void func_80123118(void);
void func_80123178(void *arg0, Vec3 *arg1, s32 arg2);
s32 func_801232A0();
s32 func_801237C8();
void func_80123BC8(S4Obj_80123BC8 *arg0);
void func_80123C18(S4Obj_80123BC8 *arg0);
void func_80124BD0(S4Obj_80124BD0 *arg0);
void func_80124BFC(S4Obj_80124BFC *arg0);
void func_80124C20(void *arg0, void *arg1);
void func_80125F3C(s32 arg0, s32 arg1);
void func_801275AC(s32 arg0);
void func_80128C0C(void *arg0, void *arg1);
void func_8012A344(void *arg0);
void func_8012D2D8(s32 arg0);
void func_8012D324(void *arg0, void *arg1, void *arg2);
void func_80130204(void *arg0);
void func_8013097C(void *arg0, Vec3 *arg1);
void func_80130A10(Obj14_4 *arg0);
void func_80130A38(void *arg0);
void func_80131444(void *arg0, Vec3 *arg1, s32 arg2);
void func_801314E8(S4Obj_801314E8 *arg0);
void func_8013170C(s32 arg0);
void func_801320EC(s32 arg0);
void func_80139E88(s32 arg0);
void func_8013A594(S4Obj_8013A594 *arg0);
void func_8013A5E8(S4Obj_8013A5E8 *arg0);
void func_8013A60C(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8013A738(void *arg0);
void func_8013A8C0(Obj4C *arg0);
void func_8013AD04(S4Obj_8013AD04 *arg0);
void func_8013B72C(void *arg0);
void func_8013BAF4(void *arg0);
void func_8013BB44(void);
void func_8013BB58(void);
void func_8013BB98(void *arg0, ObjC_9 *arg1);
void func_8013BBD4(void *arg0);
void func_8013BC2C(void *arg0);
void func_8013BC84(void *arg0);
void func_8013BCF0(void *arg0);
void func_8013BD7C(void *arg0);
void func_8013BD9C(void *arg0);
void func_8013BDC0(void *arg0);
void func_8013BDE0(void *arg0);
void func_8013BE00(s32 arg0);

#endif /* S4_H */
