#ifndef S9_NODE_TRAIL_H
#define S9_NODE_TRAIL_H

#include "s9.h"

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S9Obj_801280CC; /* size 0x8? */

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s8 unk34;
    /* 0x35 */ u8 unk35;
    /* 0x36 */ u8 unk36;
    /* 0x37 */ s8 unk37;
    /* 0x38 */ s16 unk38;
    /* 0x3A */ s16 unk3A;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ void *unk40;
    /* 0x44 */ void *unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} S9Obj_8012821C; /* size 0x54 */

extern u8 D_801208CC[];

void func_801280CC(void *arg0, Vec3 *arg1, S9Obj_801280CC *arg2);
void func_8012821C(S9Obj_8012821C *arg0);
void func_8012848C(s32 arg0);
void func_801284C0(NodeTrail *arg0, Vec3 *from, Vec3 *to);
void func_80128610(NodeTrail *trail, Vec3 *from);

#endif /* S9_NODE_TRAIL_H */
