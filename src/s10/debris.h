#ifndef S10_DEBRIS_H
#define S10_DEBRIS_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 pad24[0x24];
    /* 0x48 */ s32 mtx[8];
    /* 0x68 */ u8 pad68[0x14];
    /* 0x7C */ ColorChannel color[3];
} S10Flare;

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Matrix matrix;
    /* 0x68 */ u8 node[0x10];
    /* 0x78 */ S10Spring a;
    S10Spring b;
    S10Spring c;
} S10Debris;

extern FlatSprite D_80121844;

void func_80128774(void *arg0, Vec3 *arg1);
void func_80128C20(S10Flare *obj);
void func_80128898(S10Debris *obj);

#endif /* S10_DEBRIS_H */
