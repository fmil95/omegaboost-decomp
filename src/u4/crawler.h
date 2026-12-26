#ifndef U4_CRAWLER_H
#define U4_CRAWLER_H

#include "u4.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} U4Obj_80121624; /* size 0x30? */

typedef struct
{
    /* 0x00 */ u8 pad0[0xB4];
    /* 0xB4 */ s32 *unkB4;
    /* 0xB8 */ u8 padB8[0x10];
    /* 0xC8 */ s32 unkC8;
} U4Obj_80122664; /* size 0xCC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x38];
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ u8 pad78[0x11];
    /* 0x89 */ u8 unk89;
    /* 0x8A */ u8 unk8A;
    /* 0x8B */ u8 pad8B[0x3];
    /* 0x8E */ s16 unk8E;
    /* 0x90 */ u8 pad90[0x4];
    /* 0x94 */ s32 unk94;
    /* 0x98 */ u8 pad98[0xD];
    /* 0xA5 */ u8 unkA5;
    /* 0xA6 */ u8 unkA6;
    /* 0xA7 */ u8 padA7[0x3];
    /* 0xAA */ s16 unkAA;
    /* 0xAC */ u8 padAC[0x4];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ u8 padB4[0x14];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ u8 padD8[0x18];
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ s32 unkF4;
} U4Obj_80121624_2; /* size 0xF8? */

typedef struct
{
    /* 0x00 */ ModelAnim anim;
    /* 0x10 */ Motion motion;
    /* 0x34 */ Motion spin;
    /* 0x58 */ Matrix matrix;
    /* 0x78 */ u8 node[0x10];
    /* 0x88 */ Glow glow;
    /* 0xA4 */ Lock lock;
    /* 0xE4 */ Vec3 core;
    /* 0xF0 */ s32 health;
    /* 0xF4 */ s32 mode;
    /* 0xF8 */ s32 step;
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ s32 unk100;
    /* 0x104 */ s32 unk104;
} U4Crawler; /* size 0x108 */

extern u8 D_80120778[];
extern s32 D_80127020;

void func_80121624(U4Obj_80121624_2 *arg0);
void func_80122664(U4Obj_80122664 *arg0);
void func_801219F8(U4Crawler *obj);
void func_801213DC(void *arg0);
void func_80122064(U4Crawler *obj);

#endif /* U4_CRAWLER_H */
