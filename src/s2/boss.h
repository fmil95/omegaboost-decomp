#ifndef S2_BOSS_H
#define S2_BOSS_H

#include "s2.h"

/* gun turret of the stage 2 boss */
typedef struct
{
    /* 0x00 */ u8 *model;
    /* 0x04 */ Glow glow;
    /* 0x20 */ Lock lock;
    /* 0x60 */ Vec3 pos;
    /* 0x6C */ Motion spin;
    /* 0x90 */ Matrix matrix;
    /* 0xB0 */ s32 health;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 isActive;
} S2Turret; /* size 0xC4 */

/* a gun of the boss */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ u8 *model;
    /* 0x4C */ Glow glow;
    /* 0x68 */ Lock lock;
    /* 0xA8 */ s32 isActive;
    /* 0xAC */ s32 maxHealth;
    /* 0xB0 */ s32 health;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
} S2Gun; /* size 0xBC */

/* the flame of an engine; it goes out with the gun it belongs to */
typedef struct
{
    /* 0x00 */ s32 gun;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 size;
    /* 0x10 */ s32 color;
    /* 0x14 */ s32 unk14;
} S2Engine; /* size 0x18 */

typedef struct
{
    /* 0x0000 */ u8 anim[0x10];
    /* 0x0010 */ Motion motion;
    /* 0x0034 */ Motion spin;
    /* 0x0058 */ Vec3 core;
    /* 0x0064 */ Vec3 unk64[2];
    /* 0x007C */ Vec3 vents[5];
    /* 0x00B8 */ Vec3 engines[18];
    /* 0x0190 */ Vec3 mounts[4]; /* of the turrets */
    /* 0x01C0 */ Vec3 front; /* the boss fires when the player is close to one of these */
    /* 0x01CC */ Vec3 back;
    /* 0x01D8 */ Vec3 hatch;
    /* 0x01E4 */ Vec3 tubes[4];
    /* 0x0214 */ Glow glows[3];
    /* 0x0268 */ Lock locks[5];
    /* 0x03A8 */ Matrix matrix;
    /* 0x03C8 */ Vec3 gunPoints[20];
    /* 0x04B8 */ s32 node;
    /* 0x04BC */ s32 unk4BC;
    /* 0x04C0 */ u8 pad4C0[0x8];
    /* 0x04C8 */ S2Gun guns[20];
    /* 0x1378 */ S2Turret turrets[4];
    /* 0x1688 */ s32 unk1688;
    /* 0x168C */ s32 unk168C;
    /* 0x1690 */ s32 health;
    /* 0x1694 */ s32 unk1694;
    /* 0x1698 */ s32 voice;
    /* 0x169C */ s32 voiceTimer;
    /* 0x16A0 */ s32 mode;
    /* 0x16A4 */ s32 step;
    /* 0x16A8 */ s32 timer;
    /* 0x16AC */ s32 tubeTimer;
    /* 0x16B0 */ S2Engine flames[18];
} S2Boss;

#define initPartGlow(glow, at, radius, power) \
    { \
        void *point = at; \
        (glow).type = 1; \
        (glow).unk1 = 0; \
        (glow).unk2 = 0; \
        (glow).unk3 = 0; \
        (glow).strength = power; \
        (glow).unk6 = 0; \
        (glow).unk8 = 0; \
        (glow).unkC = 0; \
        (glow).pos = point; \
        (glow).size = radius; \
        (glow).unk18 = 1; \
    }

#define initPartLock(lock, at, radius, count, target) \
    { \
        void *point = at; \
        void *self = target; \
        s32 kind = count; \
        (lock).type = 4; \
        (lock).unk1 = 0; \
        (lock).unk2 = 0; \
        (lock).unk3 = 0; \
        (lock).unkC = 0; \
        (lock).pos = point; \
        (lock).size = radius; \
        (lock).unk18 = -0x424; \
        (lock).unk1C = kind; \
        (lock).owner = self; \
        (lock).unk28 = 0; \
        (lock).unk24 = 0; \
        (lock).unk2C = 0; \
        (lock).unk30 = 0; \
        (lock).unk38 = 1; \
        (lock).unk3C = 1; \
    }

/* a turret of the boss starts at the origin; the body moves it later */
#define initTurret(turret, base, flag, boss) \
    { \
        (turret).model = base; \
        initPartGlow((turret).glow, &(turret).pos, 0x800, 0) \
            initPartLock((turret).lock, &(turret).pos, 0x8000, 4, boss)(turret) \
                .pos.x = 0; \
        (turret).pos.y = 0; \
        (turret).pos.z = 0; \
        (turret).spin.accel.x = 0; \
        (turret).spin.accel.y = 0; \
        (turret).spin.accel.z = 0; \
        (turret).spin.speed.x = 0; \
        (turret).spin.speed.y = 0; \
        (turret).spin.speed.z = 0; \
        (turret).spin.pos.x = 0; \
        (turret).spin.pos.y = 0; \
        (turret).spin.pos.z = 0; \
        *(s32 *) &(turret).matrix = 0x1000; \
        (turret).matrix.m[1] = 0; \
        (turret).matrix.m[2] = 0x1000; \
        (turret).matrix.m[3] = 0; \
        (turret).matrix.m[4] = 0x1000; \
        (turret).matrix.t[0] = 0; \
        (turret).matrix.t[1] = 0; \
        (turret).matrix.t[2] = 0; \
        (turret).health = 0x64; \
        (turret).unkB4 = 0; \
        (turret).unkB8 = 0; \
        (turret).unkBC = flag; \
        (turret).isActive = 1; \
    }

#define moveMatrix(m, pos) \
    { \
        s32 x = (pos).x; \
        s32 y = (pos).y; \
        s32 z = (pos).z; \
        (m).t[0] = x; \
        (m).t[1] = y; \
        (m).t[2] = z; \
    }

extern S2Boss *D_80132CF8;
extern u8 D_801214C8[];
extern u8 D_801214DC[];
extern u8 D_801214F4[];
extern u8 D_8012150C[];
extern SVECTOR D_801214B0;
extern SVECTOR D_801214B8;
extern SVECTOR D_801214C0;
extern Vec3 D_8012148C;
extern Vec3 D_80121498;
extern s32 D_80121268[];
extern u8 D_80121274[];
extern u8 D_8012139C[];
extern u8 D_801211A0[];
extern s16 D_80121240[];
extern s32 D_80132CA4[];
extern s32 D_8012140C[];
extern s32 D_801213C4[];
extern u8 D_801214A4[];
extern u8 D_80121454[];
extern SVec4 D_8012146C[][2]; /* muzzles of the turrets, two for each kind */

void func_80124678(S2Turret *arg0);
s32 func_80128734(void);
void func_801278D4(S2Boss *obj);
void func_80127F40(S2Boss *obj);
void func_80127010(S2Boss *obj);
void func_801249D4(void *arg0);
void func_80125370(S2Boss *obj);

#endif /* S2_BOSS_H */
