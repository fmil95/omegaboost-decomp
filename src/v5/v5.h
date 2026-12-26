#ifndef V5_H
#define V5_H

#include "overlay.h"
#include "main_syms.h"
#include "stars.h"
#include "s5/tentacle.h"

/* V5.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u8 pad6[0x2];
    /* 0x08 */ s32 unk8;
} V5Obj_801212C0; /* size 0xC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u16 unkC;
} V5Obj_801212C0_2; /* size 0xE? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ u8 unkE;
    /* 0x0F */ s8 unkF;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ void *unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} V5Obj_801212C0_3; /* size 0x28 */

typedef struct
{
    /* 0x000 */ Vec3 pos;
    /* 0x00C */ Vec3 prev;
    /* 0x018 */ Vec3 points[8];
    /* 0x078 */ Glow boxes[8];
    /* 0x158 */ Trail trails[2];
} V5Barrier; /* size 0x180 */

typedef struct
{
    /* 0x00 */ MATRIX mtx;
    /* 0x20 */ s32 count;
    /* 0x24 */ s32 model;
    /* 0x28 */ Vec3 *points;
    /* 0x2C */ Glow *boxes;
} V5Wall; /* size 0x30 */

typedef struct
{
    s32 unk0;
    RenderState *colors;
    s32 count;
    u8 *map;
} FogTable;

extern s32 D_80120808;
extern s32 D_801208FC;
extern u8 D_80120A70[];
extern u8 D_80120BFC[];
extern u8 D_80120C94[];
extern u8 D_80120DD8[];
extern u8 D_80120EF8[];
extern u8 D_80120F8C[];
extern u8 D_80120F94[];

void func_80121148(void);
void func_801211A8(void *arg0, s32 arg1, u32 arg2);
void func_801212C0(V5Obj_801212C0_3 *arg0);
void func_801213A4(V5Obj_801212C0_3 *arg0);
void func_801213D4(Obj40 *arg0);
void func_80121D9C(void);
void func_80122178(V5Barrier *arg0);
void func_801223E0(Obj170 *arg0);
void func_80122698(V5Wall *arg0);
void func_801228EC(Obj28 *arg0);
void func_80122B44(Obj30_2 *arg0);
void func_80122B84(void *arg0);
void func_80122C8C(void *arg0);
void func_80122D98(void *arg0);
void func_80122EA0(void *arg0);
void func_80122FA8(void *arg0);
void func_801230B4(void *arg0);
void func_801231C0(void *arg0);
void func_801232C8(void *arg0);
void func_801233D0(void *arg0);
void func_801234D8(void *arg0);
void func_801235DC(void *arg0);
void func_801236E0(void *arg0);
void func_801237E8(void *arg0);
void func_801238F0(void *arg0);
void func_801239F8(void *arg0);
void func_80123B04(void *arg0);
void func_80123C04(void *arg0);
void func_80123D0C(void *arg0);
void func_80123E14(void *arg0);
void func_80123F1C(void *arg0);
void func_80124020(void *arg0);
void func_80124048(void *arg0);
void func_80124128(Obj40 *arg0);
void func_801243A8(Obj40 *arg0);
void func_80124440(void *arg0, Vec3 *arg1, s32 arg2);
void func_8012462C(Tentacle *obj);
void func_80124BA8(Tentacle *arg0);
extern u8 D_8012085C[];
extern u8 D_8012086C[];
extern const u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800769C0();
void func_80120F9C(void *arg0);
typedef struct
{
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} TrailDef;
extern TrailDef D_80120A60;
extern TrailDef D_80120A68;
void func_80121DA4(void *arg0, Vec3 *arg1, Vec3 *arg2);
extern CVECTOR D_80120994;
void func_801214D8(RainField *field);
extern u8 D_80120F80[];
typedef struct
{
    /* 0x000 */ u8 pad0[0x39C];
    /* 0x39C */ s16 *sines;
} V5Scratch;
typedef struct
{
    /* 0x0 */ s32 count;
    /* 0x4 */ s32 *sizes;
    /* 0x8 */ SVec4 *verts;
    /* 0xC */ s32 model;
} V5WallDef; /* size 0x10 */
extern V5WallDef D_80120BCC[];
void func_8012244C(void *arg0, s32 id, s32 z, u32 angle);

#endif /* V5_H */
