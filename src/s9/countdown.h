#ifndef S9_COUNTDOWN_H
#define S9_COUNTDOWN_H

#include "s9.h"

typedef struct
{
    /* 0x00 */ s32 modelA;
    /* 0x04 */ s32 modelB;
    /* 0x08 */ Vec3 *pos;
} S9Part_801366CC;

typedef struct
{
    /* 0x00 */ S9Part_801366CC parts[6];
    /* 0x48 */ s32 state;
    /* 0x4C */ s32 timer;
    /* 0x50 */ s32 isOpening;
    /* 0x54 */ s32 speed;
    /* 0x58 */ s32 isTimeUp;
    /* 0x5C */ s32 showTime;
    /* 0x60 */ s32 timeLeft;
    /* 0x64 */ s32 tick;
    /* 0x68 */ s32 voice;
} S9Body_801366CC;

typedef struct
{
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
} S9Obj_801374A4; /* size 0x5C? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x4];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ u8 pad38[0x4];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ u8 pad44[0x14];
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ u8 pad64[0x4];
    /* 0x68 */ s32 unk68;
} S9Obj_80137508; /* size 0x6C? */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 push;
    /* 0x30 */ u8 pad30[0x14];
    /* 0x44 */ s32 radius;
} S9Mover;

/* starts a division, with the checks that ASPSX adds to one; the results stay in LO and HI until they are read */
#ifndef PLATFORM_PC
#define startDivide(a, b) \
    __asm__ volatile("div $0,%0,%1\n\t" \
                     ".set noat; bnez %1,1f; nop; break 7; 1: " \
                     "addiu $1,$0,-1; bne %1,$1,2f; lui $1,0x8000; bne %0,$1,2f; nop; break 6; 2: " \
                     "mflo $0; .set at" \
                     : \
                     : "r"(a), "r"(b) \
                     : "$1")

#define readQuotient(q) __asm__ volatile("mflo %0" : "=r"(q))
#define readRemainder(r) __asm__ volatile("mfhi %0" : "=r"(r))
#endif

extern Vec3 D_801244C8[];
extern S9Obj_80137508 *D_801375CC;
extern u8 D_80124510[];
extern u8 D_8012451C[];

void func_801366CC(void *arg0);
void func_801374A4(void *arg0);
void func_80137508(void);
void func_80137558(void);
void func_80136814(S9Body_801366CC *obj);
s32 func_80136608(S9Mover *obj);
void func_80136B34(S9Body_801366CC *obj);

#endif /* S9_COUNTDOWN_H */
