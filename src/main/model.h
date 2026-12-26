#ifndef MAIN_MODEL_H
#define MAIN_MODEL_H

#include "main.h"

typedef struct
{
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ u16 count;
} AnimHeader;

typedef struct
{
    /* 0x0 */ AnimHeader *anim;
    /* 0x4 */ s32 start;
    /* 0x8 */ s32 frame;
    /* 0xC */ s32 end;
} AnimRange;

typedef struct
{
    /* 0x0 */ void (*func)();
    /* 0x4 */ s32 wait;
} ScriptStep;

typedef struct
{
    /* 0x0 */ ScriptStep *steps;
    /* 0x4 */ s32 index;
    /* 0x8 */ s32 wait;
    /* 0xC */ s32 endTimer;
} Script; /* size 0x10 */

/* a list that something else reads from: how far to move its times */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} Obj_8007129C_Item; /* size 0x10 */

typedef struct
{
    /* 0x0 */ s32 count;
    /* 0x4 */ Obj_8007129C_Item *items;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} Obj_8007129C;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ AnimFrame *frames;
    /* 0x8 */ s32 count;
    /* 0xC */ u8 *order;
} Obj_800714DC;

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ Vec3 *pos;
} Obj_80071314;

/* a model file: its pointers are offsets until it is loaded */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u8 pad10[0x20];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
} ModelFile;

typedef struct
{
    /* 0x0 */ s32 count;
    /* 0x4 */ SVec4 *vertices;
} VertexList;

/* how a part of a model is placed: where it is, and its angles as 10 bits each */
typedef struct
{
    /* 0x00 */ SVec4 offset;
    /* 0x08 */ s32 angles; /* PART_HIDDEN: not drawn */
} PartPose; /* size 0xC */

#define PART_HIDDEN 0x40000000

typedef struct PosedPart
{
    /* 0x00 */ u8 pad0[0x38];
    /* 0x38 */ struct PosedPart *next;
} PosedPart;

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ PosedPart parts[1];
} PosedModel;

typedef struct
{
    /* 0x00 */ PosedModel *model;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ PartPose *poses;
} PosedObj;

/* a course that is made of pieces, 0x8000 long each */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ void *near;
    /* 0x8 */ void *far;
    /* 0xC */ s32 unkC;
} CoursePiece;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ CoursePiece *pieces;
    /* 0x8 */ s32 count;
    /* 0xC */ u8 *order;
} Course;

/* a file with several models, chained by their last pointer */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ ModelFile model;
} ModelGroup;

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ u32 normals;
} MeshRF3; /* size 0xC */

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ u32 normals;
    /* 0x0C */ u8 unkC[3];
    /* 0x0F */ u8 flags;
} MeshRF4; /* size 0x10 */

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ u32 normals;
    /* 0x0C */ s32 uv[3];
} MeshRFT3; /* size 0x18 */

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u32 corners;
    /* 0x08 */ u32 normals;
    /* 0x0C */ s32 uv[4];
} MeshRFT4; /* size 0x1C */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 xy1;
    /* 0x10 */ s32 xy2;
    /* 0x14 */ u32 mirrorTag;
    /* 0x18 */ s32 mirrorColor;
    /* 0x1C */ s32 mirrorXy0;
    /* 0x20 */ s32 mirrorUv0;
    /* 0x24 */ s32 mirrorXy1;
    /* 0x28 */ s32 mirrorUv1;
    /* 0x2C */ s32 mirrorXy2;
    /* 0x30 */ s32 mirrorUv2;
} MeshRF3Packet; /* size 0x34 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 xy1;
    /* 0x10 */ s32 xy2;
    /* 0x14 */ s32 xy3;
    /* 0x18 */ u32 mirrorTag;
    /* 0x1C */ s32 mirrorColor;
    /* 0x20 */ s32 mirrorXy0;
    /* 0x24 */ s32 mirrorUv0;
    /* 0x28 */ s32 mirrorXy1;
    /* 0x2C */ s32 mirrorUv1;
    /* 0x30 */ s32 mirrorXy2;
    /* 0x34 */ s32 mirrorUv2;
    /* 0x38 */ s32 mirrorXy3;
    /* 0x3C */ s32 mirrorUv3;
} MeshRF4Packet; /* size 0x40 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 uv0;
    /* 0x10 */ s32 xy1;
    /* 0x14 */ s32 uv1;
    /* 0x18 */ s32 xy2;
    /* 0x1C */ s32 uv2;
    /* 0x20 */ u32 mirrorTag;
    /* 0x24 */ s32 mirrorColor;
    /* 0x28 */ s32 mirrorXy0;
    /* 0x2C */ s32 mirrorUv0;
    /* 0x30 */ s32 mirrorXy1;
    /* 0x34 */ s32 mirrorUv1;
    /* 0x38 */ s32 mirrorXy2;
    /* 0x3C */ s32 mirrorUv2;
} MeshRFT3Packet; /* size 0x40 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 uv0;
    /* 0x10 */ s32 xy1;
    /* 0x14 */ s32 uv1;
    /* 0x18 */ s32 xy2;
    /* 0x1C */ s32 uv2;
    /* 0x20 */ s32 xy3;
    /* 0x24 */ s32 uv3;
    /* 0x28 */ u32 mirrorTag;
    /* 0x2C */ s32 mirrorColor;
    /* 0x30 */ s32 mirrorXy0;
    /* 0x34 */ s32 mirrorUv0;
    /* 0x38 */ s32 mirrorXy1;
    /* 0x3C */ s32 mirrorUv1;
    /* 0x40 */ s32 mirrorXy2;
    /* 0x44 */ s32 mirrorUv2;
    /* 0x48 */ s32 mirrorXy3;
    /* 0x4C */ s32 mirrorUv3;
} MeshRFT4Packet; /* size 0x50 */

