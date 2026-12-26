#ifndef U7_TRAIL_H
#define U7_TRAIL_H

#include "u7.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U7Obj_801216F0; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U7Obj_801216F8; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} U7Obj_80122DC0; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
} U7Obj_80122A68; /* size 0x28? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ void *unk2C;
} U7Obj_80122A94; /* size 0x30? */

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
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ s8 unk32;
    /* 0x33 */ s8 unk33;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ void *unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
} U7Obj_80122BFC; /* size 0x58 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8DC];
    /* 0x8DC */ void *unk8DC;
    /* 0x8E0 */ u8 pad8E0[0x10];
    /* 0x8F0 */ void *unk8F0;
    /* 0x8F4 */ u8 pad8F4[0x10];
    /* 0x904 */ void *unk904;
    /* 0x908 */ u8 pad908[0x10];
    /* 0x918 */ void *unk918;
    /* 0x91C */ u8 pad91C[0x10];
    /* 0x92C */ void *unk92C;
} U7Obj_80123B90; /* size 0x930? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8C8];
    /* 0x8C8 */ s32 unk8C8;
    /* 0x8CC */ s32 unk8CC;
    /* 0x8D0 */ u8 pad8D0[0x4];
    /* 0x8D4 */ U7Obj_801216F0 *unk8D4;
    /* 0x8D8 */ s32 unk8D8;
    /* 0x8DC */ void *unk8DC;
    /* 0x8E0 */ s32 unk8E0;
    /* 0x8E4 */ u16 unk8E4;
    /* 0x8E6 */ s16 unk8E6;
    /* 0x8E8 */ U7Obj_801216F0 *unk8E8;
    /* 0x8EC */ s32 unk8EC;
    /* 0x8F0 */ void *unk8F0;
    /* 0x8F4 */ s32 unk8F4;
    /* 0x8F8 */ u16 unk8F8;
    /* 0x8FA */ s16 unk8FA;
    /* 0x8FC */ U7Obj_801216F0 *unk8FC;
    /* 0x900 */ s32 unk900;
    /* 0x904 */ void *unk904;
    /* 0x908 */ s32 unk908;
    /* 0x90C */ u16 unk90C;
    /* 0x90E */ s16 unk90E;
    /* 0x910 */ U7Obj_801216F0 *unk910;
    /* 0x914 */ s32 unk914;
    /* 0x918 */ void *unk918;
    /* 0x91C */ s32 unk91C;
    /* 0x920 */ u16 unk920;
    /* 0x922 */ s16 unk922;
    /* 0x924 */ U7Obj_801216F8 *unk924;
    /* 0x928 */ s32 unk928;
    /* 0x92C */ void *unk92C;
    /* 0x930 */ s32 unk930;
    /* 0x934 */ u16 unk934;
    /* 0x936 */ s16 unk936;
} U7Obj_80123248; /* size 0x938 */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Trail trail;
    /* 0x38 */ s32 state;
    /* 0x3C */ s32 port;
    /* 0x40 */ s32 end;
    /* 0x44 */ s32 beatShift;
    /* 0x48 */ s32 time;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ Glow glow;
    /* 0x70 */ s32 *unk70;
} U7Missile; /* size 0x74 */

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ u8 padC[0x3C];
} U7RigPart; /* size 0x48 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x13C];
    /* 0x13C */ s32 hidden;
    /* 0x140 */ u8 pad140[0x20C];
    /* 0x34C */ u8 gun[0x9C];
    /* 0x3E8 */ u8 body[0x300];
    /* 0x6E8 */ U7RigPart parts[4];
    /* 0x808 */ u8 pad808[0xCC];
    /* 0x8D4 */ Trail trails[5];
} U7Rig; /* size 0x938 */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 last;
    /* 0x30 */ Glow glow;
    /* 0x4C */ s32 life;
    /* 0x50 */ s32 hit;
    /* 0x54 */ s32 fresh;
} U7Bullet; /* size 0x58 */

extern U7Obj_801216F0 D_801216F0;
extern U7Obj_801216F8 D_801216F8;
extern U7Boss *D_8012DE28;
extern u8 D_801216DC[];
extern SVECTOR D_80121700;
extern u8 D_80121708[];

s32 func_80122200(s32 arg0);
s32 func_80122210(s32 arg0);
void func_80122A68(U7Obj_80122A68 *arg0);
void func_80122A94(U7Obj_80122A94 *arg0);
void func_80122AB8(void *arg0, Vec3 *arg1, Vec3 *arg2);
void *func_80122DC0(void *arg0);
U7Boss *func_80123B80(void);
void func_80123B90(U7Obj_80123B90 *arg0);
void func_80122244(void *arg0, s32 *arg1, s32 delay);
void func_801236A4(U7Rig *obj);
void func_801224F4(U7Missile *obj);
void func_80123BEC(U7Pilot *obj);
void func_80123248(U7Rig *obj);
void func_80122BFC(U7Bullet *obj);
void func_80122D78(U7Bullet *obj);

#endif /* U7_TRAIL_H */
