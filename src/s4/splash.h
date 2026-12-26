#ifndef S4_SPLASH_H
#define S4_SPLASH_H

#include "s4.h"

/* ring of water that widens after a splash: one of its frames, as rows of points */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ u32 angle;
    /* 0x10 */ s32 frame;
    /* 0x14 */ u32 texture;
} S4Obj_801314E8; /* size 0x18 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ DVECTOR corners[4];
    /* 0x34 */ s32 shift;
    /* 0x38 */ s32 frame;
    /* 0x3C */ s32 back; /* z of the farther row */
    /* 0x40 */ s32 width;
    /* 0x44 */ s32 height;
    /* 0x48 */ s32 depthShift;
    /* 0x4C */ s32 depth;
    /* 0x50 */ s32 colors[5];
    /* 0x64 */ s32 uv0;
    /* 0x68 */ s32 uv1;
    /* 0x6C */ s32 uv2;
    /* 0x70 */ s32 uv3;
} SplashScratch;

#define SPLASH_SCRATCH ((SplashScratch *) PSX_SPAD(0x1F800000))

typedef struct
{
    s32 uv0;
    s32 uv1;
    s32 uv2;
    s32 uv3;
} SplashUv;

/* textured quad of four colours */
typedef struct
{
    u32 tag;
    s32 color0;
    s32 xy0;
    s32 uv0;
    s32 color1;
    s32 xy1;
    s32 uv1;
    s32 color2;
    s32 xy2;
    s32 uv2;
    s32 color3;
    s32 xy3;
    s32 uv3;
} SplashQuad;

#ifndef PLATFORM_PC
#define gte_lwVZ2(r0) __asm__ volatile("lwc2 $5, 0(%0)" : : "r"(r0))
#define gte_lwVZ0(r0) __asm__ volatile("lwc2 $1, 0(%0)" : : "r"(r0))
#endif
#define SPLASH_UV(uv, index) (&D_80121ABC[0].uv)[((index) & 3) * 4]

extern s32 D_80121594[][5]; /* x, y */
extern s32 D_80121828[][5];
extern SplashUv D_80121ABC[];

void func_80131444(void *arg0, Vec3 *arg1, s32 arg2);
void func_801314E8(S4Obj_801314E8 *arg0);
void func_80130A38(S4Obj_801314E8 *obj);

#endif /* S4_SPLASH_H */
