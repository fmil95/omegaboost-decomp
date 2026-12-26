#ifndef U7_H
#define U7_H

#include "overlay.h"
#include "main_syms.h"

/* U7.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

/* one of the four launchers of the boss */
typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ Vec3 pos;
    /* 0x3C */ Vec3 dir;
} U7Port; /* size 0x48 */

typedef struct
{
    u8 pad0[0x1C];
    Vec3 accel;
    Vec3 speed;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x2C];
    s32 matrix[5]; /* rotation */
    u8 pad80[0xC];
    u32 unk8C;
    u32 unk90;
    u8 pad94[4];
    Matrix rotation; /* from the world to the boss */
    DVECTOR stick; /* where it is steered to */
    u8 padBC[0x48];
    s32 unk104;
    s32 unk108;
    s32 unk10C;
    u8 pad110[0x18];
    s32 unk128;
    u8 pad12C[0xC];
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    u8 pad144[0x14];
    s32 unk158;
    u8 pad15C[0xC];
    s32 unk168;
    u8 pad16C[0x14];
    s32 unk180;
    s32 unk184;
    u8 pad188[0x1B4];
    s32 unk33C;
    s32 unk340;
    s32 unk344;
    s32 unk348;
    u8 pad34C[0x70];
    s32 unk3BC;
    s32 unk3C0;
    s32 unk3C4;
    s32 unk3C8;
    s32 unk3CC;
    u8 pad3D0[0x48];
    Vec3 unk418;
    u8 pad424[0x40];
    s32 unk464;
    u8 pad468[0x2C];
    s32 unk494;
    u8 pad498[0x2C];
    s32 unk4C4;
    u8 pad4C8[0x1F0];
    U7Port ports[4];
    u8 pad7D8[0x14];
    s32 unk7EC;
    u8 pad7F0[0xC];
    u8 unk7FC[0xCC];
    s32 unk8C8;
    s32 unk8CC;
    s32 unk8D0;
} U7Boss; /* size 0x8D4? */

typedef struct
{
    Motion spin;
    u8 pad24[0x24];
} Joint;

/* which buttons the player chose for each action */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 holdToThrust;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 boostButton;
    /* 0x10 */ s32 lockButton;
    /* 0x14 */ s32 thrustButton;
} U7Controls;

typedef struct
{
    s32 index;
} U7Level;

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 beatShift;
    /* 0x14 */ s32 time;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 damage;
} U7Rules;

typedef struct
{
    union
    {
        s32 words[5];
        s16 m[3][3];
    } rot;
    Vec3 pos;
} U7Matrix;

typedef struct
{
    /* 0x000 */ Glow glow;
    /* 0x01C */ Motion motion;
    /* 0x040 */ U7Matrix matrix;
    /* 0x060 */ Vec3 heading;
    /* 0x06C */ U7Matrix view;
    /* 0x08C */ Vec3 aim;
    /* 0x098 */ U7Matrix inverse;
    /* 0x0B8 */ s16 stickX;
    /* 0x0BA */ s16 stickY;
    /* 0x0BC */ Vec3 steer;
    /* 0x0C8 */ Vec3 force;
    /* 0x0D4 */ Vec3 unkD4;
    /* 0x0E0 */ Motion turning;
    /* 0x104 */ Motion lean;
    /* 0x128 */ u32 mode;
    /* 0x12C */ s32 unk12C;
    /* 0x130 */ s32 unk130;
    /* 0x134 */ s32 turn;
    /* 0x138 */ s32 muted;
    /* 0x13C */ s32 hurtTime;
    /* 0x140 */ s32 boostTime;
    /* 0x144 */ Vec3 boost;
    /* 0x150 */ s32 roll;
    /* 0x154 */ s32 unk154;
    /* 0x158 */ s32 thrust;
    /* 0x15C */ s32 wasThrust;
    /* 0x160 */ s32 boostStarted;
    /* 0x164 */ s32 dashStarted;
    /* 0x168 */ s32 isLocked;
    /* 0x16C */ s32 wasLocked;
    /* 0x170 */ s32 lockStarted;
    /* 0x174 */ s32 tapButton;
    /* 0x178 */ s32 tapStep; /* two quick taps of a direction make it dodge */
    /* 0x17C */ s32 tapTime;
    /* 0x180 */ s32 dodgePitch;
    /* 0x184 */ s32 dodgeYaw;
    /* 0x188 */ s32 unk188;
    /* 0x18C */ s32 cooldown;
    /* 0x190 */ u8 pad190[0x1C];
    /* 0x1AC */ Lock locks[6];
    /* 0x32C */ u8 node[0x10];
} U7Pilot;

#define POSE_PITCH (((Vec3 *) PSX_SPAD(0x1F800028))->x)
#define POSE_YAW (((Vec3 *) PSX_SPAD(0x1F80002C))->x)

extern U7Controls D_800A7960;
extern const u8 D_80014DD4[];
extern U7Rules D_800A7EB8;
extern const u8 D_80016174[];
extern const u8 D_80011FE8[];
extern s32 D_800A7EB0;

void func_80025BC8();
void func_80039128();
void func_800769C0();
void func_80026FD0();
void func_80078014();
void func_800796BC(Vec3 *arg0, Vec3 *arg1, s32 arg2);
s32 func_8007A938(s32 arg0);
void func_80079C58();
void func_80026EC8();
void func_8007A030();
void func_80078CBC();

#endif /* U7_H */
