#ifndef S10_HOMING_H
#define S10_HOMING_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
} S10Obj_801373A8; /* size 0x74? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4E4];
    /* 0x4E4 */ s32 unk4E4;
    /* 0x4E8 */ u8 pad4E8[0x1C];
    /* 0x504 */ s32 unk504;
    /* 0x508 */ s32 unk508;
} S10Obj_801397CC; /* size 0x50C? */

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk24[6];
    /* 0x3C */ Vec3 rot;
    /* 0x48 */ Vec3 *owner;
    /* 0x4C */ Glow glow;
    /* 0x68 */ Trail trail;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
} S10Shot; /* size 0x8C */

typedef struct
{
    /* 0x000 */ u8 pad0[0x18];
    /* 0x018 */ Vec3 pos;
    /* 0x024 */ u8 pad24[0xCC];
    /* 0x0F0 */ s32 mtx[8];
    /* 0x110 */ u8 pad110[0x1C];
    /* 0x12C */ Shadow shadows[14];
    /* 0x4AC */ u8 pad4AC[0x18];
    /* 0x4C4 */ ColorChannel color[3];
    /* 0x4E8 */ s32 visible;
} S10FlareRing;

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Vec3 points[14];
    /* 0x0F0 */ Matrix matrix;
    /* 0x110 */ Glow glow;
    /* 0x12C */ Lock locks[14];
    /* 0x4AC */ s32 unk4AC;
    /* 0x4B0 */ u8 node[0x10];
    /* 0x4C0 */ S10Spring color[3];
    /* 0x4E4 */ s32 health;
    /* 0x4E8 */ s32 visible;
    /* 0x4EC */ s32 unk4EC;
    /* 0x4F0 */ s32 unk4F0;
    /* 0x4F4 */ s32 unk4F4;
    /* 0x4F8 */ s32 unk4F8;
    /* 0x4FC */ s32 unk4FC;
    /* 0x500 */ s32 unk500;
    /* 0x504 */ s32 unk504;
    /* 0x508 */ s32 unk508;
    /* 0x50C */ s32 unk50C;
} S10Core;

extern S10Obj_801397CC *D_801397CC;
extern FlatSprite D_80123D08;
extern Vec3 D_80123CFC;
extern u8 D_80123C08[];
extern u8 D_80123C78[];
extern u8 D_80123CE8[];

void func_80136C98(void *arg0, Vec3 *owner);
void func_8013736C(Obj8C *arg0);
void func_801373A8(S10Obj_801373A8 *arg0);
void func_80139200(void);
s32 func_8013924C(void);
void func_8013926C(void *arg0);
void func_8013928C(void *arg0);
void func_801392AC(void *arg0);
void func_801392CC(void *arg0);
void func_801392EC(void *arg0);
void func_8013930C(void *arg0);
void func_80138D8C(S10FlareRing *obj);
void func_801373CC(void *arg0);
void func_80137F28(S10Core *obj);
void func_801386E4(S10Core *obj);
void func_801376C4(S10Core *obj);
void func_80136EC0(HomingShot *obj);
void func_80139264(void);

#endif /* S10_HOMING_H */
