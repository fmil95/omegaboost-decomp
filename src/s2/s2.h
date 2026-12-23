#ifndef S2_H
#define S2_H

#include "overlay.h"
#include "main_syms.h"

/* S2.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S2Obj_801315F4; /* size 0x8? */

typedef struct {
    /* 0x00 */ u8 pad0[0x3A0];
    /* 0x3A0 */ s32 unk3A0;
    /* 0x3A4 */ u8 pad3A4[0x8];
    /* 0x3AC */ s32 unk3AC;
    /* 0x3B0 */ u8 pad3B0[0x20C];
    /* 0x5BC */ s32 unk5BC;
    /* 0x5C0 */ s32 unk5C0;
    /* 0x5C4 */ u8 pad5C4[0x4];
    /* 0x5C8 */ s32 unk5C8;
    /* 0x5CC */ u8 pad5CC[0x8];
    /* 0x5D4 */ s32 unk5D4;
    /* 0x5D8 */ u8 pad5D8[0xE8];
    /* 0x6C0 */ s32 unk6C0;
    /* 0x6C4 */ s32 unk6C4;
    /* 0x6C8 */ u8 pad6C8[0x4];
    /* 0x6CC */ s32 unk6CC;
} S2Obj_80130C30; /* size 0x6D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x1690];
    /* 0x1690 */ s32 unk1690;
} S2Obj_80132CF8; /* size 0x1694? */

extern s32 D_801206C8;
extern u8 D_8012159C[];
extern u8 D_801215A8[];
extern u8 D_801215B0[];
extern u8 D_80122FD4[];
extern u8 D_80122FE0[];
extern u8 D_80122FE8[];
extern u8 D_80122FF0[];
extern u8 D_80123224[];
extern u8 D_801232D8[];
extern u8 D_8012338C[];
extern u8 D_801233B4[];
extern u8 D_801233C0[];
extern u8 D_801233CC[];
extern u8 D_801233F0[];
extern s32 D_80132CF4;
extern S2Obj_80132CF8 *D_80132CF8;

void func_80123474(void *arg0);
void func_80123640(void);
void func_80124654(void);
void func_80124660(void);
s32 func_801249D4();
s32 func_80128734(void);
void func_8012874C(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8012885C(Obj4C *arg0);
void func_801289C4(s32 arg0);
s32 func_80128A2C();
s32 func_8012CE1C();
void func_8012E118(void *arg0, void *arg1, void *arg2);
void func_8012F4BC(void *arg0, void *arg1, void *arg2);
void func_8012F8AC(s32 arg0, void *arg1, void *arg2);
void func_80130C30(S2Obj_80130C30 *arg0);
void func_80130D00(s32 arg0, s32 arg1, s32 arg2);
void func_801315F4(void *arg0, Vec3 *arg1, S2Obj_801315F4 *arg2);
void func_80131734(void *arg0, Vec3 *arg1, s32 arg2);
void func_801318BC(Obj4C *arg0);
void func_80131A24(Obj4C *arg0);
void func_80131A84(void *arg0, s32 arg1);
void func_801328E4(Obj50 *arg0);
void func_80132928(void *arg0);
void func_8013298C(Obj24 *arg0);
void func_801329BC(Obj24 *arg0);
void func_80132A44(void *arg0);
void func_80132A64(void *arg0);
void func_80132AC0(void *arg0);
void func_80132B1C(void *arg0);
void func_80132B78(s32 arg0);
void func_80132BDC(s32 arg0);
void func_80132C44(void);
void func_80132C64(void *arg0);
void func_80132C84(void);

#endif /* S2_H */
