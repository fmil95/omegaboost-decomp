#ifndef S4_BOMBER_H
#define S4_BOMBER_H

#include "s4.h"

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk24[9];
    /* 0x48 */ Glow glow;
    /* 0x64 */ s8 unk64;
    /* 0x65 */ s8 unk65;
    /* 0x66 */ s8 unk66;
    /* 0x67 */ s8 unk67;
    /* 0x68 */ u8 pad68[8];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ Vec3 *unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ void *unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4[4];
    /* 0xB4 */ s32 unkB4[4];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
} S4Body_80124C20;

typedef struct
{
    /* 0x00 */ u8 pad0[0x74];
    /* 0x74 */ s32 *unk74;
    /* 0x78 */ u8 pad78[0x10];
    /* 0x88 */ s32 unk88;
} S4Obj_80125BD0; /* size 0x8C? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Glow glow;
    /* 0x64 */ Lock lock;
    /* 0xA4 */ u8 body[0x10];
    /* 0xB4 */ u8 node[0x10];
    /* 0xC4 */ PackedVec offset;
    /* 0xCC */ s32 mode;
    /* 0xD0 */ s32 step;
    /* 0xD4 */ s32 timer;
    /* 0xD8 */ s32 life;
} S4Drone;

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Glow glow;
    /* 0x64 */ Lock lock;
    /* 0xA4 */ u8 padA4[0x10];
    /* 0xB4 */ u8 node[0x18];
    /* 0xCC */ s32 mode;
    /* 0xD0 */ s32 step;
} S4Bomb;

extern u8 D_80120A04[];

void func_80124C20(void *arg0, Vec3 *arg1);
void func_80125BD0(S4Obj_80125BD0 *arg0);
void func_80124DC0(S4Drone *obj);
void func_801257BC(S4Drone *obj);
void func_80125278(S4Bomb *obj);

#endif /* S4_BOMBER_H */
