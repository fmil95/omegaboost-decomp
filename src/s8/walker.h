#ifndef S8_WALKER_H
#define S8_WALKER_H

#include "s8.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x238];
    /* 0x238 */ void *unk238;
    /* 0x23C */ u8 pad23C[0x10];
    /* 0x24C */ void *unk24C;
    /* 0x250 */ u8 pad250[0x10];
    /* 0x260 */ void *unk260;
    /* 0x264 */ u8 pad264[0x10];
    /* 0x274 */ void *unk274;
} S8Obj_8012F8CC; /* size 0x278? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x230];
    /* 0x230 */ s32 *unk230;
    /* 0x234 */ u8 pad234[0x10];
    /* 0x244 */ s32 *unk244;
    /* 0x248 */ u8 pad248[0x10];
    /* 0x258 */ s32 *unk258;
    /* 0x25C */ u8 pad25C[0x10];
    /* 0x26C */ s32 *unk26C;
    /* 0x270 */ u8 pad270[0x24];
    /* 0x294 */ s32 unk294;
    /* 0x298 */ s32 unk298;
    /* 0x29C */ u8 pad29C[0x10];
    /* 0x2AC */ s32 *unk2AC;
    /* 0x2B0 */ u8 pad2B0[0x10];
    /* 0x2C0 */ s32 unk2C0;
    /* 0x2C4 */ u8 pad2C4[0xA0];
    /* 0x364 */ s32 unk364;
} S8Obj_8012B754; /* size 0x368? */

typedef struct
{
    /* 0x000 */ ModelAnim anims[2];
    /* 0x020 */ Motion motion;
    /* 0x044 */ Motion spin;
    /* 0x068 */ S8Pitch tilt;
    /* 0x074 */ Matrix matrix;
    /* 0x094 */ Glow glow;
    /* 0x0B0 */ Lock locks[5];
    /* 0x1F0 */ Vec3 points[4];
    /* 0x220 */ u8 node[0x10];
    /* 0x230 */ Trail trails[4];
    /* 0x280 */ s32 health;
    /* 0x284 */ s32 unk284;
    /* 0x288 */ s32 unk288;
    /* 0x28C */ s32 unk28C;
    /* 0x290 */ s32 unk290;
    /* 0x294 */ s32 mode;
    /* 0x298 */ s32 step;
    /* 0x29C */ s32 timer;
    /* 0x2A0 */ s32 dashes; /* left to do */
    /* 0x2A4 */ s32 dashShift; /* a dash speeds up over 1 << dashShift frames */
    /* 0x2A8 */ s32 unk2A8;
    /* 0x2AC */ Trail trail;
    /* 0x2C0 */ s32 beamFade;
    /* 0x2C4 */ Trail beams[5];
    /* 0x328 */ Vec3 beamAngles[5];
    /* 0x364 */ s32 beamsOn;
    /* 0x368 */ s32 unk368;
    /* 0x36C */ s32 unk36C;
} S8Tank; /* size 0x370 */

extern u8 D_801226E8[];
extern u8 D_801226F0[];
extern u8 D_801226F8[];
extern u8 D_801226DC[];
extern s32 D_80121844[];
extern s32 D_80136B88;
extern s32 D_80136B8C;
extern s32 D_80136B90;
extern u8 D_80122700[];
extern u8 D_80122774[];
extern u8 D_80122780[];
extern u8 D_80122798[];
extern u8 D_801227A4[];
extern S8TrailDef D_8012267C;
extern S8TrailDef D_801226AC;
extern u8 D_801226B4[];
extern u8 D_80122750[];
extern S8TrailDef D_801226D4;
extern u8 D_80122714[];
extern u8 D_8012271C[];
extern Vec3 D_80122724[]; /* directions of the three shots */
extern u8 D_80122748[];

void func_8012F7A4(S8Obj_8012B754 *arg0);
void func_8012B374(S8Tank *obj);
void func_8012DB34(S8Tank *obj);
void func_8012BB7C(S8Tank *obj);
void func_8012F04C(S8Tank *obj);
void func_8012E230(S8Tank *obj);
void func_8012ACB0(void *arg0, Vec3 *pos);
void func_8012B754();
void func_8012F8CC();
void func_8012C6F8(S8Tank *obj);

#endif /* S8_WALKER_H */
