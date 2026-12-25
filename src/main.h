#ifndef MAIN_H
#define MAIN_H

#include "common.h"
#include "overlay.h"
#include "main_syms.h"

/* types */

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ u8 pad8[0xC];
    /* 0x14 */ s32 unk14;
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
    /* 0xA4 */ void (*draw)();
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

/* a loop of pictures: moves by the scroll speed and ends after `count` */
typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 y;
    /* 0x0C */ s32 count;
    /* 0x10 */ u8 *frames;
    /* 0x14 */ s32 frame;
    /* 0x18 */ s32 unk18;
} Obj_80065208;

/* the state behind the pause menu and the briefing */
typedef struct {
    /* 0x000 */ u8 unk0[0x154];
    /* 0x154 */ u8 unk154[0x1F0];
    /* 0x344 */ s32 state;
} Obj_8009C148;

typedef struct {
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x44];
    /* 0x60 */ s32 unk60;
} Obj_80065C68;

typedef struct FrameNode {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ struct FrameNode *next;
    /* 0x10 */ u8 pad10[0x28];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} FrameNode;

typedef struct {
    /* 0x0 */ FrameNode *first;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} FrameList;

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} Obj_80065CA0;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 size;
    /* 0x14 */ s32 speed;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 timer;
} Obj_800735A0;

typedef struct {
    /* 0x00 */ u8 pad0[0x3C];
    /* 0x3C */ Vec3 unk3C;
} Obj_8007B724;

/* a button of the ship's controls, and the frame before */
typedef struct {
    /* 0x0 */ s32 held;
    /* 0x4 */ s32 last;
    /* 0x8 */ s32 pressed;
    /* 0xC */ s32 released;
} Button; /* size 0x10 */

typedef struct {
    /* 0x0 */ s32 held;
    /* 0x4 */ s32 last;
    /* 0x8 */ s32 pressed;
} Trigger; /* size 0xC */

typedef struct {
    /* 0x000 */ u8 pad0[0x134];
    /* 0x134 */ s32 unk134;
    /* 0x138 */ u8 pad138[0x8];
    /* 0x140 */ s32 unk140;
    /* 0x144 */ s32 unk144;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 unk150;
    /* 0x154 */ s32 unk154;
    /* 0x158 */ Button button;
    /* 0x168 */ Trigger trigger;
} Controls;

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
} Obj_8007B7B4; /* size 0x8 */

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} Obj_8010A058; /* size 0x10 */

typedef struct {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ u8 padC[0x24];
    /* 0x30 */ Vec3 angle;
} Obj_8004EE14;

typedef struct {
    /* 0x0 */ void *unk0;
    /* 0x4 */ void *unk4;
    /* 0x8 */ void *unk8;
    /* 0xC */ SVec4 unkC;
} Obj_8005318C;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u8 pad10[0x18];
    /* 0x28 */ u32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} Obj_800A7EB8;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 delay;
    /* 0x08 */ s32 speed;
    /* 0x0C */ s32 size;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ void (*func)();
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 done;
} Obj_80057CC8;

typedef struct {
    /* 0x0 */ s32 timer;
    /* 0x4 */ void *parent;
    /* 0x8 */ void (*func)();
    /* 0xC */ s32 arg;
} DelayedCall; /* size 0x10 */

/* the CD player for the music */
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ DslLOC pos;
    /* 0x08 */ u8 pad8[0x14];
    /* 0x1C */ u8 unk1C[4];
    /* 0x20 */ u8 mode;
    /* 0x21 */ u8 pad21[0x7];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
} CdMusic;

typedef struct {
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ s16 unk8;
} Obj_8003B880;

/* animation from a table */
typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 time;
} AnimFrame; /* size 0x10 */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ void *pos;
    /* 0x10 */ AnimFrame *frames;
    /* 0x14 */ s32 count;
    /* 0x18 */ s32 timer;
    /* 0x1C */ s32 frame;
} FrameAnim; /* size 0x20 */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 size;
    /* 0x10 */ s32 speed;
    /* 0x14 */ s32 grow;
    /* 0x18 */ s32 timer;
} Obj_80054928;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 size;
    /* 0x14 */ s32 speed;
    /* 0x18 */ s32 grow;
    /* 0x1C */ s32 timer;
} Obj_8005E5F0;

