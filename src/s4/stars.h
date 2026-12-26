#ifndef S4_STARS_H
#define S4_STARS_H

#include "s4.h"

typedef struct
{
    /* 0x000 */ Vec3 center;
    /* 0x00C */ Star stars[0x100];
} S4Body_8013AD30; /* size 0x100C */

extern StarColors D_80122C60;

void func_8013AD30(void *arg0);
void func_8013B724(void);
void func_8013AE40(S4Body_8013AD30 *field);

#endif /* S4_STARS_H */
