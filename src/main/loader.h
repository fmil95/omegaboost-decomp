#ifndef MAIN_LOADER_H
#define MAIN_LOADER_H

#include "main.h"

/* the parts of a TIM file */
typedef struct
{
    /* 0x00 */ s32 id;
    /* 0x04 */ s32 mode;
    /* 0x08 */ s32 clutSize;
    /* 0x0C */ RECT *clutRect;
    /* 0x10 */ u_long *clut;
    /* 0x14 */ s32 imageSize;
    /* 0x18 */ RECT *imageRect;
    /* 0x1C */ u_long *image;
} TimFile;

typedef struct
{
    s32 active;
    s32 size;
    s32 pos;
    u8 *data;
} RecordHead;

/* the part of the recorder after its header */
typedef struct
{
    u8 last[8];
    s32 frames;
    s32 unkC;
    s32 held;
} RecordState;

/* the sounds of a stage: the header of the bank, its samples, and the songs */
typedef struct
{
    /* 0x0 */ char *header;
    /* 0x4 */ char *body;
    /* 0x8 */ char *songs;
} SoundFiles;

extern u_char D_80098A4C[];
extern char *D_80097FC0[];
extern char *D_80098064[][41];
extern const char D_8001812C[];
extern const char D_80018140[];
extern const char D_80017294[];
extern char *D_80098A00[];
extern char *D_80098584[][41];
extern const char D_80018118[];
extern SoundFiles *D_800984E0[];

void func_800766EC(s32 arg0);
s32 func_80076728(void);
s32 func_80076738(void);
s32 func_80076748(void);
void func_80076750(s32 arg0, s32 arg1);
void func_800769A4(void);
void func_800769B0(void);
void func_800772BC(void);
void func_80076E34(u8 arg0, u8 *arg1);
u_long *func_80076780(u_long *arg0);
void func_80076894(s32 *arg0);
void func_80076BBC(void);
void func_80077994(s32 arg0);
s32 func_80077528(void);
void func_800771FC(void);
void func_80076D28(void);
u8 *func_80077908(u8 *arg0);
void func_80077A00(void);
void func_800770B8(void);
void func_80077A7C(void);
void func_80076D90(u8 arg0, u8 *arg1);
void func_80076C28(void);
void func_8007713C(s32 arg0);
void func_800769C0(const char *name, s32 channel, s32 length, s32 arg3);
void func_80076E80(void);
void func_80076F88(void);
void func_800766A8(void);
void func_80076ABC(const char *name, s32 channel, s32 length, s32 arg3);
s32 func_800772F4(void);
s32 func_80077228(void);
void func_80075E24(void);
void func_80076324(void);
void func_80076558(void);
void func_80075C6C(void);
void func_800759CC(void);
void func_80075AB4(void);
void func_800768F0(void);
void func_80076CD4(void);

#endif /* MAIN_LOADER_H */
