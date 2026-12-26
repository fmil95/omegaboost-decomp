#ifndef S8_DEBRIS_H
#define S8_DEBRIS_H

#include "s8.h"

typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 z;
    /* 0x08 */ s16 radius;
    /* 0x0A */ u8 padA[0xA];
    /* 0x14 */ s32 rotX;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 rotY;
    /* 0x24 */ s32 timer;
} S8Body_80133158; /* size 0x28 */

extern u8 D_801229E4[];
extern void *D_80136B94;

void func_80132DA0(void *arg0);
void func_80133158(S8Body_80133158 *arg0);
void func_80133268(void);
void func_80132EF4(DebrisField *arg0);

#endif /* S8_DEBRIS_H */
