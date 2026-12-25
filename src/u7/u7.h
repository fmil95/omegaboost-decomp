#ifndef U7_H
#define U7_H

#include "overlay.h"
#include "main_syms.h"

/* U7.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ s32 model;
    /* 0x04 */ Motion motion;
    /* 0x28 */ WordPair offset;
} U7Bone;
typedef struct {
    /* 0x00 */ s32 model;
    /* 0x04 */ Vec3 angle;
    /* 0x10 */ WordPair offset;
} U7Cover;
typedef struct {
    /* 0x00 */ s32 model;
    /* 0x04 */ Motion motion;
    /* 0x28 */ WordPair offset;
    /* 0x30 */ Vec3 hand;
    /* 0x3C */ Vec3 direction;
} U7Limb;
typedef struct {
    /* 0x000 */ U7Limb head;
    /* 0x048 */ U7Bone joints[10];
    /* 0x228 */ U7Cover covers[4];
    /* 0x288 */ U7Limb limbs[5];
    /* 0x3F0 */ s32 idleTime; /* frames without a direction held */
    /* 0x3F4 */ s32 sway; /* counts to 0 from either side, then changes direction */
    /* 0x3F8 */ s32 breath;
    /* 0x3FC */ s32 side; /* leg that goes forward when it brakes */
    /* 0x400 */ s32 isBraking;
    /* 0x404 */ s32 unk404;
    /* 0x408 */ s32 unk408;
    /* 0x40C */ s32 unk40C;
    /* 0x410 */ s32 unk410;
} U7PilotBody;

/* one of the four launchers of the boss */
typedef struct {
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ Vec3 pos;
    /* 0x3C */ Vec3 dir;
} U7Port; /* size 0x48 */

typedef struct {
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

typedef struct {
    /* 0x000 */ u8 pad0[0x1AC];
    /* 0x1AC */ Shadow shadows[6];
} U7Body_80127144;

typedef struct {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 z;
    /* 0x08 */ s16 radius;
    /* 0x0A */ u8 padA[0xA];
    /* 0x14 */ s32 rotX;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 rotY;
    /* 0x24 */ s32 timer;
} U7Body_8012DAF0; /* size 0x28 */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U7Obj_801216F0; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U7Obj_801216F8; /* size 0x5? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x8];
    /* 0x0C */ s32 unkC;
} U7Obj_80127B78; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} U7Obj_80122DC0; /* size 0x12? */

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ Vec3 *unk4;
    /* 0x08 */ u8 pad8[0x8];
} U7Obj_8012D63C; /* size 0x10 */

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
} U7Obj_80122A68; /* size 0x28? */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} U7Obj_80122A94; /* size 0x30? */

typedef struct {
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

typedef struct {
    /* 0x00 */ u8 pad0[0x80];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
} U7Obj_8012C5B0; /* size 0x88? */

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ u8 pad7C[0x4];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
} U7Obj_8012C28C; /* size 0x9C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
} U7Obj_8012C580; /* size 0x9C? */

typedef struct {
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ u8 pad20[0xAC];
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
} U7Obj_8012CFA4; /* size 0xD4? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0x10];
    /* 0x14 */ s32 *unk14;
    /* 0x18 */ u8 pad18[0x10];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0xA4];
    /* 0xD0 */ s32 unkD0;
} U7Obj_8012D080; /* size 0xD4? */

typedef struct {
    /* 0x00 */ u8 pad0[0x104];
    /* 0x104 */ s32 unk104;
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 unk10C;
} U7Obj_80129A70; /* size 0x110? */

typedef struct {
    /* 0x00 */ u8 pad0[0x104];
    /* 0x104 */ s32 unk104;
    /* 0x108 */ s32 unk108;
    /* 0x10C */ s32 unk10C;
} U7Obj_80129E08; /* size 0x110? */

typedef struct {
    /* 0x00 */ u8 pad0[0xB8];
    /* 0xB8 */ s16 unkB8;
    /* 0xBA */ s16 unkBA;
    /* 0xBC */ u8 padBC[0x24];
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ u8 padE8[0x10];
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ u8 pad100[0x34];
    /* 0x134 */ s32 unk134;
} U7Obj_8012505C; /* size 0x138? */