typedef struct {
    /* 0x000 */ u8 pad0[0x14C];
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ u8 pad150[0x14];
    /* 0x164 */ s32 unk164[5];
} Obj_800A7AA8;

typedef struct {
    /* 0x0 */ s32 color;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 depth;
} Obj_80037114;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 pos;
    /* 0x0C */ s32 uv;
    /* 0x10 */ s32 size;
} SpritePacket; /* size 0x14 */

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u8 pad4[0x10];
} Obj_80060F54; /* size 0x14 */

typedef struct {
    /* 0x000 */ u8 pad0[0x794];
    /* 0x794 */ Obj_80060F54 unk794[5];
} Obj_80060F54_2;

/* the recording of the pad */
typedef struct {
    /* 0x00 */ s32 active;
    /* 0x04 */ s32 size;
    /* 0x08 */ s32 pos;
    /* 0x0C */ u8 *data;
    /* 0x10 */ u8 last[8];
    /* 0x18 */ s32 frames;
    /* 0x1C */ s32 ended;
    /* 0x20 */ s32 unk20;
} PadRecord;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0x34];
    /* 0x48 */ s32 unk48;
    /* 0x4C */ u8 pad4C[0x18];
    /* 0x64 */ s32 unk64;
} Obj_8004EE5C;

typedef struct {
    /* 0x00 */ u8 pad0[0x68];
    /* 0x68 */ s32 unk68;
} Obj_8009C034;

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 timer;
} Obj_80047714;

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 x;
    /* 0x14 */ s32 y;
    /* 0x18 */ s32 timer;
} Obj_80054754;

typedef struct {
    /* 0x0 */ void (*func)();
    /* 0x4 */ s32 unk4;
} ScriptStep;

typedef struct {
    /* 0x0 */ ScriptStep *step;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} Script; /* size 0x10 */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ s16 unk10;
} Obj_80078580;

typedef struct {
    /* 0x0 */ s32 timer;
    /* 0x4 */ s32 unk4;
} Obj_800574C0;

/* globals */

