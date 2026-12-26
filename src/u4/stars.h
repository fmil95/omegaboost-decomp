#ifndef U4_STARS_H
#define U4_STARS_H

#include "u4.h"

typedef struct
{
    /* 0x000 */ Vec3 center;
    /* 0x00C */ Star stars[0x100];
} U4Body_80126534; /* size 0x100C */

extern StarColors D_80121064;

void func_80126534(void *arg0);
void func_80126F18(void);
void func_80126644(U4Body_80126534 *field);

#endif /* U4_STARS_H */
