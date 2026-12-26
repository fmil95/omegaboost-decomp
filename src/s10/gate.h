#ifndef S10_GATE_H
#define S10_GATE_H

#include "s10.h"

typedef struct
{
    /* 0x00 */ S10Anim modelA;
    /* 0x10 */ S10Anim modelB;
    /* 0x20 */ Vec3 from;
    /* 0x2C */ Vec3 to;
    /* 0x38 */ Motion motion;
    /* 0x5C */ S10Spring fade[3]; /* red, green, blue */
    /* 0x80 */ void *effect;
    /* 0x84 */ s32 state;
    /* 0x88 */ s32 timer;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
} S10Gate; /* size 0x9C */

typedef struct
{
    /* 0x0 */ u32 tag;
    /* 0x4 */ s32 color;
    /* 0x8 */ s16 x, y;
    /* 0xC */ s16 w, h;
} S10Tile; /* one colour rectangle for the GPU */

extern Vec3 D_80121700;
extern u8 D_8012170C[];
extern FlatSprite D_8012179C;
extern u8 D_80121730[];
extern u8 D_80121748[];
extern u8 D_80121758[];
extern u8 D_80121760[];
extern u8 D_8012176C[];

void func_8012876C(void);
void func_8012799C(void *arg0);
void func_80128140(S10Gate *obj);
void func_80127AF4(S10Gate *obj);

#endif /* S10_GATE_H */
