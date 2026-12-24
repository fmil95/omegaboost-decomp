#ifndef MOVIE_H
#define MOVIE_H

#include "overlay.h"
#include "main_syms.h"
#include <libds.h>
#include <libgte.h>
#include <libgpu.h>

/* MOVIE.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} MovieRect; /* same as RECT */

/* double buffer for the picture strips */
typedef struct {
    s32 current;
    MovieRect rects[2];
    s32 unk14;
    s32 unk18;
    u8 data[2][0x7814];
} MovieBuffers;

typedef struct MovieTask {
    s32 unk0;
    s32 (*func)(struct MovieTask *);
    u8 pad8[0x3C];
} MovieTask; /* size 0x44 */

typedef struct {
    s16 current;
    s16 count;
    MovieTask *tasks;
} MovieList;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 (*start)();
    s32 unkC;
} MovieStep; /* size 0x10 */

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x3C];
} MovieSlot; /* size 0x44 */

typedef struct {
    /* 0x00 */ s32 buffers[10];
    /* 0x28 */ s16 id;
} MovieDecEnv;

typedef struct {
    /* 0x00 */ void *vlc[2];
    /* 0x08 */ void *image[2];
    /* 0x10 */ struct {
        s16 x, y, w, h;
    } rect[2];
    /* 0x20 */ s16 sliceX;
    /* 0x22 */ s16 sliceY;
    /* 0x24 */ s16 sliceW;
    /* 0x26 */ s16 sliceH;
    /* 0x28 */ s16 vlcId;
    /* 0x2A */ s16 imageId;
    /* 0x2C */ s16 rectId;
    /* 0x2E */ s16 done;
} MovieDecodeState;

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
} MovieObj_801224C8; /* size 0x4? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
} MovieObj_801224C8_2; /* size 0x8? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
} MovieObj_80122AB4; /* size 0x8? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} MovieObj_801219D4; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u16 unkC;
} MovieObj_801224AC; /* size 0xE? */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ void *unk8;
    /* 0x0C */ s32 unkC;
} MovieObj_801229A0; /* size 0x10? */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
} MovieObj_80121934; /* size 0x14? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0xC];
    /* 0x14 */ s8 *unk14;
} MovieObj_80120190; /* size 0x18? */

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0xC];
    /* 0x14 */ s8 *unk14;
} MovieObj_80120298; /* size 0x18? */

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ u8 pad14[0x4];
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ s32 unk30;
} MovieObj_80121820; /* size 0x34? */

typedef struct {
    s16 x, y, w, h;
} Rect16;

typedef struct {
    u32 *vlcbuf[2];
    u16 *imgbuf[2];
    Rect16 rect[2];
    Rect16 slice;
    s16 vlcid;
    s16 imgid;
    s16 rectid;
    s16 done;
    s32 inMemory;
} DecEnv;

/* a textured quad */
typedef struct {
    /* 0x00 */ CVECTOR color;
    /* 0x04 */ DVECTOR pos[4];
    /* 0x14 */ struct {
        u8 u, v;
        u16 attr; /* 0: palette, 1: texture page */
    } tex[4];
} CreditShape; /* size 0x24 */

/* a quad that comes in from below, waits and leaves */
typedef struct {
    /* 0x00 */ CreditShape shape;
    /* 0x24 */ s16 state; /* 1: enters, 2: waits, 3: leaves */
    /* 0x26 */ s16 wait; /* -1: does not stop, -2: stays */
    /* 0x28 */ DVECTOR speed;
    /* 0x2C */ DVECTOR start;
    /* 0x30 */ DVECTOR middle;
    /* 0x34 */ DVECTOR end;
    /* 0x38 */ DVECTOR pos;
} Credit; /* size 0x3C */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 isActive;
    /* 0x08 */ Credit credit;
} CreditTask;

extern u8 D_80122BCC[];
extern u8 D_80122CC4[];
extern MovieObj_80120190 D_80122D1C;
extern MovieObj_80120190 D_80122D34;
extern MovieObj_80120190 D_80122D4C;
extern MovieObj_80120190 D_80122D64;
extern MovieObj_80120190 D_80122D7C;
extern MovieObj_80120190 D_80122D94;
extern MovieObj_80120298 D_80122DAC;
extern CreditShape D_801238D8[];
extern s32 D_80124904;
extern DecEnv D_80125048;
extern s32 D_80125078;
extern s32 D_80125080;
extern MovieTask D_80125084[];
extern MovieList D_801255D4;
extern MovieStep *D_801255E0;
extern MovieBuffers D_801255E4;
extern MovieObj_801229A0 D_80134634;
extern s16 D_80134638;

