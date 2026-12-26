#ifndef S10_VENT_H
#define S10_VENT_H

#include "s10.h"

/* a piece of the hull that can be shot off */
typedef struct
{
    /* 0x000 */ void *model;
    /* 0x004 */ Vec3 pos;
    /* 0x010 */ Motion spin;
    /* 0x034 */ Matrix matrix;
    /* 0x054 */ Vec3 *from; /* where it is joined to the piece before it */
    /* 0x058 */ Vec3 *fromAngle;
    /* 0x05C */ Vec3 points[6];
    /* 0x0A4 */ s32 index;
    /* 0x0A8 */ s32 unkA8;
    /* 0x0AC */ s32 isActive;
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ s32 node[2];
    /* 0x0BC */ s16 unkBC;
    /* 0x0BE */ s16 unkBE;
    /* 0x0C0 */ s32 unkC0;
    /* 0x0C4 */ Glow glow;
    /* 0x0E0 */ Lock lock;
    /* 0x120 */ s32 kind;
    /* 0x124 */ s32 unk124;
    /* 0x128 */ s32 unk128;
    /* 0x12C */ s32 unk12C;
    /* 0x130 */ s32 unk130;
    /* 0x134 */ s32 health;
} S10HullPart; /* size 0x138 */

typedef struct
{
    /* 0x000 */ S10Anim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix matrix;
    /* 0x078 */ Vec3 points[29];
    /* 0x1D4 */ Glow glow;
    /* 0x1F0 */ Glow vents[5];
    /* 0x27C */ Lock locks[6];
    /* 0x3FC */ s32 node[2];
    /* 0x404 */ s16 unk404;
    /* 0x406 */ s16 unk406;
    /* 0x408 */ s32 unk408;
    /* 0x40C */ s32 unk40C;
    /* 0x410 */ S10Spring color[3];
    /* 0x434 */ s32 isGlowing;
    /* 0x438 */ s32 unk438;
    /* 0x43C */ s32 unk43C;
    /* 0x440 */ s32 unk440;
    /* 0x444 */ s32 partsLeft;
    /* 0x448 */ s32 mode;
    /* 0x44C */ s32 step;
    /* 0x450 */ s32 timer;
    /* 0x454 */ s32 unk454;
    /* 0x458 */ s32 unk458;
    /* 0x45C */ s32 health;
    /* 0x460 */ s32 isActive;
    /* 0x464 */ s32 unk464;
    /* 0x468 */ s32 unk468;
    /* 0x46C */ s32 unk46C;
    /* 0x470 */ s32 unk470;
    /* 0x474 */ Vec3 flare1; /* a spring: force, speed and size */
    /* 0x480 */ Vec3 flare2;
    /* 0x48C */ s32 voice;
    /* 0x490 */ s32 unk490;
    /* 0x494 */ S10HullPart parts[9];
} S10Warship;

extern FlatSprite D_801224A0;
extern S10Warship *D_801397B8;
extern u8 D_8012229C[];
extern u8 D_80122384[];
extern u8 D_8012224C[];
extern u8 D_801223E4[];
extern u8 D_801223F0[];
extern s32 D_8012241C[];
extern u8 D_80122444[];
extern u8 D_80122424[];
extern u8 D_801223CC[];
extern u8 D_80122464[];
extern u8 D_8012227C[];
extern u8 D_80122290[];
extern u8 D_801223B4[];

void func_8012F434(S10Warship *obj);
void func_80129014(void *arg0);
void func_8012B9E4(S10Warship *obj);
void func_8012C110(S10Warship *obj);
void func_8012B5E0(S10Warship *obj);
void func_8012C9B0(S10Warship *obj);
void func_8012DDE4(S10Warship *obj);
void func_8012D338(S10Warship *obj);
void func_8012E878(S10Warship *obj);
void func_80129748(S10Warship *obj);

#endif /* S10_VENT_H */
