#ifndef S10_BOLT_H
#define S10_BOLT_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S10Obj_8012521C; /* size 0x8? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 unk10;
} S10Obj_80125968; /* size 0x14? */

/* bolt of light: the head flies ahead, the tail waits at the source and then follows */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion tail;
    /* 0x48 */ Vec3 *source;
    /* 0x4C */ Glow glows[4];
    /* 0xBC */ Vec3 points[4];
    /* 0xEC */ s32 timer;
} S10Bolt; /* size 0xF0 */

extern u8 D_801211BC[];
extern s32 D_801211C8[];

void func_8012521C(void *arg0, Vec3 *arg1, S10Obj_8012521C *arg2);
void func_80125824(S10Bolt *arg0);
void func_8012594C(Obj14_2 *arg0, s32 arg1);
void func_80125968(S10Obj_80125968 *arg0);
void func_80125A04(Obj14_3 *arg0);
void func_80125974(Spring *arg0, s32 force);
void func_801253CC(S10Bolt *obj);

#endif /* S10_BOLT_H */
