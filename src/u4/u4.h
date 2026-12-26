#ifndef U4_H
#define U4_H

#include "overlay.h"
#include "main_syms.h"
#include "stars.h"
#include "s4/burst.h"

/* U4.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x000 */ Vec3 center;
    /* 0x00C */ Star stars[0x100];
} U4Body_80126534; /* size 0x100C */

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} U4Obj_80121624; /* size 0x30? */

typedef struct {
    /* 0x00 */ u8 pad0[0xB4];
    /* 0xB4 */ s32 *unkB4;
    /* 0xB8 */ u8 padB8[0x10];
    /* 0xC8 */ s32 unkC8;
} U4Obj_80122664; /* size 0xCC? */

typedef struct {
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x38];
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ u8 pad78[0x11];
    /* 0x89 */ u8 unk89;
    /* 0x8A */ u8 unk8A;
    /* 0x8B */ u8 pad8B[0x3];
    /* 0x8E */ s16 unk8E;
    /* 0x90 */ u8 pad90[0x4];
    /* 0x94 */ s32 unk94;
    /* 0x98 */ u8 pad98[0xD];
    /* 0xA5 */ u8 unkA5;
    /* 0xA6 */ u8 unkA6;
    /* 0xA7 */ u8 padA7[0x3];
    /* 0xAA */ s16 unkAA;
    /* 0xAC */ u8 padAC[0x4];
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ u8 padB4[0x14];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ u8 padD8[0x18];
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ s32 unkF4;
} U4Obj_80121624_2; /* size 0xF8? */

extern s32 D_801206C8;
extern u8 D_80120778[];
extern u8 D_80120FBC[];
extern u8 D_801210F0[];

void func_8012137C(void);
void func_80121624(U4Obj_80121624_2 *arg0);
void func_80122664(U4Obj_80122664 *arg0);
void func_801229B0(void);
s32 func_801229BC(void);
void func_80126254(void *arg0, Vec3 *arg1);
void func_801262E8(Obj14_4 *arg0);
void func_80126310(void *arg0, Vec3 *arg1);
void func_80126460(Obj28_3 *arg0);
void func_8012650C(s32 arg0);
void func_80126534(void *arg0);
void func_80126F18(void);
void func_80126F6C(void);
void func_80126FA4(void *arg0, ObjC_11 *arg1);
void func_80126FE0(void *arg0);
void func_80127000(void *arg0);
void func_80126F64(void);
s32 *func_80126F20(void *arg0);
extern u8 D_80121180[];
extern u8 D_801206D8[];
extern u8 D_801206E8[];
extern const u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800769C0();
void func_80121198(void *arg0);
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ u8 pad48[0x5C];
    /* 0xA4 */ s32 mode;
    /* 0xA8 */ s32 step;
} U4Glider;
typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 current;
    /* 0x10 */ s32 previous;
    /* 0x14 */ s32 held;
} U4Pad;
extern U4Pad D_800A7960;
extern u8 D_8010A048[]; /* button assignment, two bytes per action */
void func_80123D7C(U4Glider *obj);
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ ModelAnim anim;
    /* 0x58 */ u8 pad58[0x50];
    /* 0xA8 */ s32 step;
} U4Swooper;
void func_80123844(U4Swooper *obj);
typedef struct {
    /* 0x00 */ ModelAnim anim;
    /* 0x10 */ Motion motion;
    /* 0x34 */ Motion spin;
    /* 0x58 */ Matrix matrix;
    /* 0x78 */ u8 node[0x10];
    /* 0x88 */ Glow glow;
    /* 0xA4 */ Lock lock;
    /* 0xE4 */ Vec3 core;
    /* 0xF0 */ s32 health;
    /* 0xF4 */ s32 mode;
    /* 0xF8 */ s32 step;
    /* 0xFC */ s32 unkFC;
    /* 0x100 */ s32 unk100;
    /* 0x104 */ s32 unk104;
} U4Crawler; /* size 0x108 */
void func_801219F8(U4Crawler *obj);
extern s32 D_80127020;
typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ s32 unkC;
} U4Node;

typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Motion spin;
    /* 0x30 */ Vec3 tip;
    /* 0x3C */ Glow glow;
    /* 0x58 */ Glow body;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ U4Node node;
    /* 0x88 */ Vec3 *parentPos;
    /* 0x8C */ Vec3 *parentRot;
    /* 0x90 */ void *model;
    /* 0x94 */ s32 length;
} U4Link;

typedef struct {
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ ModelAnim anim;
    /* 0x058 */ Glow glow;
    /* 0x074 */ Glow body;
    /* 0x090 */ s32 unk90;
    /* 0x094 */ U4Node node;
    /* 0x0A4 */ s32 unkA4;
    /* 0x0A8 */ s32 step;
    /* 0x0AC */ s32 timer;
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ s32 unkB4;
    /* 0x0B8 */ s32 visible;
    /* 0x0BC */ s32 unkBC;
    /* 0x0C0 */ s32 unkC0;
    /* 0x0C4 */ s32 unkC4;
    /* 0x0C8 */ s32 unkC8;
    /* 0x0CC */ Vec3 target;
    /* 0x0D8 */ U4Link links[7];
} U4Worm;
void func_801229CC(void *arg0);
extern U4Worm *D_80127024;
extern StarColors D_80121064;

void func_80126644(U4Body_80126534 *field);
void func_800668F4();
void func_80125434(U4Worm *obj);
extern CVECTOR D_80120F04;
extern SVECTOR D_801208BC[];
extern SVECTOR D_80120904[][8];
extern BurstUv D_80120F08[];
void func_80125ADC(void *arg0);
void func_80124C78(U4Worm *obj);
void func_801213DC(void *arg0);
void func_80122064(U4Crawler *obj);
extern u8 D_8010A120[];
extern s16 D_80120818[];
void func_801242C8(U4Worm *obj);
void func_80079DA8();
void func_80122CE8(U4Worm *obj);

#endif /* U4_H */
