#ifndef MAIN_SMEAR_H
#define MAIN_SMEAR_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} Obj_8005C090;

typedef struct
{
    /* 0x00 */ POLY_G4 poly;
    /* 0x24 */ DR_TPAGE mode;
} SmearPacket; /* size 0x2C */

typedef struct
{
    /* 0x00 */ LINE_G2 line;
    /* 0x14 */ DR_TPAGE mode;
} LineG2Packet; /* size 0x1C */

/* a line that leaves a smear between where it was and where it is */
typedef struct
{
    /* 0x00 */ s32 from;
    /* 0x04 */ s32 to;
    /* 0x08 */ s32 restart;
    /* 0x0C */ s32 fromColor;
    /* 0x10 */ s32 toColor;
} Smear; /* size 0x14 */

void func_8005BA3C(Smear *smear, Vec3 *pos, SVECTOR *offset);
void func_8005C090(Obj_8005C090 *arg0, s32 arg1, s32 arg2);

#endif /* MAIN_SMEAR_H */
