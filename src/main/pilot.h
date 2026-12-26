#ifndef MAIN_PILOT_H
#define MAIN_PILOT_H

#include "main.h"

/* the parts of the cockpit, and how far they are out */
typedef struct
{
    /* 0x00 */ void *unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} CockpitPart; /* size 0x18 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x7C];
    /* 0x07C */ s32 unk7C;
    /* 0x080 */ u8 pad80[0x2C];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ s32 unkB4;
    /* 0x0B8 */ u8 padB8[0x24];
    /* 0x0DC */ s32 unkDC;
    /* 0x0E0 */ s32 unkE0;
    /* 0x0E4 */ s32 unkE4;
    /* 0x0E8 */ u8 padE8[0x144];
    /* 0x22C */ s32 unk22C;
    /* 0x230 */ u8 pad230[0x14];
    /* 0x244 */ s32 unk244;
    /* 0x248 */ u8 pad248[0x14];
    /* 0x25C */ s32 unk25C;
    /* 0x260 */ u8 pad260[0x14];
    /* 0x274 */ s32 unk274;
    /* 0x278 */ u8 pad278[0x184];
    /* 0x3FC */ s32 unk3FC;
} Obj_80042284;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3 accel;
    /* 0x10 */ Vec3 speed;
    /* 0x1C */ Vec3 pos;
} Pulled;

#define SHAKE_X (((Vec3 *) PSX_SPAD(0x1F800028))->x)
#define SHAKE_Y (((Vec3 *) PSX_SPAD(0x1F80002C))->x)
#define SHAKE_Z (((Vec3 *) PSX_SPAD(0x1F800030))->x)

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3 accel;
    /* 0x10 */ Vec3 speed;
    /* 0x1C */ Vec3 pos;
} Obj_80040A90;

typedef struct
{
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ Vec3 angle;
    /* 0x28 */ PackedVec elbow;
    /* 0x30 */ Vec3 hand;
    /* 0x3C */ Vec3 direction;
} Arm;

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

extern const SVec4 D_8001357C[];
extern SVec4 D_8001361C[];
extern SVec4 D_8001362C[];
extern SVec4 D_8009BC40;

void func_80045D30(void);
void func_80042940(CockpitPart *arg0);
void func_80040D44(CockpitPart *arg0, s32 arg1);
void func_80040F0C(CockpitPart *arg0);
void func_800412B8(CockpitPart *arg0);
void func_800410C8(CockpitPart *arg0, Vec3 *angle);
void func_80045078(CockpitPart *arg0);
void func_80043CA4(void);
void func_800421C0(CockpitPart *arg0);
void func_800423D8(CockpitPart *arg0);
void func_80041FA8(CockpitPart *arg0);
void func_800420B0(CockpitPart *arg0);
void func_80042284(Obj_80042284 *arg0);
void func_80043238(void);
void func_80043468(void);
void func_80043698(void);
void func_800424D8(CockpitPart *arg0);
void func_80040A90(Obj_80040A90 *arg0, Vec3 *arg1, s32 pull, s32 friction);
void func_80041474(Arm *obj, PackedVec *pos, Vec3 *angle, s32 joint, s32 hand);
void func_80043DA8(PilotBody *body);
void func_80045160(PilotBody *body);
void func_80042FB0(void);
void func_80041EDC(CockpitPart *arg0);
void func_800417E8(PilotBody *body);
void func_80040790(Pulled *arg0, Vec3 *target, s32 pull, s32 friction);
void func_80040914(Pulled *arg0, s32 pull, s32 friction);
void func_80040BC8(Pulled *arg0, s32 pull, s32 friction);
void func_80041D34(CockpitPart *arg0);
void func_80042644(CockpitPart *arg0);
void func_80042A04(CockpitPart *arg0);
void func_80042BFC(CockpitPart *arg0);
void func_80042DB0(CockpitPart *arg0);
void func_80043A5C(CockpitPart *arg0);

#endif /* MAIN_PILOT_H */
