#ifndef S5_BOLT_H
#define S5_BOLT_H

#include "s5.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 unk10;
} S5Obj_8012A5B0; /* size 0x14? */

typedef struct
{
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x8];
} S5Obj_8012A780; /* size 0x14 */

/* bolt of light: the head flies ahead, the tail waits at the source and then follows */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion tail;
    /* 0x48 */ Vec3 *source;
    /* 0x4C */ Glow glows[4];
    /* 0xBC */ Vec3 points[4];
    /* 0xEC */ s32 timer;
} S5Bolt; /* size 0xF0 */

extern u8 D_8012117C[];
extern u8 D_80121188[];
extern s32 D_80121194[];

void func_80129E7C(void *arg0, Vec3 *arg1);
void func_8012A46C(S5Bolt *arg0);
void func_8012A594(Obj14_2 *arg0, s32 arg1);
void func_8012A5B0(S5Obj_8012A5B0 *arg0);
void func_8012A64C(Obj14_3 *arg0);
void func_8012A6B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8012A780(void);
void func_8012A788(S5Obj_8012A780 *arg0);
void func_8012A5BC(Spring *arg0, s32 force);
void func_8012A014(S5Bolt *obj);

#endif /* S5_BOLT_H */
