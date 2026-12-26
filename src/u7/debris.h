#ifndef U7_DEBRIS_H
#define U7_DEBRIS_H

#include "u7.h"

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
} U7Body_8012DAF0; /* size 0x28 */

extern u8 D_80121C94[];
extern void *D_8012DE2C;

void func_8012D714(void *arg0);
void func_8012DAF0(U7Body_8012DAF0 *arg0);
void func_8012DC00(void);
void func_8012D868(DebrisField *arg0);

#endif /* U7_DEBRIS_H */
