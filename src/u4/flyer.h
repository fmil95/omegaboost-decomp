#ifndef U4_FLYER_H
#define U4_FLYER_H

#include "u4.h"

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ u8 pad48[0x5C];
    /* 0xA4 */ s32 mode;
    /* 0xA8 */ s32 step;
} U4Glider;

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ ModelAnim anim;
    /* 0x58 */ u8 pad58[0x50];
    /* 0xA8 */ s32 step;
} U4Swooper;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ s32 unkC;
} U4Node;

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Motion spin;
    /* 0x30 */ Vec3 tip;
    /* 0x3C */ Glow glow;
    /* 0x58 */ Glow body;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ U4Node node;
    /* 0x88 */ Vec3 *parentPos;
    /* 0x8C */ Vec3 *parentRot;
    /* 0x90 */ void *model;
    /* 0x94 */ s32 length;
} U4Link;

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ ModelAnim anim;
    /* 0x058 */ Glow glow;
    /* 0x074 */ Glow body;
    /* 0x090 */ s32 unk90;
    /* 0x094 */ U4Node node;
    /* 0x0A4 */ s32 unkA4;
    /* 0x0A8 */ s32 step;
    /* 0x0AC */ s32 timer;
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ s32 unkB4;
    /* 0x0B8 */ s32 visible;
    /* 0x0BC */ s32 unkBC;
    /* 0x0C0 */ s32 unkC0;
    /* 0x0C4 */ s32 unkC4;
    /* 0x0C8 */ s32 unkC8;
    /* 0x0CC */ Vec3 target;
    /* 0x0D8 */ U4Link links[7];
} U4Worm;

extern U4Worm *D_80127024;
extern s16 D_80120818[];

void func_801229B0(void);
s32 func_801229BC(void);
void func_80123D7C(U4Glider *obj);
void func_80123844(U4Swooper *obj);
void func_801229CC(void *arg0);
void func_80125434(U4Worm *obj);
void func_80124C78(U4Worm *obj);
void func_801242C8(U4Worm *obj);
void func_80122CE8(U4Worm *obj);

#endif /* U4_FLYER_H */
