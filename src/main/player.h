#ifndef MAIN_PLAYER_H
#define MAIN_PLAYER_H

#include "main.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ void *unk20;
} Obj_8005FFE8;

typedef struct
{
    /* 0x00 */ Vec3 origin;
    /* 0x0C */ void *pos;
    /* 0x10 */ AnimFrame *frames;
    /* 0x14 */ s32 count;
    /* 0x18 */ s32 timer;
    /* 0x1C */ s32 frame;
} FrameAnim; /* size 0x20 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 size;
    /* 0x14 */ s32 speed;
    /* 0x18 */ s32 grow;
    /* 0x1C */ s32 timer;
} Obj_8005E5F0;

typedef struct
{
    /* 0x00 */ void *unk0;
    /* 0x04 */ u8 pad4[0x10];
} Obj_80060F54; /* size 0x14 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x794];
    /* 0x794 */ Obj_80060F54 unk794[5];
} Obj_80060F54_2;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} Obj_8005E3F4_2;

typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ void *pos;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} Obj_8005E3F4; /* size 0x28 */

typedef struct
{
    /* 0x00 */ Vec3 origin;
    /* 0x0C */ void *pos;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 timer;
    /* 0x20 */ s32 color;
    /* 0x24 */ s32 count;
} Obj_8005E650; /* size 0x28 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 count;
    /* 0x28 */ u8 pad28[0x8];
    /* 0x30 */ s32 used;
} ShotGroup;

/* the groups of shots that are fired at once */
typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ ShotGroup *groups[16];
} ShotGroups;

/* one piece of a model that breaks apart */
typedef struct
{
    /* 0x00 */ SVec4 pos;
    /* 0x08 */ SVec4 speed;
    /* 0x10 */ s32 angle; /* 10 bits an axis */
    /* 0x14 */ s32 spinX;
    /* 0x18 */ s32 spinY;
    /* 0x1C */ s32 active;
    /* 0x20 */ s32 delay;
} Shard; /* size 0x24 */

typedef struct
{
    /* 0x00 */ SVec4 pos;
    /* 0x08 */ s32 angle;
} ShardPose;

typedef struct
{
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ u16 count;
    /* 0x0A */ u8 padA[6];
    /* 0x10 */ s32 parts[1];
} ShardMesh;

typedef struct
{
    /* 0x00 */ ShardMesh *mesh;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ ShardPose *poses;
} ShardModel;

typedef struct
{
    /* 0x00 */ s32 count;
    /* 0x04 */ Vec3 pos;
    /* 0x10 */ Vec3 angle;
    /* 0x1C */ s32 *parts;
    /* 0x20 */ Shard *shards;
    /* 0x24 */ s32 time;
} ShardCloud;

typedef struct ShardPart
{
    /* 0x00 */ u8 pad0[0x38];
    /* 0x38 */ struct ShardPart *next;
} ShardPart;

typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ Vec3 pos;
    /* 0x3C */ Vec3 speed;
} Pod; /* size 0x48 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x4D4];
    /* 0x4D4 */ Pod main;
    /* 0x51C */ Pod pods[4];
} Guns;

/* the scratchpad while a disc of light is drawn */
typedef struct
{
    /* 0x00 */ DVECTOR points[4]; /* two on the rim, the centre and one more on the rim */
    /* 0x10 */ s32 depth;
    /* 0x14 */ u32 angle;
    /* 0x18 */ s32 sine;
    /* 0x1C */ s32 cosine;
    /* 0x20 */ u32 color;
    /* 0x24 */ u32 rimColor;
    /* 0x28 */ s32 radius;
    /* 0x2C */ s16 width;
    /* 0x2E */ s16 height;
} DiscScratch;

extern const s32 D_800153BC[];
extern SVec4 D_8009BDDC;
extern const s32 D_800153D0[];

void func_8005E488(Obj_80054878 *arg0);
void func_8005FFE8(Obj_8005FFE8 *arg0);
void func_8005E598(FrameAnim *arg0);
void func_8005E538(FrameAnim *arg0);
void func_8005E5F0(Obj_8005E5F0 *arg0);
void func_8005E2D8(void *arg0, void *pos, AnimFrame *frames, s32 count);
void func_80060F54(Obj_80060F54_2 *arg0);
void func_8005E4B0();
void func_8005E1E0(void *arg0, void *arg1, s32 *pos, s32 time);
void func_8005E250(void *arg0, Vec3 *pos, AnimFrame *frames, s32 count);
void func_8005E650(Obj_8005E650 *arg0);
void func_80060FBC(LockOn *arg0);
void func_8005F2DC(ShardCloud *arg0);
void func_8005F60C(ShardCloud *cloud);
void func_8005FAF8(ShardCloud *cloud);
void func_80060A60(Player *player);
s32 func_800613F8(ShotGroups *arg0);
void func_8006105C(LockOn *arg0);
void func_80060460(Player *player);
void func_8005D88C(Vec3 *pos, u32 color, u32 rimColor, s32 radius);
void func_8005E150(void *arg0, Vec3 *pos, s32 *arg2, s32 time);
void func_8005E340(void *arg0, Vec3 *pos, Obj_800547C4_2 *arg2);
void func_8005E3F4(void *arg0, void *pos, Obj_8005E3F4_2 *arg2);
void func_8005E70C(void *arg0, ShardModel *model, Vec3 *pos, Vec3 *angle, s32 time);
void func_8005E9D8(void *arg0, ShardModel *model, Vec3 *pos, Vec3 *angle, s32 time);
void func_8005ECA4(void *arg0, ShardModel *model, Vec3 *pos, Vec3 *angle, s32 time);
void func_8005EFC0(void *arg0, ShardModel *model, Vec3 *pos, Vec3 *angle, s32 time);
void *func_8006000C(void *arg0);

#endif /* MAIN_PLAYER_H */
