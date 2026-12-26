#ifndef U7_BOSS_H
#define U7_BOSS_H

#include "u7.h"

typedef struct
{
    /* 0x00 */ s32 model;
    /* 0x04 */ Motion motion;
    /* 0x28 */ WordPair offset;
} U7Bone;

typedef struct
{
    /* 0x00 */ s32 model;
    /* 0x04 */ Vec3 angle;
    /* 0x10 */ WordPair offset;
} U7Cover;

typedef struct
{
    /* 0x00 */ s32 model;
    /* 0x04 */ Motion motion;
    /* 0x28 */ WordPair offset;
    /* 0x30 */ Vec3 hand;
    /* 0x3C */ Vec3 direction;
} U7Limb;

typedef struct
{
    /* 0x000 */ U7Limb head;
    /* 0x048 */ U7Bone joints[10];
    /* 0x228 */ U7Cover covers[4];
    /* 0x288 */ U7Limb limbs[5];
    /* 0x3F0 */ s32 idleTime; /* frames without a direction held */
    /* 0x3F4 */ s32 sway; /* counts to 0 from either side, then changes direction */
    /* 0x3F8 */ s32 breath;
    /* 0x3FC */ s32 side; /* leg that goes forward when it brakes */
    /* 0x400 */ s32 isBraking;
    /* 0x404 */ s32 unk404;
    /* 0x408 */ s32 unk408;
    /* 0x40C */ s32 unk40C;
    /* 0x410 */ s32 unk410;
} U7PilotBody;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x8];
    /* 0x0C */ s32 unkC;
} U7Obj_80127B78; /* size 0x10? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
} U7Obj_8012C5B0; /* size 0x88? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ u8 pad7C[0x4];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
} U7Obj_8012C28C; /* size 0x9C? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
} U7Obj_8012C580; /* size 0x9C? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x104];
    /* 0x104 */ s32 unk104;
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 unk10C;
} U7Obj_80129A70; /* size 0x110? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x104];
    /* 0x104 */ s32 unk104;
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 unk10C;
} U7Obj_80129E08; /* size 0x110? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x434];
    /* 0x434 */ s32 unk434;
    /* 0x438 */ s32 unk438;
    /* 0x43C */ s32 unk43C;
    /* 0x440 */ u8 pad440[0x24];
    /* 0x464 */ s32 unk464;
    /* 0x468 */ s32 unk468;
    /* 0x46C */ s32 unk46C;
} U7Obj_80129844; /* size 0x470? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x494];
    /* 0x494 */ s32 unk494;
    /* 0x498 */ s32 unk498;
    /* 0x49C */ s32 unk49C;
    /* 0x4A0 */ u8 pad4A0[0x24];
    /* 0x4C4 */ s32 unk4C4;
    /* 0x4C8 */ s32 unk4C8;
    /* 0x4CC */ s32 unk4CC;
} U7Obj_80129A70_2; /* size 0x4D0? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x494];
    /* 0x494 */ s32 unk494;
    /* 0x498 */ s32 unk498;
    /* 0x49C */ s32 unk49C;
    /* 0x4A0 */ u8 pad4A0[0x24];
    /* 0x4C4 */ s32 unk4C4;
    /* 0x4C8 */ s32 unk4C8;
    /* 0x4CC */ s32 unk4CC;
} U7Obj_80129E08_2; /* size 0x4D0? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ Vec3 angle;
    /* 0x28 */ PackedVec elbow;
    /* 0x30 */ Vec3 hand;
    /* 0x3C */ Vec3 direction;
} U7Arm;

/* scratchpad: working values of the pose */
typedef struct
{
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ Vec3 angle;
    /* 0x34 */ Vec3 offset;
    /* 0x40 */ SVec4 dir;
    /* 0x48 */ u8 pad48[0x8];
    /* 0x50 */ DVECTOR stick;
} PoseScratch;

/* scratchpad: working values of the pose */
#define POSE_ANGLE ((Vec3 *) PSX_SPAD(0x1F800028))

#define POSE_OFFSET ((Vec3 *) PSX_SPAD(0x1F800034))
#define POSE_DIR ((SVec4 *) PSX_SPAD(0x1F800040))
#define POSE_STICK ((DVECTOR *) PSX_SPAD(0x1F800050))

/* one component of it at a time */
#define POSE_X (((Vec3 *) PSX_SPAD(0x1F800034))->x)

#define POSE_Y (((Vec3 *) PSX_SPAD(0x1F800038))->x)
#define POSE_Z (((Vec3 *) PSX_SPAD(0x1F80003C))->x)
#define POSE_DIR_X (((SVec4 *) PSX_SPAD(0x1F800040))->x)
#define POSE_DIR_Y (((SVec4 *) PSX_SPAD(0x1F800042))->x)
#define POSE_DIR_Z (((SVec4 *) PSX_SPAD(0x1F800044))->x)
#define POSE_SCRATCH ((PoseScratch *) PSX_SPAD(0x1F800000))

extern u8 D_80121870[];
extern SVec4 D_80121910[];
extern SVec4 D_80121920[];
extern s32 D_80121930[];

void func_80127278(void *arg0, Vec3 *target, s32 k, s32 drag);
void func_801273FC(void *arg0, s32 k, s32 drag);
void func_80127578(void *arg0, Vec3 *arg1, s32 k, s32 drag);
void func_801276B0(void *arg0, s32 k, s32 drag);
void func_8012782C(void *arg0, s32 arg1);
void func_801279D8(void *arg0);
void func_80127B78(U7Obj_80127B78 *arg0, Vec3 *arg1);
void func_80127D4C(void *arg0);
void func_80128764(U7PilotBody *body);
void func_8012887C(U7PilotBody *body);
void func_80128974(U7PilotBody *body);
void func_80128A74(U7PilotBody *body);
void func_80128B38(U7PilotBody *body);
void func_801290E4(U7PilotBody *body);
void func_801291B8(U7PilotBody *body);
void func_8012928C(U7PilotBody *body);
void func_80129484(U7PilotBody *body);
void func_80129644(U7PilotBody *body);
void func_80129844(void);
void func_80129A70(void);
void func_80129C3C(void);
void func_80129E08(void);
void func_80129FC0(U7PilotBody *body);
void func_8012A208(void);
void func_8012B608(void *arg0);
void func_8012C220(void);
void func_8012C28C(U7Obj_8012C28C *arg0);
void func_8012C580(U7Obj_8012C580 *arg0);
void func_8012C5B0(U7Obj_8012C5B0 *arg0);
void func_80128DE8(U7PilotBody *body);
void func_80127EEC(U7Arm *obj, PackedVec *pos, Vec3 *angle, s32 joint, s32 hand);
void func_80128C8C(U7PilotBody *body);
void func_80128260(U7PilotBody *body);
void func_8012B6F0(U7PilotBody *body);
void func_8012A338(U7PilotBody *body);

#endif /* U7_BOSS_H */
