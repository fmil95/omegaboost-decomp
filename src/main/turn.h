#ifndef MAIN_TURN_H
#define MAIN_TURN_H

#include "main.h"

/* where something is, and its angles */
typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 angle;
} Placed;

extern SVec4 D_8009BFA4;
extern SVec4 D_8009BFAC;

void func_80077B04(Placed *arg0, Vec3 *angle, s32 factor);
void func_80077E68(MATRIX *by);
void func_80077CE0(MATRIX *m, MATRIX *by);

#endif /* MAIN_TURN_H */