extern Obj_800A7BF0 D_800A7BF0;
extern KeyState D_8009C540;
extern TextStack D_8009C490;
extern u8 D_8001458C[];
extern Obj_800A7BF0 D_8010A178;
extern LoadState D_8010A188;
extern Task D_8010F200; /* the root of the tasks */
extern Heap D_8010F220;
extern u8 D_8009BAF8[6];
extern Obj_8009C148 D_8009C148;
extern char D_800167B0[];
extern FrameList D_800A7F14;
extern char D_80016794[];
extern Obj_8010A058 D_8010A058[10];
extern Obj_800A7EB8 D_800A7EB8;
extern char D_80018188[];
extern char D_80023480[];
extern char *D_80097C68[];
extern char D_8009C138[];
extern char D_8009BB0C[];
extern CdMusic D_8010F1B8;
extern char D_80014678[];
extern Obj_800A7AA8 D_800A7AA8;
extern PadRecord D_800A7980;
extern u8 D_800A2140[];
extern Obj_8009C034 *D_8009C034;
extern Obj_8010A100 D_8010A048;
extern char D_800138B4[];
extern s32 *D_80097DB8[];
extern s32 *D_80096C54[];
extern s32 *D_80096C70[];
extern s32 D_8009BD48[];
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
void printf(); /* does nothing: the debug output is compiled out */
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
s32 func_80025B9C(u32 arg0);
void func_80024CFC(Obj_8009C148 *arg0);
void func_80035994(void *arg0);
void func_8002628C(void);
void func_80065C68(Obj_80065C68 *arg0);
void func_80065CE0(void);
void func_800664D8(void);
void func_80066510(void);
void func_8004A26C(void *arg0, void *arg1, s32 arg2);
void func_80065240(Obj_80065208 *arg0);
void func_80065CA0(Obj_80065CA0 *arg0);
void func_800735A0(Obj_800735A0 *arg0);
void func_8007A4B4(Task **list, s32 *count);
s32 func_8007A320(void);
void func_8007B724(Obj_8007B724 *arg0);
void func_800343A4(Controls *arg0);
void func_800343E8(Controls *arg0);
void func_80034344(Controls *arg0);
void func_8006476C(void *arg0, s32 arg1);
void func_80072438(void *arg0);
void func_800729F8(void *arg0);
void func_8007BCD0(Obj_8007B7B4 *arg0);
void func_8007B868(Obj_8007B7B4 *arg0);
void func_800342FC(Controls *arg0);
s32 func_80036ED0(void);
void func_8004EE14(Obj_8004EE14 *arg0);
void func_800723CC(Vec3 *pos, Vec3 *angle);
void func_8005318C(Obj_8005318C *arg0);
s32 func_8007C044(void *arg0, s32 arg1);
s32 func_8007BF90(void *arg0, s32 arg1, s32 mode);
void func_80055F98(Obj_800A7EB8 *arg0);
void func_80056250(s32 arg0);
void func_80056184(void);
void func_80057CC8(Obj_80057CC8 *arg0);
void func_80057D14(Obj_80057CC8 *arg0);
void func_80057C74(Obj_80057CC8 *arg0);
void func_80063D24(DelayedCall *arg0);
void func_80076E34(u8 arg0, u8 *arg1);
s32 func_8007BDB4(char *name);
s32 func_8007BE00(char *name);
void func_800279F8(void *arg0);
void func_80027BF4(s32 arg0);
void func_8003802C(void *arg0);
void func_800381D8(void *arg0, s32 arg1);
void func_80045D30(void);
void func_8007A254(void);
char *func_80025A84(void);
void func_8002538C(Obj_8009C148 *arg0);
void func_80035404(void *arg0);
void func_80026328(void);
s32 func_800251C4(Obj_8009C148 *arg0);
void func_80034CD8(void *arg0);
void func_800262C4(void);
void func_8003B880(Obj_8003B880 *arg0);
void func_8005E598(FrameAnim *arg0);
void func_8005E538(FrameAnim *arg0);
void func_800651B0(Obj_80065208 *arg0);
void func_8006514C(Obj_80065208 *arg0);
void func_8005751C(Obj_800574C0 *arg0);
void func_800574C0(Obj_800574C0 *arg0);
s32 *func_80076780(s32 *arg0);
void func_80076894(s32 *arg0);
s32 func_8003A2CC(ListNode *node, Vec3 *out);
void func_8003B964(Vec3 *out);
void func_80054928(Obj_80054928 *arg0);
void func_8005E5F0(Obj_8005E5F0 *arg0);
void func_8007BD14(Obj_8007B7B4 *arg0);
void func_8007B7B4(Obj_8007B7B4 *arg0);
void func_8007BC70(void *arg0);
s32 func_800259DC(void);
void func_8003BC7C(void);
void func_8003D0F4(void);
void func_8005E2D8(void *arg0, void *pos, AnimFrame *frames, s32 count);
void func_80060F54(Obj_80060F54_2 *arg0);
void func_80076BBC(void);
void func_80077994(s32 arg0);
s32 func_8007C0D0(void *arg0, s32 arg1);
s32 func_8007BFD8(void *arg0, s32 size, void *src, s32 mode);
void func_8004EE5C(Obj_8004EE5C *arg0);
void func_8002621C(Obj_8004EE5C *arg0);
void func_80055F68(void);
void func_80077528(void);
void func_800771FC(void);
void func_80047784(Obj_80047714 *arg0);
void func_80047214(void *arg0);
void func_80047714(void *arg0);
void func_800548A0(void *arg0);
void func_80054754(void *arg0, s32 arg1, s32 *pos, s32 time);
void func_8005E4B0(void *arg0);
void func_8005E1E0(void *arg0, s32 arg1, s32 *pos, s32 time);
s32 func_80057258(void);
void func_80071544(Script *arg0);
s32 func_8007A938(s16 arg0);
s32 func_80025A4C(void);
s32 func_800561F0(s32 arg0);
void func_80076D28(void);

#endif /* MAIN_H */
