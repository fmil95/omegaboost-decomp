#ifndef S6_BOLT_H
#define S6_BOLT_H

#include "s6.h"

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S6Obj_80124C30; /* size 0x8? */

typedef struct
{
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
} S6Obj_8012543C; /* size 0xC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
} S6Obj_801264FC; /* size 0xC? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 unk10;
} S6Obj_80125338; /* size 0x14? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} S6Obj_8012543C_2; /* size 0x24? */

/* bolt of light: the head flies ahead, the tail waits at the source and then follows */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion tail;
    /* 0x48 */ Vec3 *source;
    /* 0x4C */ Glow glows[4];
    /* 0xBC */ Vec3 points[4];
    /* 0xEC */ s32 timer;
    /* 0xF0 */ s32 hits;
} S6Bolt; /* size 0xF4 */

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
} S6ChainNode; /* size 0x24 */

/* chain of nodes that pull each other */
typedef struct
{
    /* 0x0 */ s16 count;
    /* 0x2 */ s16 isLoose;
    /* 0x4 */ s32 timer;
    /* 0x8 */ S6ChainNode *nodes;
} S6Chain;

/* a line with its own draw mode */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 mode;
    /* 0x08 */ u8 r0, g0, b0, code;
    /* 0x0C */ s16 x0, y0;
    /* 0x10 */ u8 r1, g1, b1, p1;
    /* 0x14 */ s16 x1, y1;
} TrailLine; /* size 0x18 */

/* a line through a row of points */
typedef struct
{
    /* 0x00 */ s16 count;
    /* 0x04 */ s32 isPlain; /* does not fade with the distance */
    /* 0x08 */ Motion *points;
} TrailStrip;

typedef struct
{
    /* 0x00 */ CVECTOR color;
    /* 0x04 */ s32 plainColor;
    /* 0x08 */ s32 shift;
    /* 0x0C */ Matrix matrix;
    /* 0x2C */ s32 mode;
    /* 0x30 */ DVECTOR from;
    /* 0x34 */ DVECTOR to;
    /* 0x38 */ s32 isPlain;
    /* 0x3C */ s32 depth;
    /* 0x40 */ s32 nextDepth;
} TrailScratch;

#define TRAIL_PLAIN_COLOR (*(s32 *) PSX_SPAD(0x1F800004))
#define TRAIL_MODE (*(s32 *) PSX_SPAD(0x1F80002C))
#define TRAIL_IS_PLAIN (*(s32 *) PSX_SPAD(0x1F800038))
#define TRAIL_SCRATCH ((TrailScratch *) PSX_SPAD(0x1F800000))

extern u8 D_80120A00[];
extern s32 D_80120A0C[];

void func_80124C30(void *arg0, Vec3 *arg1, S6Obj_80124C30 *arg2);
void func_801251F4(S6Bolt *arg0);
void func_8012531C(Obj14_2 *arg0, s32 arg1);
void func_80125338(S6Obj_80125338 *arg0);
void func_801253D4(Obj14_3 *arg0);
void func_8012543C(S6Obj_8012543C *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3);
void func_801264FC(S6Obj_801264FC *arg0);
void func_80125344(Spring *arg0, s32 force);
void func_80124DE4(S6Bolt *obj);
void func_80125600(S6Chain *chain, Vec3 *from, Vec3 *to);
void func_80125F90(TrailStrip *obj);

#endif /* S6_BOLT_H */
