#ifndef S8_H
#define S8_H

#include "overlay.h"
#include "main_syms.h"
#include "s3/missile_trail.h"
#include "starfield.h"

/* S8.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

/* angle that is pushed, damped and pulled back */
typedef struct
{
    s32 accel;
    s32 vel;
    s32 pos;
} S8Pitch;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ s8 unk2D;
    /* 0x2E */ s8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} S8Obj_80127B1C; /* size 0x54? */

typedef struct
{
    s16 id;
    s16 unk2;
} S8SoundHandle;

typedef struct
{
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} S8TrailDef;

typedef struct
{
    /* 0x00 */ s32 color[5];
    /* 0x14 */ Vec3 end;
    /* 0x20 */ Motion aim;
} S8Beam; /* size 0x44 */

typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Glow glow;
    /* 0x02C */ Lock lock;
    /* 0x06C */ u8 node[0x10];
    /* 0x07C */ Motion motion;
    /* 0x0A0 */ Motion spin;
    /* 0x0C4 */ S8Beam beam;
    /* 0x108 */ s32 delay;
    /* 0x10C */ s32 mode;
    /* 0x110 */ s32 unk110;
    /* 0x114 */ s32 unk114;
    /* 0x118 */ s32 health;
    /* 0x11C */ Vec3 beamStart;
    /* 0x128 */ Vec3 beamEnd;
    /* 0x134 */ s32 beamPhase;
    /* 0x138 */ void *owner;
} S8Turret;

extern const u8 D_80014DD4[];
extern const u8 D_80016174[];
extern const u8 D_80015208[];
extern s32 D_800A7C34;

void func_80025BC8();
void func_80039128();
void func_800769C0();
void func_80079C58();
void func_8005BA3C();
void func_80079DA8();
void func_80065954();
void func_80079BD0();
void func_8005C090();
void func_80079E34();
void func_80078A9C();
void func_8005E9D8();
void func_80026EC8();

#endif /* S8_H */
