#ifndef S4_WORM_H
#define S4_WORM_H

#include "s4.h"

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ ModelAnim anim;
    /* 0x58 */ u8 pad58[0x70];
    /* 0xC8 */ s32 step;
} S4Swooper;

/* the scratchpad keeps the address of the sine table */
typedef struct
{
    s16 *sine;
} S4SineTable;

extern S4Worm *D_8013BE2C;
extern Vec3 D_80120D2C[];

void func_8012D2D8(s32 arg0);
void func_8012BE84(S4Swooper *obj);
void func_8012A344(void *arg0);
void func_8012CB90(S4Worm *obj);
void func_8012C40C(S4Worm *obj);
void func_8012A714(S4Worm *obj);

#endif /* S4_WORM_H */