void func_80120190(void);
void func_80120214(void);
void func_80120298(void);
void func_80120310(void);
void func_80120390(void);
void func_80120410(void);
void func_80120490(void);
void func_80121500(void);
void func_801217F0(MovieObj_80120190 *arg0, s32 arg1, s32 arg2);
void func_80121820(MovieObj_80121820 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_801219D4(void);
s32 func_80121A6C(MovieDecEnv *arg0, void *arg1);
void func_80121B04(MovieDecodeState *dec, s32 mode);
void func_80121B98(s32 arg0);
void func_80121C0C(void);
void func_80122208(CreditTask *arg0);
void func_80122354(CreditTask *arg0);
u32 func_801224AC(MovieObj_801224AC *arg0);
s32 func_801224C8(void *arg0, MovieObj_801224C8 *arg1);
void func_80122578(s32 arg0, s16 arg1);
s32 func_801225C8(void);
s32 func_80122658(MovieTask *arg0, MovieList *arg1);
void *func_80122698(void *arg0, s32 arg1);
s32 func_801226D0(MovieTask *arg0, MovieList *arg1);
void func_8012287C(s32 arg0, s32 arg1);
void func_80122928(s32 arg0);
s32 func_801229A0(void);
s32 func_80122A04(void);
void func_80122A58(void);
s32 func_80122AB4(void);
void func_80122B3C(void);
void func_80122B74(void);
void func_80122B8C(void);
u8 *func_80121C1C(u8 *dst, u8 *src, u32 size);
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 endFrame;
    /* 0x08 */ s16 x;
    /* 0x0A */ s16 y;
    /* 0x0C */ s16 width;
    /* 0x0E */ s16 height;
    /* 0x10 */ s32 mode; /* bit 0: 24-bit colour */
    /* 0x14 */ char *name; /* of the file */
} MovieInfo; /* size 0x18? */
extern s32 D_80122DC4;
extern s32 D_80122DC8;
typedef struct {
    s32 frame;
} MovieFrame;
extern MovieFrame D_80125038;
extern s32 D_8012507C;
s32 func_80121614(DecEnv *dec, MovieInfo *info);
void exit(int) __attribute__((noreturn));
void func_80121934(s32 arg0, void (*callback)(), MovieInfo *info);
/* a picture strip with one byte per pixel, as it comes from the disc */
typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ u32 size;
    /* 0x0C */ u8 padC[0x8];
    /* 0x14 */ u8 pixels[1];
} MovieStrip;
extern MovieStrip *D_80134640;
void func_8012273C(void);
/* a compressed frame */
typedef struct {
    /* 0x0 */ u16 size; /* of the decoded frame, in words */
    /* 0x2 */ u16 magic;
    /* 0x4 */ u16 width;
    /* 0x6 */ u16 height;
    /* 0x8 */ u16 dcSize; /* of the packed DC codes, in bytes */
    /* 0xA */ u8 data[1]; /* packed DC codes, then the bits of the AC codes */
} PackedFrame;
extern u32 D_80122CD8[][64]; /* AC codes by leading zeros and the 6 bits after them: length << 26 | code */
void func_80121CEC(PackedFrame *frame, u16 *dst);
s32 func_80121F74(CreditTask *obj);
/* what the BIOS leaves for each pad */
typedef struct {
    /* 0x00 */ u8 status;
    /* 0x01 */ u8 type;
    /* 0x02 */ u8 buttons[2];
    /* 0x04 */ u8 sticks[4];
    /* 0x08 */ u8 pad8[0x1A];
} PadBuffer; /* size 0x22 */
extern PadBuffer D_800A7DD8[2];
extern s32 D_8009C038;
/* what is drawn in one frame */
typedef struct {
    /* 0x00000 */ DISPENV disp;
    /* 0x00014 */ DRAWENV draw;
    /* 0x00070 */ u_long frontOt[8];
    /* 0x00090 */ u_long ot[0x400];
    /* 0x01090 */ u8 primitives[0x30000];
} FrameBuffer; /* size 0x31090 */
extern FrameBuffer D_800A7F28[2];
extern RECT D_8012012C; /* all of the video memory */
extern char D_80120134[];
extern u8 D_80124908[];
extern s32 D_80122DCC;
extern s32 D_80122DD0;
extern s32 D_80122DD4;
s32 func_80120A8C(MovieInfo *movie);
void func_8008ABBC();
void func_801224A4();
void func_801225C0();
extern RECT D_80120124; /* all of the video memory */
s32 func_80120510(MovieInfo *movie, s32 (*getFrame)(DecEnv *dec, MovieInfo *movie), s32 arg2, s32 arg3);
void func_80122920();
extern s32 StCdIntrFlag; /* set by the CD interrupt while the movie decoder is busy */
void func_801213D0(void);

#endif /* MOVIE_H */
