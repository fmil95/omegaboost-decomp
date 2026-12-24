#ifndef U8_H
#define U8_H

#include "overlay.h"
#include "main_syms.h"

/* U8.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 parts[4][4];
    /* 0x4C */ u8 pad4C[0xC];
    /* 0x58 */ s32 unk58;
    /* 0x5C */ u8 pad5C[0x20];
    /* 0x7C */ s32 r;
    /* 0x80 */ u8 pad80[0x8];
    /* 0x88 */ s32 g;
    /* 0x8C */ u8 pad8C[0x8];
    /* 0x94 */ s32 b;
} U8Body_8012A944;

typedef struct {
    /* 0x00 */ s32 modelA;
    /* 0x04 */ s32 modelB;
    /* 0x08 */ u8 *unk8;
} U8Part_8012AAD4;
typedef struct {
    /* 0x00 */ U8Part_8012AAD4 parts[4];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
} U8Body_8012AAD4;

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ u8 pad5C[0xC];
    /* 0x68 */ s32 unk68;
    /* 0x6C */ u8 pad6C[0x8];
    /* 0x74 */ s32 unk74;
    /* 0x78 */ u8 pad78[0x4];
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ u8 pad84[0x4];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ u8 pad90[0x4];
    /* 0x94 */ s32 unk94;
} U8Obj_80129ABC; /* size 0x98? */

typedef struct {
    Vec3 accel;
    Vec3 speed;
    Vec3 pos;
} U8Motion3;

typedef struct {
    U8Motion3 move;
    U8Motion3 spin;
    s32 rest[29];
} U8Body;

typedef struct {
    s32 unk0;
    s32 index;
    U8Body *bodies;
    s32 unkC;
} U8Slot;

extern s32 D_80120088;
extern s32 D_80128BE8[];
extern u8 D_80128D48[];
extern void *D_8012AF90;

void func_80128F40(void);
void func_80129ABC(U8Obj_80129ABC *arg0);
void func_8012A944(U8Body_8012A944 *arg0);
void func_8012A9DC(void *arg0);
void func_8012AAD4(void *arg0);
void func_8012ABE4(U8Part_8012AAD4 *parts);
void func_8012AF88(void);
extern u8 D_80128CB4[];
extern u8 D_801200D8[];
extern u8 D_80014DD4[];
void func_80039128();
void func_800769C0();
void func_80128D84(void *arg0);
typedef struct {
    s32 accel;
    s32 speed;
    s32 value;
} U8Color;

typedef struct {
    /* 0x00 */ U8Motion3 move;
    /* 0x24 */ U8Motion3 spin;
    /* 0x48 */ u8 pad48[0x18];
    /* 0x60 */ HitBox hit;
    /* 0x7C */ Lock lock;
} U8Part; /* size 0xBC */
typedef struct {
    u16 unk0;
    u16 count;
} U8PartModel;
typedef struct {
    /* 0x0 */ U8PartModel *model;
    /* 0x4 */ s32 index;
    /* 0x8 */ U8Part *parts;
    /* 0xC */ s32 unkC;
} U8Group; /* size 0x10 */
typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ U8Group groups[3];
    /* 0x3C */ u8 node[0x10];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 mode;
    /* 0x54 */ s32 step;
    /* 0x58 */ s32 stage;
    /* 0x5C */ s32 timer;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 health;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 voice;
    /* 0x74 */ U8Color red;
    /* 0x80 */ U8Color green;
    /* 0x8C */ U8Color blue;
} U8Boss; /* size 0x98 */
extern Vec3 D_80128BF4;
extern u8 D_80128C00[];
extern u8 D_80122A8C[];
extern u8 D_80125A30[];
extern u8 D_80128BC8[];
void func_8012A9A4();
void func_80128FA0(void *arg0);
void func_80129CB8(U8Boss *obj);
extern u8 D_80128C0C[];
void func_8012A318(U8Boss *obj);
void func_8004CE7C(U8Group *group, s32 isAlive);
void func_80129234(U8Boss *obj);
typedef struct {
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 push;
    /* 0x30 */ u8 pad30[0x14];
    /* 0x44 */ s32 radius;
} S9Mover;
s32 func_8012AA10(S9Mover *obj);
extern u8 D_80128D78[];
s32 func_8012AA10(S9Mover *obj);

#endif /* U8_H */
