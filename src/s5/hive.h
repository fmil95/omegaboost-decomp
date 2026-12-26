#ifndef S5_HIVE_H
#define S5_HIVE_H

#include "s5.h"

/* the gun that turns on top of a pod */
typedef struct
{
    /* 0x00 */ Vec3 recoil;     /* spring */
    /* 0x0C */ Vec3 angle;
    /* 0x18 */ Vec3 center;
    /* 0x24 */ Vec3 muzzle;
    /* 0x30 */ PackedVec pos;
    /* 0x38 */ Glow glow;
    /* 0x54 */ Lock lock;
    /* 0x94 */ Vec3 flare;      /* spring */
    /* 0xA0 */ s32 health;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
} S5PodGun; /* size 0xC0 */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ S5PodGun gun;
} S5Pod;

typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ Matrix matrix;
    /* 0x068 */ Vec3 points[5];
    /* 0x0A4 */ Glow glow;
    /* 0x0C0 */ Lock locks[4];
    /* 0x1C0 */ u8 node[0x10];
    /* 0x1D0 */ S5Pod pods[6];
    /* 0x728 */ s32 health;
    /* 0x72C */ s32 maxHealth;
    /* 0x730 */ s32 unk730;
    /* 0x734 */ s32 mode;
    /* 0x738 */ s32 step;
    /* 0x73C */ s32 timer;
    /* 0x740 */ s32 swing;
    /* 0x744 */ s32 voice;
    /* 0x748 */ s32 isCrowded;
    /* 0x74C */ s32 unk74C;
    /* 0x750 */ u8 spring[0x14];
    /* 0x764 */ s32 charge;
    /* 0x768 */ s32 isAngry;
} S5Hive;

extern S5Hive *D_80132984;
extern SVec4 D_80121538[];
extern SVec4 D_80121614;
extern SVec4 D_8012161C;
extern Vec3 D_80121664;
extern Vec3 D_8012168C;
extern Vec3 D_801216F0;
extern u8 D_801216FC[];
extern Vec3 D_801216B4;
extern Vec3 D_801216C0;
extern u8 D_801216CC[];
extern u8 D_80121720[];
extern s32 D_80121738[];
extern s32 D_80121740[];
extern Vec3 D_801215BC[];    /* angles of the pods */
extern SVec4 D_80121520;
extern SVec4 D_80121528;
extern SVec4 D_80121530;
extern Vec3 D_80121568[];
extern Vec3 D_8012157C[];
extern Vec3 D_80121590[];
extern Vec3 D_801215A4[];
extern SVec4 D_80121604[];
extern u8 D_8012162C[];

s32 func_80131B5C(void);
void func_80131B6C(s32 arg0);
s32 func_80131B8C(void);
void func_80131BA4(void *arg0);
void func_8012C088(void *arg0);
void func_80131160(S5Hive *obj);
void func_8012DDD8(S5Hive *obj);
void func_8012C3E4(S5Hive *obj);
void func_8012E190(S5Hive *obj);
void func_8012E948(S5Hive *obj);
void func_8012F0D8(S5Hive *obj);
void func_8012FBAC(S5Hive *obj);
void func_8013042C(S5Hive *obj);
void func_80131D30(void);

#endif /* S5_HIVE_H */
