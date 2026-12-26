#ifndef U6_H
#define U6_H

#include "overlay.h"
#include "main_syms.h"

/* U6.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

struct U6Boss;

typedef struct
{
    /* 0x000 */ struct U6Boss *owner;
    /* 0x004 */ Vec3 *pos;
    /* 0x008 */ Vec3 *angle;
    /* 0x00C */ Motion spin;
    /* 0x030 */ Matrix matrix;
    /* 0x050 */ Vec3 points[12];
    /* 0x0E0 */ Glow glows[2];
    /* 0x118 */ Lock locks[10];
    /* 0x398 */ s32 visible;
} U6Turret;

typedef struct
{
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ s16 isActive;
    /* 0xA */ u8 padA[0x6];
} U6Node;

typedef struct U6Boss
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix matrix;
    /* 0x078 */ Vec3 points[4];
    /* 0x0A8 */ Glow glow;
    /* 0x0C4 */ Lock locks[4];
    /* 0x1C4 */ U6Node node;
    /* 0x1D4 */ s32 health;
    /* 0x1D8 */ s32 isVisible;
    /* 0x1DC */ s32 mode;
    /* 0x1E0 */ s32 step;
    /* 0x1E4 */ s32 timer;
    /* 0x1E8 */ s32 salvo;
    /* 0x1EC */ U6Turret turret;
} U6Boss; /* size 0x588 */

extern s32 D_800A7C34;
extern const u8 D_80014DD4[];
extern const u8 D_80015A24[];
extern const u8 D_80016FD0[];

void func_80025BC8();
void func_80039128();
void func_800729F8();
void func_800769C0();
void func_80065954();
void func_80079BD0();
void func_800530A8();
void func_8003B880();
void func_80079C58();

#endif /* U6_H */