/* the scratchpad while the faces of a part are drawn */
typedef struct
{
    /* 0x00 */ SVECTOR *points;
    /* 0x04 */ SVECTOR *normals;
    /* 0x08 */ s32 counts;
    /* 0x0C */ s32 uvCounts;
    /* 0x10 */ u16 shift;
    /* 0x12 */ u16 fogShift;
    /* 0x14 */ s32 triangleColor; /* of the reflection */
    /* 0x18 */ s32 quadColor;
    /* 0x1C */ s32 clut;
    /* 0x20 */ s32 tpage;
    /* 0x24 */ u16 u;
    /* 0x26 */ u16 v;
    /* 0x28 */ u16 width;
    /* 0x2A */ u16 height;
    /* 0x2C */ void *face;
    /* 0x30 */ s32 count;
    /* 0x34 */ void *prim;
    /* 0x38 */ DVECTOR xy[4];
    /* 0x48 */ SVECTOR fourth;
    /* 0x50 */ u8 pad50[0xC];
    /* 0x5C */ s32 color;
    /* 0x60 */ u8 pad60[8];
    /* 0x68 */ s32 depth;
} MirrorScratch;

typedef struct
{
    /* 0x00 */ s32 color[3];
    /* 0x0C */ u32 corners;
} MeshG3; /* size 0x10 */

typedef struct
{
    /* 0x00 */ s32 color[4];
    /* 0x10 */ u32 corners;
} MeshG4; /* size 0x14 */

typedef struct
{
    /* 0x00 */ s32 color[3];
    /* 0x0C */ u32 corners;
    /* 0x10 */ s32 uv[3];
} MeshGT3; /* size 0x1C */

typedef struct
{
    /* 0x00 */ s32 color[4];
    /* 0x10 */ u32 corners;
    /* 0x14 */ s32 uv[4];
} MeshGT4; /* size 0x24 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 color1;
    /* 0x10 */ s32 xy1;
    /* 0x14 */ s32 color2;
    /* 0x18 */ s32 xy2;
} MeshG3Packet; /* size 0x1C */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 color1;
    /* 0x10 */ s32 xy1;
    /* 0x14 */ s32 color2;
    /* 0x18 */ s32 xy2;
    /* 0x1C */ s32 color3;
    /* 0x20 */ s32 xy3;
} MeshG4Packet; /* size 0x24 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 uv0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 uv1;
    /* 0x1C */ s32 color2;
    /* 0x20 */ s32 xy2;
    /* 0x24 */ s32 uv2;
} MeshGT3Packet; /* size 0x28 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 uv0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 uv1;
    /* 0x1C */ s32 color2;
    /* 0x20 */ s32 xy2;
    /* 0x24 */ s32 uv2;
    /* 0x28 */ s32 color3;
    /* 0x2C */ s32 xy3;
    /* 0x30 */ s32 uv3;
} MeshGT4Packet; /* size 0x34 */

void func_80071544(Script *arg0);
s32 func_800714DC(Obj_800714DC *arg0);
s32 func_80071314(Obj_800714DC *arg0, Obj_80071314 *arg1);
void func_8006738C(ModelFile *arg0, s32 base);
s32 func_80067430(VertexList *arg0);
void func_800674D0(void *arg0, u16 width, u16 height);
void func_8006D0BC(void *arg0, s32 arg1);
void func_80066538(void *arg0);
void func_800668F4(void *arg0);
void func_80066CAC(void *arg0);
void func_80066E88(void *arg0);
void func_80067064(void *arg0);
void func_80070EA8(Course *course);
void func_80066718(void *arg0);
void func_80066AD0(void *arg0);
void func_80067244(s32 *arg0, s32 count, s32 base);
void func_8006730C(ModelAnim *anim, AnimModel *model);
void func_80067358(void *arg0, s32 start, s32 frames);
void func_80068FEC(void *arg0);
void func_8006ACD4(void *arg0, s32 arg1);
void func_8006F448(s32 arg0, s32 arg1, s32 arg2, s32 radius);
void func_8007129C(void *arg0, s32 items, s32 count, s32 arg3, s32 arg4);
s32 func_800713B4(void *arg0, Vec3 *pos);
s32 func_80071444(void *arg0, Vec3 *pos, s32 margin);
void func_80071624(void *arg0, void *arg1);

#endif /* MAIN_MODEL_H */