typedef struct {
    /* 0x00 */ u8 pad0[0x134];
    /* 0x134 */ s32 unk134;
    /* 0x138 */ u8 pad138[0x8];
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 unk150;
} U7Obj_801271E0; /* size 0x154? */

typedef struct {
    /* 0x00 */ u8 pad0[0x158];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ s32 unk160;
    /* 0x164 */ s32 unk164;
    /* 0x168 */ s32 unk168;
    /* 0x16C */ s32 unk16C;
    /* 0x170 */ s32 unk170;
} U7Obj_80127234; /* size 0x174? */

typedef struct {
    /* 0x00 */ u8 pad0[0xE0];
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ s32 unkEC;
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ s32 unk100;
    /* 0x104 */ u8 pad104[0x30];
    /* 0x134 */ s32 unk134;
    /* 0x138 */ s32 unk138;
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 unk150;
    /* 0x154 */ u8 pad154[0x2C];
    /* 0x180 */ s32 unk180;
    /* 0x184 */ s32 unk184;
} U7Obj_80126FA8; /* size 0x188? */












typedef struct {
    /* 0x00 */ u8 pad0[0x434];
    /* 0x434 */ s32 unk434;
    /* 0x438 */ s32 unk438;
    /* 0x43C */ s32 unk43C;
    /* 0x440 */ u8 pad440[0x24];
    /* 0x464 */ s32 unk464;
    /* 0x468 */ s32 unk468;
    /* 0x46C */ s32 unk46C;
} U7Obj_80129844; /* size 0x470? */

typedef struct {
    /* 0x00 */ u8 pad0[0x494];
    /* 0x494 */ s32 unk494;
    /* 0x498 */ s32 unk498;
    /* 0x49C */ s32 unk49C;
    /* 0x4A0 */ u8 pad4A0[0x24];
    /* 0x4C4 */ s32 unk4C4;
    /* 0x4C8 */ s32 unk4C8;
    /* 0x4CC */ s32 unk4CC;
} U7Obj_80129A70_2; /* size 0x4D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x494];
    /* 0x494 */ s32 unk494;
    /* 0x498 */ s32 unk498;
    /* 0x49C */ s32 unk49C;
    /* 0x4A0 */ u8 pad4A0[0x24];
    /* 0x4C4 */ s32 unk4C4;
    /* 0x4C8 */ s32 unk4C8;
    /* 0x4CC */ s32 unk4CC;
} U7Obj_80129E08_2; /* size 0x4D0? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8DC];
    /* 0x8DC */ s32 unk8DC;
    /* 0x8E0 */ u8 pad8E0[0x10];
    /* 0x8F0 */ s32 unk8F0;
    /* 0x8F4 */ u8 pad8F4[0x10];
    /* 0x904 */ s32 unk904;
    /* 0x908 */ u8 pad908[0x10];
    /* 0x918 */ s32 unk918;
    /* 0x91C */ u8 pad91C[0x10];
    /* 0x92C */ s32 unk92C;
} U7Obj_80123B90; /* size 0x930? */

typedef struct {
    /* 0x00 */ u8 pad0[0x8C8];
    /* 0x8C8 */ s32 unk8C8;
    /* 0x8CC */ s32 unk8CC;
    /* 0x8D0 */ u8 pad8D0[0x4];
    /* 0x8D4 */ u8 *unk8D4;
    /* 0x8D8 */ s32 unk8D8;
    /* 0x8DC */ void *unk8DC;
    /* 0x8E0 */ s32 unk8E0;
    /* 0x8E4 */ u16 unk8E4;
    /* 0x8E6 */ s16 unk8E6;
    /* 0x8E8 */ u8 *unk8E8;
    /* 0x8EC */ s32 unk8EC;
    /* 0x8F0 */ void *unk8F0;
    /* 0x8F4 */ s32 unk8F4;
    /* 0x8F8 */ u16 unk8F8;
    /* 0x8FA */ s16 unk8FA;
    /* 0x8FC */ u8 *unk8FC;
    /* 0x900 */ s32 unk900;
    /* 0x904 */ void *unk904;
    /* 0x908 */ s32 unk908;
    /* 0x90C */ u16 unk90C;
    /* 0x90E */ s16 unk90E;
    /* 0x910 */ u8 *unk910;
    /* 0x914 */ s32 unk914;
    /* 0x918 */ void *unk918;
    /* 0x91C */ s32 unk91C;
    /* 0x920 */ u16 unk920;
    /* 0x922 */ s16 unk922;
    /* 0x924 */ u8 *unk924;
    /* 0x928 */ s32 unk928;
    /* 0x92C */ void *unk92C;
    /* 0x930 */ s32 unk930;
    /* 0x934 */ u16 unk934;
    /* 0x936 */ s16 unk936;
} U7Obj_80123248; /* size 0x938 */

