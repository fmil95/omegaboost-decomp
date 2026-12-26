#ifndef S4_H
#define S4_H

#include "overlay.h"
#include "main_syms.h"
#include "starfield.h"
#include "s4/burst_parts.h"
#include "tail.h"

/* S4.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
} S4Obj_8013B72C; /* size 0x8 */

/* entry of the list that func_8003B7A8 adds to and func_8003B7D8 removes from */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 radius;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s32 unkC;
} S4Node; /* size 0x10 */

/* position and angle of a part, with the matrix made from them */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Matrix matrix;
} S4Frame; /* size 0x68 */

/* arm of the boss, fires from the muzzle */
typedef struct
{
    /* 0x00 */ void *model;
    /* 0x04 */ Motion motion;
    /* 0x28 */ Motion spin;
    /* 0x4C */ Vec3 muzzle;
    /* 0x58 */ Lock lock;
    /* 0x98 */ Matrix matrix;
    /* 0xB8 */ s32 health;
    /* 0xBC */ s32 firing;
} S4Arm; /* size 0xC0 */

typedef struct
{
    /* 0x00 */ ModelAnim anim;
    /* 0x10 */ S4Frame frame;
    /* 0x78 */ s32 active;
    /* 0x7C */ Vec3 points[1];
    /* 0x88 */ Vec3 lockPoints[1];
    /* 0x94 */ Vec3 muzzle;
    /* 0xA0 */ Glow glows[1];
    /* 0xBC */ Lock locks[1];
    /* 0xFC */ S4Node node;
    /* 0x10C */ Vec3 nodePos;
    /* 0x118 */ s32 aiming;
    /* 0x11C */ Vec3 tilt; /* a spring: force, speed and angle */
    /* 0x128 */ Vec3 turn; /* a spring: force, speed and angle */
    /* 0x134 */ s32 mode;
    /* 0x138 */ s32 step;
    /* 0x13C */ s32 timer;
    /* 0x140 */ s32 animTime;
    /* 0x144 */ Vec3 charge; /* a spring */
} S4Head; /* size 0x150 */

typedef struct
{
    /* 0x000 */ S4Frame frame;
    /* 0x068 */ s32 active;
    /* 0x06C */ Vec3 points[4];
    /* 0x09C */ Vec3 lockPoints[4];
    /* 0x0CC */ Glow glows[4];
    /* 0x13C */ Lock locks[4];
    /* 0x23C */ s32 firing;
    /* 0x240 */ s32 unk240;
} S4Tail; /* size 0x244 */

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Motion spin;
    /* 0x30 */ Matrix matrix;
    /* 0x50 */ s32 health;
    /* 0x54 */ s32 alive;
    /* 0x58 */ s32 mode;
    /* 0x5C */ s32 step;
    /* 0x60 */ s32 timer;
    /* 0x64 */ s32 shootTime;
    /* 0x68 */ s32 isLit;
    /* 0x6C */ s32 isAwake;
    /* 0x70 */ s32 canLaunch;
} S4BossCore; /* size 0x74 */

typedef struct
{
    /* 0x0 */ s16 id;
    /* 0x2 */ s16 time;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} S4Voice; /* size 0xC */

/* the boss of the stage */
typedef struct
{
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ Motion motion;
    /* 0x0028 */ Motion spin;
    /* 0x004C */ Vec3 sway; /* a spring: force, speed and angle */
    /* 0x0058 */ Matrix matrix;
    /* 0x0078 */ S4Node node;
    /* 0x0088 */ Glow glows[2];
    /* 0x00C0 */ Lock locks[31]; /* the last one is on the core */
    /* 0x0880 */ Vec3 points[2];
    /* 0x0898 */ Vec3 lockPoints[31];
    /* 0x0A0C */ S4Node node2;
    /* 0x0A1C */ Vec3 nodePos2;
    /* 0x0A28 */ S4Node node3;
    /* 0x0A38 */ Vec3 nodePos3;
    /* 0x0A44 */ S4Arm arms[2];
    /* 0x0BC4 */ S4Head head;
    /* 0x0D14 */ S4Frame neck;
    /* 0x0D7C */ S4Tail tail;
    /* 0x0FC0 */ S4BossCore core;
    /* 0x1034 */ S4Voice voice;
    /* 0x1040 */ s32 unk1040;
    /* 0x1044 */ Vec3 home;
    /* 0x1050 */ s32 health;
    /* 0x1054 */ s32 alive;
    /* 0x1058 */ s32 unk1058;
    /* 0x105C */ s32 mode;
    /* 0x1060 */ s32 nextMode;
    /* 0x1064 */ s32 step;
    /* 0x1068 */ s32 timer;
    /* 0x106C */ s32 unk106C;
    /* 0x1070 */ s32 unk1070;
    /* 0x1074 */ s32 chargeVoice;
} S4Boss; /* size 0x1078 */

typedef struct
{
    /* 0x00 */ u8 *frames;
    /* 0x04 */ s32 count;
    /* 0x08 */ Motion *first;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s16 time;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s32 color;
    /* 0x18 */ s32 unk18;
} S4Strip;

typedef struct
{
    /* 0x000 */ Vec3 *target;
    /* 0x004 */ Motion drops[16];
    /* 0x244 */ Glow glows[16];
    /* 0x404 */ S4Strip strip;
} S4Trail;

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Motion spin;
    /* 0x30 */ Vec3 tip;
    /* 0x3C */ Glow glow;
    /* 0x58 */ Lock lock;
    /* 0x98 */ Vec3 *parentPos;
    /* 0x9C */ Vec3 *parentRot;
    /* 0xA0 */ void *model;
    /* 0xA4 */ s32 length;
} S4Link;

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ ModelAnim anim;
    /* 0x058 */ Glow glow;
    /* 0x074 */ Lock lock;
    /* 0x0B4 */ u8 node[0x10];
    /* 0x0C4 */ s32 unkC4;
    /* 0x0C8 */ s32 step;
    /* 0x0CC */ s32 timer;
    /* 0x0D0 */ s32 unkD0;
    /* 0x0D4 */ s32 unkD4;
    /* 0x0D8 */ s32 health;
    /* 0x0DC */ s32 unkDC;
    /* 0x0E0 */ s32 unkE0;
    /* 0x0E4 */ Vec3 target;
    /* 0x0F0 */ S4Link links[10];
    /* 0x780 */ S4Voice voice;
} S4Worm;

extern const u8 D_80014DD4[];
extern Motion *D_8009C034;

void func_80039128();
void func_800769C0();
void func_80065954();
void func_80079BD0();
void func_80079C58();
void func_800530A8();
void func_80026EC8();
void func_80025BC8(void *arg0, Vec3 *arg1, Vec3 *arg2, void *arg3);
void func_8005AFD8(Vec3 *arg0, SVec4 *arg1, s32 arg2, s32 arg3);
void func_800668F4();
void func_80079E34();
void func_8008BA70();

#endif /* S4_H */
