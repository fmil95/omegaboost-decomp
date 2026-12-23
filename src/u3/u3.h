#ifndef U3_H
#define U3_H

#include "overlay.h"
#include "main_syms.h"
#include "stars.h"

/* U3.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U3Obj_80120810; /* size 0x5? */

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u8 pad6[0x2];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} U3Obj_80120C18; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} U3Obj_80121564; /* size 0x12? */

typedef struct {
    /* 0x00 */ u8 pad0[0x1D];
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ u8 unk1E;
    /* 0x1F */ u8 pad1F[0x21];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x18];
    /* 0x68 */ s32 unk68;
} U3Obj_80122FF4; /* size 0x6C? */

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ void *unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s8 unk1C;
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ s8 unk1E;
    /* 0x1F */ s8 unk1F;
    /* 0x20 */ u8 pad20[0x8];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ void *unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x4];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ u8 *unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ void *unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ u16 unk70;
    /* 0x72 */ s16 unk72;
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
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ u32 unkB0;
    /* 0xB4 */ u32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ u8 padBC[0x10];
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
} U3Obj_80121844; /* size 0xE4 */

extern s32 D_801206C8;
extern U3Obj_80120810 D_80120810;
extern u8 D_801208B8[];
extern u8 D_80120948[];
extern Obj8_2 *D_8012358C;

void func_80120BB8(void);
void func_80120C18(void *arg0);
void func_8012155C(void);
void func_80121564(Obj8_2 *arg0, Vec3 *arg1);
void func_80122A44(U3Obj_80121844 *arg0);
void func_80122EB8(Obj8_2 *arg0);
void func_80122FB0(void *arg0);
void func_80122FF4(U3Obj_80122FF4 *arg0);
void func_8012306C(void);
void func_80123098(void *arg0, Vec3 *arg1, Obj8_4 *arg2, s16 arg3);
void func_801231E4(Obj4C *arg0);
void func_801232EC(Obj4C *arg0);
void func_8012334C(void *arg0);
void func_801233AC(Obj1C *arg0);
void func_80123450(Obj1C *arg0);
void func_8012354C(void *arg0);
void func_8012356C(void *arg0);
extern u8 D_801209E0[];
extern u8 D_801206D0[];
extern u8 D_801206E0[];
extern u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800729F8();
void func_800769C0();
void func_801209F8(void *arg0);
typedef struct {
    /* 0x00 */ u8 pad0[0x74];
    /* 0x74 */ Motion motion;
    /* 0x98 */ Motion spin;
    /* 0xBC */ u8 padBC[0x18];
    /* 0xD4 */ s32 step;
    /* 0xD8 */ s32 timer;
} U3Wreck;
void func_80122474(U3Wreck *obj);
typedef struct {
    /* 0x00 */ Glow glow;
    /* 0x1C */ Lock lock;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ Trail trail;
    /* 0x74 */ Motion motion;
    /* 0x98 */ Motion spin;
    /* 0xBC */ u8 padBC[0x10];
    /* 0xCC */ s32 health;
    /* 0xD0 */ s32 mode;
    /* 0xD4 */ s32 step;
    /* 0xD8 */ s32 timer;
    /* 0xDC */ s32 phase;
} U3Raider;
void func_80121844(U3Raider *obj);
void func_80121D60(U3Raider *obj);
extern u8 D_80120818[];
extern u8 D_8012082C[];
typedef struct {
    /* 0x0 */ Vec3 center;
    /* 0xC */ Star stars[0x20];
} StarField;
void func_80120D1C(StarField *field);
/* the scratchpad while the stars are drawn; one word less than in the briefings */
typedef struct {
    /* 0x00 */ Vec3 center;
    /* 0x0C */ SVECTOR moved;
    /* 0x14 */ SVECTOR point;
    /* 0x1C */ s32 shift;
    /* 0x20 */ s32 size;
    /* 0x24 */ s32 limit;
    /* 0x28 */ DVECTOR screen;
    /* 0x2C */ DVECTOR last;
    /* 0x30 */ s32 width;
    /* 0x34 */ s32 height;
} SmallStarScratch;
#define SMALL_STAR_SCRATCH ((SmallStarScratch *) 0x1F800000)
#define SMALL_STAR_SIZE (((Vec3 *) 0x1F800020)->x)
#define SMALL_STAR_LIMIT (((Vec3 *) 0x1F800024)->x)
#define SMALL_STAR_WIDTH (((Vec3 *) 0x1F800030)->x)
#define SMALL_STAR_HEIGHT (((Vec3 *) 0x1F800034)->x)
typedef struct {
    CVECTOR near;
    CVECTOR far;
} StarColors;
extern StarColors D_80120770;

#endif /* U3_H */