typedef struct {
    Motion spin;
    u8 pad24[0x24];
} Joint;

extern s32 D_801206C8;
extern s32 D_8012072C[];
extern U7Obj_801216F0 D_801216F0;
extern U7Obj_801216F8 D_801216F8;
extern u8 D_80121798[];
extern u8 D_80121870[];
extern u8 D_80121C94[];
extern u8 D_80121D30[];
extern u8 D_80121D3C[];
extern u8 D_80121EA4[];
extern s32 D_8012DE14;
extern s32 D_8012DE18;
extern s32 D_8012DE1C;
extern s32 D_8012DE20;
extern s32 D_8012DE24;
/* which buttons the player chose for each action */
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 holdToThrust;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 boostButton;
    /* 0x10 */ s32 lockButton;
    /* 0x14 */ s32 thrustButton;
} U7Controls;
extern U7Controls D_800A7960;
extern U7Boss *D_8012DE28;
extern void *D_8012DE2C;

void func_80122098(void);
void func_801221CC(void);
s32 func_80122200(s32 arg0);
s32 func_80122210(s32 arg0);
void func_80122A68(U7Obj_80122A68 *arg0);
void func_80122A94(U7Obj_80122A94 *arg0);
void func_80122AB8(void *arg0, Vec3 *arg1, Vec3 *arg2);
void *func_80122DC0(void *arg0);
U7Boss *func_80123B80(void);
void func_80123B90(U7Obj_80123B90 *arg0);
void func_8012505C(U7Obj_8012505C *arg0);
void func_80126FA8(U7Obj_80126FA8 *arg0);
void func_80127144(U7Body_80127144 *arg0);
void func_801271E0(U7Obj_801271E0 *arg0);
void func_80127234(U7Obj_80127234 *arg0);
void func_80127278(void *arg0, Vec3 *target, s32 k, s32 drag);
void func_801273FC(void *arg0, s32 k, s32 drag);
void func_80127578(void *arg0, s32 arg1, s32 k, s32 drag);
void func_801276B0(void *arg0, s32 k, s32 drag);
void func_8012782C(void *arg0, s32 arg1);
void func_801279D8(void *arg0);
void func_80127B78(U7Obj_80127B78 *arg0, Vec3 *arg1);
void func_80127D4C(void *arg0);
void func_80128764(U7PilotBody *body);
void func_8012887C(U7PilotBody *body);
void func_80128974(U7PilotBody *body);
void func_80128A74(U7PilotBody *body);
void func_80128B38(U7PilotBody *body);
void func_801290E4(U7PilotBody *body);
void func_801291B8(U7PilotBody *body);
void func_8012928C(U7PilotBody *body);
void func_80129484(U7PilotBody *body);
void func_80129644(U7PilotBody *body);
void func_80129844(void);
void func_80129A70(void);
void func_80129C3C(void);
void func_80129E08(void);
void func_80129FC0(U7PilotBody *body);
void func_8012A208(void);
void func_8012B608(void *arg0);
void func_8012C220(void);
void func_8012C28C(U7Obj_8012C28C *arg0);
void func_8012C580(U7Obj_8012C580 *arg0);
void func_8012C5B0(U7Obj_8012C5B0 *arg0);
void func_8012CFA4(U7Obj_8012CFA4 *arg0);
void func_8012D080(U7Obj_8012D080 *arg0);
void func_8012D490(s32 *arg0);
void func_8012D4C8(void *arg0, Vec3 *arg1, void *arg2);
void func_8012D714(void *arg0);
void func_8012DAF0(U7Body_8012DAF0 *arg0);
void func_8012DC00(void);
void func_8012DC20(s32 *arg0);
void func_8012DD54(void *arg0, ObjC_11 *arg1);
void func_8012DD90(void *arg0);
void func_8012DDB4(void *arg0);
void func_8012DDD4(void *arg0);
void func_8012DDF4(void *arg0);
void func_8012DD4C(void);
s32 *func_8012DD08(void *arg0);
extern u8 D_80120710[];
extern u8 D_80120720[];
extern const u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800769C0();
void func_80121EC4(void *arg0);
void func_8012D868(DebrisField *arg0);
typedef struct {
    s32 unk0;
    u8 shift;
    u8 unk5[3];
} U7TrailDef;
typedef struct {
    s32 index;
} U7Level;
typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 beatShift;
    /* 0x14 */ s32 time;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 damage;
} U7Rules;
typedef struct {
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
    /* 0x70 */ s32 unk70;
} U7Missile; /* size 0x74 */
extern U7Rules D_800A7EB8;

