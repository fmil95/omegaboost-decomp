#ifndef MOVIE_H
#define MOVIE_H

#include "overlay.h"
#include "main_syms.h"

/* MOVIE.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
} MovieObj_801226D0; /* size 0x4? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
} MovieObj_80122578; /* size 0x8? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x2];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
} MovieObj_80122A04; /* size 0xC? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} MovieObj_801219D4; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u16 unkC;
} MovieObj_801224AC; /* size 0xE? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} MovieObj_80122B3C; /* size 0x10? */

extern u8 D_80125048[];
extern s32 D_80125078;
extern s32 D_80125080;
extern u8 D_80125084[];
extern u8 D_801255D4[];
extern s32 D_801255E0;
extern s32 D_801255E4;
extern u8 D_80134634[];
extern s16 D_80134638;

void func_80120510(void *arg0, void (*arg1)(), s32 arg2, s32 arg3);
void func_801217F0(void *arg0, s32 arg1, s32 arg2);
void func_801219D4(void);
void func_80121A6C();
void func_80121B98(s32 arg0);
void func_80121C0C(void);
u32 func_801224AC(MovieObj_801224AC *arg0);
s32 func_801224C8(void *arg0, void *arg1);
void func_80122578(s32 arg0, s16 arg1);
void func_801225C8(void);
s32 func_80122658(void *arg0, s16 *arg1);
s32 func_801226D0(s32 arg0, MovieObj_801226D0 *arg1);
void func_8012273C();
void func_8012287C(s32 arg0, s32 arg1);
void func_80122928(s32 arg0);
s32 func_801229A0(void);
s32 func_80122A04(void);
void func_80122A58(void);
s32 func_80122AB4(void);
void func_80122B3C(void);
void func_80122B74(void);
void func_80122B8C(void);

#endif /* MOVIE_H */
