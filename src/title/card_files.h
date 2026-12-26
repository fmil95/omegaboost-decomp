#ifndef TITLE_CARD_FILES_H
#define TITLE_CARD_FILES_H

#include "title.h"

typedef struct
{
    /* 0x00 */ u8 pad0[0x260];
    /* 0x260 */ s32 unk260;
    /* 0x264 */ s32 unk264;
    /* 0x268 */ s32 unk268;
} TitleObj_8013471C; /* size 0x26C? */

typedef struct
{
    char c[2];
} SaveMagic;

typedef struct
{
    u16 colors[16];
} IconClut;

typedef struct
{
    u16 pixels[0x40];
} IconFrame;

typedef struct
{
    SaveMagic magic;
    u8 type;
    u8 blocks;
    char title[0x40];
    u8 reserved[0x1C];
    IconClut clut;
    IconFrame frames[3];
} SaveHeader;

/* what the title of a saved game shows */
typedef struct
{
    /* 0x00 */ s32 zone;
    /* 0x04 */ s32 isHard;
} SaveInfo;

typedef struct
{
    /* 0x000 */ SaveHeader header;
    /* 0x200 */ SaveInfo info;
} SaveTitle;

/* times are counted in frames, 30 a second */
#define TO_SECONDS(frames) ((frames) / 30)

#define TO_MINUTES(frames) ((frames) / (60 * 30))
#define TO_HOURS(frames) ((frames) / (60 * 60 * 30))

typedef struct
{
    /* 0x000 */ SaveHeader header;
    /* 0x200 */ u8 pad200[0x60];
    /* 0x260 */ s32 time; /* in frames */
    /* 0x264 */ s32 accuracy; /* 0x1000 = 100 */
} ReplayTitle;

typedef struct
{
    u8 name[0x28];
} CardFile;

extern IconClut D_80138374, D_80138514;
extern IconFrame D_80138394, D_80138414, D_80138494;
extern IconFrame D_80138534, D_801385B4, D_80138634;
extern SaveMagic D_80121700;
extern u16 D_80121AF8;
extern u8 D_80121B04;
extern u8 D_80121B18[];
extern u8 D_80121B24[];
extern u8 D_80121B34[];
extern IconClut D_801381D4;
extern IconFrame D_801381F4;
extern IconFrame D_80138274;
extern IconFrame D_801382F4;
extern s32 D_801386B4;
extern u8 D_80121AFC[];

void func_801335B4(SaveHeader *header, s32 blocks);
void func_8013387C(SaveHeader *header, s32 blocks);
void func_80134028(SaveHeader *header, ReplayTitle *save);
void func_8013471C(TitleObj_8013471C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801348E4(CardRequest *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6);
s32 func_80134930(void);
s32 func_80134960(void);
s32 func_80134B14(void);
void func_80133DFC(SaveHeader *header, SaveTitle *save);
void func_801345F0(void);

#endif /* TITLE_CARD_FILES_H */