void func_80122244(void *arg0, s32 arg1, s32 delay);
typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ u8 padC[0x3C];
} U7RigPart; /* size 0x48 */

typedef struct {
    /* 0x000 */ u8 pad0[0x13C];
    /* 0x13C */ s32 hidden;
    /* 0x140 */ u8 pad140[0x20C];
    /* 0x34C */ u8 gun[0x9C];
    /* 0x3E8 */ u8 body[0x300];
    /* 0x6E8 */ U7RigPart parts[4];
    /* 0x808 */ u8 pad808[0xCC];
    /* 0x8D4 */ Trail trails[5];
} U7Rig; /* size 0x938 */
void func_801236A4(U7Rig *obj);
extern u8 D_801216DC[];
typedef struct {
    union {
        s32 words[5];
        s16 m[3][3];
    } rot;
    Vec3 pos;
} U7Matrix;

typedef struct {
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
void func_80126958(U7Pilot *obj);
void func_80126308(U7Pilot *obj);
void func_801224F4(U7Missile *obj);
extern const u8 D_80016174[];
typedef struct {
    /* 0x00 */ s32 step;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 dashShift;
    /* 0x10 */ u8 pad10[4];
    /* 0x14 */ Trail main;
    /* 0x28 */ s32 length;
    /* 0x2C */ Trail trails[5];
    /* 0x90 */ Vec3 angles[5];
    /* 0xCC */ s32 active;
    /* 0xD0 */ s32 unkD0;
} U7Beams;
void func_8012C620(U7Beams *obj);
extern U7TrailDef D_80121A68;
extern U7TrailDef D_80121A98;
void func_80128DE8(U7PilotBody *body);
extern s32 D_80121B3C[];
extern s32 D_80121B54[];
extern s32 D_80121B6C[];
extern s32 D_80121B80[];
void func_80026FD0();
s32 func_8012D13C(s32 *timer);
typedef struct {
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ Vec3 angle;
    /* 0x28 */ PackedVec elbow;
    /* 0x30 */ Vec3 hand;
    /* 0x3C */ Vec3 direction;
} U7Arm;
void func_80127EEC(U7Arm *obj, PackedVec *pos, Vec3 *angle, s32 joint, s32 hand);
extern SVec4 D_80121910[];
extern SVec4 D_80121920[];
void func_80078014();
void func_800796BC(Vec3 *arg0, Vec3 *arg1, s32 arg2);
typedef struct {
    /* 0x000 */ u8 pad0[0x1C];
    /* 0x01C */ Vec3 offset;
    /* 0x028 */ u8 pad28[0xC];
    /* 0x034 */ Vec3 pos;
    /* 0x040 */ Matrix matrix;
    /* 0x060 */ Vec3 angle;
    /* 0x06C */ u8 pad6C[0x4C];
    /* 0x0B8 */ s16 stickX;
    /* 0x0BA */ s16 stickY;
    /* 0x0BC */ Vec3 speed;
    /* 0x0C8 */ u8 padC8[0x6C];
    /* 0x134 */ s32 turn;
} U7Steering;
void func_80125278(U7Steering *obj);
s32 func_8007A938(s32 arg0);
void func_801254A4(U7Pilot *obj);
void func_80123BEC(U7Pilot *obj);
void func_801220F8();
extern SVECTOR D_80121700;
extern u8 D_80121708[];
void func_80123248(U7Rig *obj);
/* pilot at the start of a boost */
typedef struct {
    /* 0x000 */ u8 pad0[0x8C];
    /* 0x08C */ Vec3 aim;
    /* 0x098 */ u8 pad98[0x20];
    /* 0x0B8 */ s16 stickX;
    /* 0x0BA */ s16 stickY;
    /* 0x0BC */ u8 padBC[0x7C];
    /* 0x138 */ s32 muted;
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 boostTime;
    /* 0x144 */ Vec3 boost;
    /* 0x150 */ s32 roll;
} U7Boost;
typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20[16];
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
} U7Marks;
typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
} U7Gun;
extern Vec3 D_801217BC;
extern Vec3 D_801217C8;
extern Vec3 D_801217D4;
extern Vec3 D_801217E0;
extern s32 D_800A7EF4;
void func_80079C58();
void func_80125838(U7Boost *obj);
void func_8012C8BC(U7Beams *obj);
extern u8 D_80121AA0[];
extern u8 D_80121AAC[];
void func_80026EC8();
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 last;
    /* 0x30 */ Glow glow;
    /* 0x4C */ s32 life;
    /* 0x50 */ s32 hit;
    /* 0x54 */ s32 fresh;
} U7Bullet; /* size 0x58 */
void func_80122BFC(U7Bullet *obj);
void func_80122D78(U7Bullet *obj);
typedef struct {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
} U7Kick;
typedef struct {
    /* 0x0 */ SVec4 *angles;
    /* 0x4 */ U7Kick *kick;
    /* 0x8 */ SVec4 step;
} U7Drift; /* size 0x10 */
void func_8012D63C(U7Drift *obj);
void func_80128C8C(U7PilotBody *body);
void func_80128260(U7PilotBody *body);
void func_80125AD4(U7Pilot *obj);
void func_8007A030();
void func_80078CBC();
/* scratchpad: working values of the pose */
typedef struct {
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ Vec3 angle;
    /* 0x34 */ Vec3 offset;
    /* 0x40 */ SVec4 dir;
    /* 0x48 */ u8 pad48[0x8];
    /* 0x50 */ DVECTOR stick;
} PoseScratch;
/* scratchpad: working values of the pose */
#define POSE_ANGLE ((Vec3 *) 0x1F800028)
#define POSE_OFFSET ((Vec3 *) 0x1F800034)
#define POSE_DIR ((SVec4 *) 0x1F800040)
#define POSE_STICK ((DVECTOR *) 0x1F800050)

/* one component of it at a time */
#define POSE_X (((Vec3 *) 0x1F800034)->x)
#define POSE_Y (((Vec3 *) 0x1F800038)->x)
#define POSE_Z (((Vec3 *) 0x1F80003C)->x)
#define POSE_DIR_X (((SVec4 *) 0x1F800040)->x)
#define POSE_DIR_Y (((SVec4 *) 0x1F800042)->x)
#define POSE_DIR_Z (((SVec4 *) 0x1F800044)->x)
#define POSE_PITCH (((Vec3 *) 0x1F800028)->x)
#define POSE_YAW (((Vec3 *) 0x1F80002C)->x)

#define POSE_SCRATCH ((PoseScratch *) 0x1F800000)
void func_8012B6F0(U7PilotBody *body);
void func_8012401C(U7Pilot *obj);
extern SVECTOR D_801217AC;
extern SVECTOR D_801217B4;
extern u8 D_801217A0[];
extern const u8 D_80011FE8[];
void func_8012A338(U7PilotBody *body);
extern s32 D_80121930[];
extern s32 D_800A7EB0;

#endif /* U7_H */
