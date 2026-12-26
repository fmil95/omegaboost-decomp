#ifndef S3_BOSS_H
#define S3_BOSS_H

#include "s3.h"

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 pad4[0x18];
    /* 0x01C */ Vec3 pos;
    /* 0x028 */ u8 pad28[0x18];
    /* 0x040 */ s32 unk40[8];
    /* 0x060 */ u8 pad60[0x4C];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ u8 padB0[0x124];
    /* 0x1D4 */ Shadow shadows[6];
    /* 0x354 */ u8 pad354[0x30];
    /* 0x384 */ s32 state;
    /* 0x388 */ u8 pad388[0x18];
    /* 0x3A0 */ s32 unk3A0;
} S3Body_8012B6B4;

typedef struct
{
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ s32 unk10;
    /* 0x014 */ u8 pad14[0x18];
    /* 0x02C */ Vec3 pos;
    /* 0x038 */ u8 pad38[0x18];
    /* 0x050 */ s32 unk50[3];
    /* 0x05C */ u8 pad5C[0x68];
    /* 0x0C4 */ Shadow shadows[2];
    /* 0x144 */ u8 pad144[0x2C];
    /* 0x170 */ s32 unk170;
    /* 0x174 */ u8 pad174[0x8];
    /* 0x17C */ s32 unk17C;
    /* 0x180 */ u32 unk180;
} S3Body_8012B2C0;

typedef struct
{
    /* 0x00 */ u8 pad0[0x1190];
    /* 0x1190 */ s32 unk1190;
} S3Obj_801344F4; /* size 0x1194? */

typedef struct
{
    /* 0x00 */ s32 model;
    /* 0x04 */ void *owner;
    /* 0x08 */ Vec3 width; /* a spring: z is the width */
    /* 0x14 */ s32 index;
    /* 0x18 */ s32 health;
    /* 0x1C */ s32 broken;
    /* 0x20 */ s32 state;
    /* 0x24 */ s32 timer;
    /* 0x28 */ s32 wait;
    /* 0x2C */ s32 step; /* frame of the opening: 8 = open */
} S3BeamGun; /* size 0x30 */

typedef struct
{
    /* 0x00 */ s32 model;
    /* 0x04 */ void *owner;
    /* 0x08 */ s32 index;
    /* 0x0C */ s32 health;
    /* 0x10 */ s32 broken;
    /* 0x14 */ s32 state;
    /* 0x18 */ s32 timer;
    /* 0x1C */ s32 wait;
    /* 0x20 */ Vec3 glow; /* a spring: z is the size */
} S3Core; /* size 0x2C */

/* one of the two engines of the carrier */
typedef struct
{
    /* 0x000 */ u8 anim[0x10];
    /* 0x010 */ s32 model;
    /* 0x014 */ Motion motion;
    /* 0x038 */ Motion spin;
    /* 0x05C */ Vec3 points[4]; /* two for the glows, two for the locks */
    /* 0x08C */ Glow glows[2];
    /* 0x0C4 */ Lock locks[2];
    /* 0x144 */ Matrix matrix;
    /* 0x164 */ Vec3 *mount;
    /* 0x168 */ Vec3 *angle;
    /* 0x16C */ void *owner;
    /* 0x170 */ s32 damage; /* 0 = working */
    /* 0x174 */ s32 damageTimer;
    /* 0x178 */ s32 wait;
    /* 0x17C */ s32 state;
    /* 0x180 */ s32 unk180;
    /* 0x184 */ s32 health;
    /* 0x188 */ s32 broken;
} S3Engine; /* size 0x18C */

typedef struct
{
    /* 0x000 */ s32 model;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Motion spin;
    /* 0x04C */ Vec3 points[14]; /* eight for the glows, six for the locks */
    /* 0x0F4 */ Glow glows[8];
    /* 0x1D4 */ Lock locks[6];
    /* 0x354 */ Matrix matrix;
    /* 0x374 */ Vec3 *mount;
    /* 0x378 */ Vec3 *angle;
    /* 0x37C */ void *owner;
    /* 0x380 */ s32 isRight;
    /* 0x384 */ s32 state;
    /* 0x388 */ s32 timer;
    /* 0x38C */ s32 wait;
    /* 0x390 */ s32 health;
    /* 0x394 */ s32 broken;
    /* 0x398 */ Vec3 recoil; /* a spring */
} S3Arm; /* size 0x3A4 */

/* a mark on the radar */
typedef struct
{
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ s16 unk8;
    /* 0xA */ u8 padA[0x6];
} S3Mark; /* size 0x10 */

typedef struct
{
    /* 0x0000 */ Vec3 hull[30]; /* where it can explode */
    /* 0x0168 */ Vec3 points[13];
    /* 0x0204 */ Vec3 ports[26]; /* where the missiles come out */
    /* 0x033C */ Vec3 mounts[7]; /* engines, arms and radar marks */
    /* 0x0390 */ Vec3 ends[8];
    /* 0x03F0 */ Glow glows[30];
    /* 0x0738 */ Lock locks[39];
    /* 0x10F8 */ S3Mark marks[3];
    /* 0x1128 */ Motion motion;
    /* 0x114C */ Motion spin;
    /* 0x1170 */ s32 matrix[8];
    /* 0x1190 */ s32 health;
    /* 0x1194 */ s32 unk1194;
    /* 0x1198 */ s32 mode;
    /* 0x119C */ s32 step;
    /* 0x11A0 */ s32 timer;
    /* 0x11A4 */ s32 elapsed;
    /* 0x11A8 */ s32 nearTime;
    /* 0x11AC */ s32 startHealth;
    /* 0x11B0 */ s32 voice;
    /* 0x11B4 */ s32 voiceTime;
    /* 0x11B8 */ s32 visible;
    /* 0x11BC */ S3Engine engines[2];
    /* 0x14D4 */ S3Arm arms[2]; /* left and right */
    /* 0x1C1C */ S3BeamGun beams[4];
    /* 0x1CDC */ S3Core cores[3];
} S3Carrier;

extern S3Obj_801344F4 *D_80137880;
extern s32 D_80121DD8[];
extern u8 D_80121C24[];
extern u8 D_80121E2C[];
extern u8 D_80121E44[];
extern s32 D_80121720[];
extern u8 D_80121834[];
extern u8 D_80121AD4[];
extern s32 D_80121C38[];
extern s32 D_80121C90[];
extern u8 D_80121CB0[];
extern u8 D_80121D20[];
extern u8 D_80121D90[];
extern s32 D_801377C8[][10];
extern s32 D_80137868[][2];
extern u8 D_80121DF0[];
extern u8 D_80121C0C[];
extern u8 D_80121C40[];
extern u8 D_80121C60[];
extern u8 D_80121C70[];
extern u8 D_80121DC0[];

void func_8012B2C0(S3Body_8012B2C0 *arg0);
void func_8012B6B4(S3Body_8012B6B4 *arg0);
void func_801344F4(s32 arg0);
void func_80134564(void *arg0);
void func_801310FC(S3Carrier *obj);
void func_80132124(S3Carrier *obj);
void func_80133F1C(S3Carrier *obj);
void func_801327E0(S3Carrier *obj);
void func_80131530(S3Carrier *obj);
void func_8013333C(S3Carrier *obj);
void func_8012B9D0(void *arg0);
void func_8012C73C(S3Carrier *obj);
void func_8012DCEC(S3Carrier *obj);

#endif /* S3_BOSS_H */
