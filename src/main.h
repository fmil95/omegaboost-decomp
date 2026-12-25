#ifndef MAIN_H
#define MAIN_H

#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* types */

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} Obj_800A7BF0;

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 *unk24;
} Obj_80038BAC;

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ void *unk2C;
} Obj_80038BD8;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 unk4[0x28];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
} KeyState;

/* the text cursor: a stack of states */
typedef struct {
    /* 0x00 */ s32 pos; /* x and y, 16 bits each */
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 color;
    /* 0x10 */ s32 mode;
} TextState; /* size 0x14 */

typedef struct {
    /* 0x00 */ TextState states[8];
    /* 0xA0 */ s32 depth;
} TextStack;

typedef struct {
    s16 x;
    s16 y;
} TextPos;

typedef struct {
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ void *unk8;
    /* 0xC */ void *unkC;
} Obj_8004CE44;

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x8];
    /* 0x3C */ s32 timer;
} Obj_80053A88;

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 timer;
} Obj_80054878;

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ void *unk4;
} Obj_80058534;

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} Obj_8005C090;

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ void *unk20;
} Obj_8005FFE8;

typedef struct {
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 unk48;
} Obj_80062F9C;

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 count;
    /* 0x10 */ u8 *frames;
    /* 0x14 */ s32 frame;
    /* 0x18 */ s32 unk18;
} Obj_80065208;

typedef struct {
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ u16 count;
} AnimHeader;

typedef struct {
    /* 0x0 */ AnimHeader *anim;
    /* 0x4 */ s32 start;
    /* 0x8 */ s32 frame;
    /* 0xC */ s32 end;
} AnimRange;

typedef struct {
    /* 0x000 */ u8 pad0[0x150];
    /* 0x150 */ s32 timer;
} Obj_8007445C;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x8];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
} LoadState;

/* the blocks of the heap, in order */
typedef struct HeapBlock {
    /* 0x0 */ struct HeapBlock *next;
    /* 0x4 */ s32 size;
} HeapBlock;

typedef struct {
    /* 0x0 */ HeapBlock *first;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ HeapBlock *free;
} Heap;

typedef struct {
    /* 0x00 */ u8 pad0[0x48];
    /* 0x48 */ s32 *unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ void *unk50;
} Obj_8007B790;

/* saved game: options, and progress with its checksum */
typedef struct {
    /* 0x0000 */ u8 pad0[0x240];
    /* 0x0240 */ s32 words[0x162A];
    /* 0x5AE8 */ s32 checksum;
} SaveData;

typedef struct {
    /* 0x000 */ u8 pad0[0x200];
    /* 0x200 */ s32 words[0x44];
    /* 0x310 */ s32 checksum;
} SaveHeader;

/* globals */

extern Obj_800A7BF0 D_800A7BF0;
extern KeyState D_8009C540;
extern TextStack D_8009C490;
extern u8 D_8001458C[];
extern Obj_800A7BF0 D_8010A178;
extern LoadState D_8010A188;
extern Obj_800A7BF0 D_8010F1B8;
extern Obj_800A7BF0 D_8010F1F8;
extern Task D_8010F200; /* the root of the tasks */
extern Heap D_8010F220;
/* functions */
void func_80024CDC(void);
void func_80027C44(s32* arg0);
void func_80038228(void);
void func_80049118(void);
void func_80050A4C(void);
void func_80053184(void);
void func_80057410(void);
void func_800574B0(void);
void func_800574B8(void);
void func_80064764(void);
void func_800647B0(void);
void printf(void);
void func_8007AAA8(void);
void puts(void);
void func_8007AAB8(void);
void func_8007AAC0(void);
void func_8007C1E0(void);
void func_80074B90(s32);
void func_80024758(void *arg0);
void func_800243E4(void *arg0);
void func_80024720(void *arg0);
s32 func_80076728(void);
s32 func_800259CC(void);
void func_80025A40(s32 arg0);
void func_80027F0C(s32 *timer);
void func_80027C64(void *arg0);
void func_80027F34(void *arg0, s32 time);
void func_80027F74(void);
void func_80034BE0(void *arg0);
void func_80034CB8(void);
void func_80034BA4(void *arg0);
void func_80038BAC(Obj_80038BAC *arg0);
void func_80038BD8(Obj_80038BD8 *arg0);
void func_8003D1C4(s32 x, s32 y);
s32 func_8003D200(void);
void func_8003D32C(s32 mode);
void func_8003D364(void);
void func_8003D390(void);
void func_80053A88(Obj_80053A88 *arg0);
void func_80054878(Obj_80054878 *arg0);
void func_80058534(Obj_80058534 *arg0);
void func_8005C090(Obj_8005C090 *arg0, s32 arg1, s32 arg2);
void func_8005E488(Obj_80054878 *arg0);
void func_8005FFE8(Obj_8005FFE8 *arg0);
void func_80062F9C(Obj_80062F9C *arg0);
void func_80063D04(s32 *timer);
void func_800647B8(s32 *arg0);
void func_80065208(Obj_80065208 *arg0);
void func_8007445C(Obj_8007445C *arg0);
void func_800759C0(void);
s32 func_80076738(void);
s32 func_80076748(void);
void func_80076750(s32 arg0, s32 arg1);
void func_800769A4(void);
void func_800769B0(void);
void func_800772BC(void);
Task *func_8007A22C(void);
void func_8007A360(Task **list);
void func_8007A2B0(void);
void func_8007A440(Task **list);
void func_8007A2E8(void);
s32 func_8007A77C(void);
void func_8007B764(Obj_8007B790 *arg0);
void func_8007B790(Obj_8007B790 *arg0);
int func_8007C1C0(char *name, u_long *addr, int mode);
s32 func_8007C1E8(void);
s32 func_8007C698(s32 *words, s32 count);
s32 func_8007C628(SaveData *arg0);
void func_8007C6C4(SaveData *arg0);
void func_8007C6F4(SaveHeader *arg0);

#endif /* MAIN_H */
