#ifndef U9_H
#define U9_H

#include "overlay.h"
#include "main_syms.h"
#include "shot.h"

/* U9.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U9Obj_8012079C; /* size 0x5? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} U9Obj_80121AE0; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ void *unk48;
    /* 0x4C */ s32 unk4C;
} U9Obj_80124EFC; /* size 0x50? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ u8 pad2A[0x2];
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 unk2E;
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
} U9Obj_80124EFC_2; /* size 0x50 */

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 unk70;
} U9Obj_8012226C; /* size 0x74? */

extern s32 D_801206C8;
extern U9Obj_8012079C D_8012079C;
extern u8 D_80121754[];
extern u8 D_80121760[];
extern u8 D_80121768[];
extern u8 D_801217F4[];
extern u8 D_80121890[];
extern u8 D_801218A0[];
extern Obj4C_2 *D_8012556C;

void func_80121A80(void);
void func_80121AE0(void *arg0, Vec3 *arg1);
void func_80122230(Obj8C *arg0);
void func_8012226C(U9Obj_8012226C *arg0);
void func_80124DE8(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80124EFC(U9Obj_80124EFC_2 *arg0);
void func_801250F0(s32 arg0);
void func_80125160(void *arg0);
void func_80125180(void *arg0);
void func_80125278(Obj4C_2 *arg0);
void func_801253C4(void);
void func_801253DC(void);
void func_8012542C(void);
void func_80125440(s32 arg0);
void func_80125468(Obj4C_3 *arg0);
void func_80125530(Obj4C_3 *arg0);
extern u8 D_801206D4[];
extern u8 D_801206E4[];
extern u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800769C0();
void func_801218B0(void *arg0);
typedef struct {
    /* 0x000 */ s32 models[2][4];
    /* 0x020 */ u8 pad20[0x18];
    /* 0x038 */ Vec3 pos;
    /* 0x044 */ u8 pad44[0x30];
    /* 0x074 */ s32 mtx[8];
    /* 0x094 */ u8 pad94[0x1C];
    /* 0x0B0 */ Shadow shadows[5];
    /* 0x1F0 */ u8 pad1F0[0x48];
    /* 0x238 */ s32 visible;
} U9Boss; /* size 0x23C? */
void func_80122BA4(U9Boss *obj);
void func_80066CAC();
/* one axis: acceleration, speed and value */
typedef struct {
    s32 accel;
    s32 speed;
    s32 value;
} U9Axis;

typedef struct {
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ ModelAnim turretAnim;
    /* 0x020 */ Motion motion;
    /* 0x044 */ Motion spin;
    /* 0x068 */ U9Axis pitch;
    /* 0x074 */ Matrix matrix;
    /* 0x094 */ Glow glow;
    /* 0x0B0 */ Lock locks[5];
    /* 0x1F0 */ Vec3 points[4];
    /* 0x220 */ u8 node[0x10];
    /* 0x230 */ s32 health;
    /* 0x234 */ s32 unk234;
    /* 0x238 */ s32 visible;
    /* 0x23C */ s32 unk23C;
    /* 0x240 */ s32 mode;
    /* 0x244 */ s32 step;
    /* 0x248 */ s32 timer;
    /* 0x24C */ s32 animTimer;
    /* 0x250 */ s32 turretTimer;
} U9Tank;
void func_801226B0(U9Tank *obj);
extern u8 D_80121668[];
extern u8 D_80121670[];
extern u8 D_80121678[];
extern u8 D_8012165C[];
extern s32 D_80120840[];
s32 func_800714DC();
extern s32 D_80125560;
extern s32 D_80125564;
extern s32 D_80125568;
void func_80124DE0();
extern Vec3 D_80121650;
s32 func_80122290(void *arg0);
void func_80122FCC(U9Tank *obj);
void func_800735E0();
void func_80064F04();
void func_8005C0A4();
extern u8 D_80121680[];
void func_8012460C(U9Tank *obj);
void func_80067358();
void func_8005E3F4();
void func_8003B7D8();
extern u8 D_80016174[];
extern u8 D_801216B8[];
void func_80123854(U9Tank *obj);
void func_80079C58();
extern Vec3 D_80121694[];
void func_80121C8C(HomingShot *obj);
void func_80121C8C(HomingShot *obj);

#endif /* U9_H */
