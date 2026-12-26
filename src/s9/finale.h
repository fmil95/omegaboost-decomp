#ifndef S9_FINALE_H
#define S9_FINALE_H

#include "s9.h"

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ ModelAnim anim;
    /* 0x1C */ Vec3 target;
    /* 0x28 */ s32 node[4];
    /* 0x38 */ s32 step;
    /* 0x3C */ s32 timer;
    /* 0x40 */ s32 swing;
    /* 0x44 */ s32 voice;
} S9Finale; /* size 0x48 */

extern u8 D_80120560[];
extern u8 D_80120574[];
extern u8 D_8012058C[];
extern u8 D_801205B0[];
extern u8 D_801205C0[];

void func_80126D98(void *arg0);
void func_80126E30(void);
void func_801268BC(S9Finale *obj);

#endif /* S9_FINALE_H */
