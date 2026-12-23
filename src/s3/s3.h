#ifndef S3_H
#define S3_H

#include "overlay.h"
#include "main_syms.h"

/* S3.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u8 pad6[0x2];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S3Obj_801345DC; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
} S3Obj_80136EFC; /* size 0x2A? */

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
    /* 0x34 */ s8 unk34;
    /* 0x35 */ s8 unk35;
    /* 0x36 */ s8 unk36;
    /* 0x37 */ s8 unk37;
    /* 0x38 */ s16 unk38;
    /* 0x3A */ s16 unk3A;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ void *unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S3Obj_80128F74; /* size 0x50 */

typedef struct {
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ s32 *unk64;
} S3Obj_80124F60; /* size 0x68? */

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
    /* 0x48 */ s8 unk48;
    /* 0x49 */ s8 unk49;
    /* 0x4A */ s8 unk4A;
    /* 0x4B */ s8 unk4B;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ s16 unk4E;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ void *unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
} S3Obj_80123DAC; /* size 0x68 */

typedef struct {
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 unk48;
    /* 0x4C */ u8 pad4C[0x1C];
    /* 0x68 */ s32 *unk68;
} S3Obj_8012569C; /* size 0x6C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S3Obj_80123C50; /* size 0x70? */

typedef struct {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S3Obj_80124F8C; /* size 0x70? */

typedef struct {
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S3Obj_80128E3C; /* size 0x70? */

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
} S3Obj_801256C8; /* size 0x74? */

typedef struct {
    /* 0x00 */ u8 pad0[0x21C];
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x10];
    /* 0x230 */ s32 unk230;
} S3Obj_801280A4; /* size 0x234? */

typedef struct {
    /* 0x00 */ u8 pad0[0x1190];
    /* 0x1190 */ s32 unk1190;
} S3Obj_801344F4; /* size 0x1194? */

extern s32 D_801206C8;
extern u8 D_80120C88[];
extern u8 D_80120C90[];
extern u8 D_80122040[];
extern u8 D_801220D0[];
extern u8 D_801221EC[];
extern u8 D_8012227C[];
extern u8 D_80122320[];
extern u8 D_801223C4[];
extern u8 D_8012248C[];
extern u8 D_80122568[];
extern u8 D_80122644[];
extern u8 D_80122720[];
extern u8 D_801227FC[];
extern u8 D_801228C4[];
extern u8 D_8012298C[];
extern u8 D_80122A54[];
extern u8 D_80122B1C[];
extern u8 D_80122C10[];
extern u8 D_80122CC8[];
extern u8 D_80122CF0[];
extern u8 D_80122CFC[];
extern S3Obj_801344F4 *D_80137880;

void func_80122DC8(void *arg0);
void func_80122F94(void);
void func_80123C50(S3Obj_80123C50 *arg0);
void func_80123C74(void *arg0, Vec3 *arg1, Vec3 *arg2);
extern void func_80123DAC();
void func_801241B4(void *arg0);
void func_80124F60(S3Obj_80124F60 *arg0);
void func_80124F8C(S3Obj_80124F8C *arg0);
void func_8012569C(S3Obj_8012569C *arg0);
void func_801256C8(S3Obj_801256C8 *arg0);
void func_801256EC(void *arg0, void *arg1);
void func_801280A4(S3Obj_801280A4 *arg0);
void func_80128E3C(S3Obj_80128E3C *arg0);
void func_80128E60(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80128F74(void *arg0);
void func_80129094(S3Obj_80128F74 *arg0);
void func_8012912C(void *arg0, void *arg1);
s32 func_8012B9D0();
void func_801344F4(s32 arg0);
void func_80134564(void *arg0);
void func_801345DC(void *arg0);
extern void func_801346E0();
void func_80134F30(void);
void func_80134F38(void *arg0, s32 arg1);
void func_80136D94(Obj4C *arg0);
void func_80136EFC(S3Obj_80136EFC *arg0);
void func_80136F5C(Obj1C *arg0);
void func_80137060(void *arg0);
void func_801370C8(Obj1C *arg0);
void func_8013716C(void *arg0);
void func_8013729C(void *arg0);
void func_801372BC(void *arg0);
void func_8013733C(void *arg0);
void func_80137398(void *arg0);
void func_801373F4(void *arg0);
void func_80137450(void *arg0);
void func_801374AC(void *arg0);
void func_80137508(void *arg0);
void func_80137564(void *arg0);
void func_801375C0(void *arg0);
void func_8013761C(void *arg0);
void func_80137678(void *arg0);
void func_801376D4(void *arg0);
void func_801376F8(void *arg0);
void func_8013771C(void *arg0);
void func_8013773C(void);
void func_8013775C(s32 arg0, void *arg1);

#endif /* S3_H */
