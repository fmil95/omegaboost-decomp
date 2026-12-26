#ifndef MAIN_FLARE_H
#define MAIN_FLARE_H

#include "main.h"

typedef union
{
    /* 0x0 */ s32 value;
    struct
    {
        /* 0x0 */ s16 fraction;
        /* 0x2 */ s16 size;
    } part;
} FlarePulse;

extern const s32 D_80016F24[];

void func_80072438(Vec3 *arg0);
void func_800729F8(void *arg0);
void func_80072520(FlarePulse *pulse);
void func_80072A3C(s32 *arg0);

#endif /* MAIN_FLARE_H */
