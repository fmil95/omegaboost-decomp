#ifndef MAIN_ARCHIVE_H
#define MAIN_ARCHIVE_H

#include "main.h"

/* saved game: options, and progress with its checksum */
typedef struct
{
    /* 0x0000 */ u8 pad0[0x240];
    /* 0x0240 */ s32 words[0x162A];
    /* 0x5AE8 */ s32 checksum;
} SaveData;

typedef struct
{
    /* 0x000 */ u8 pad0[0x200];
    /* 0x200 */ union
    {
        s32 words[0x44];
        struct
        {
            Obj5C settings;
            HighScores scores;
        } data;
    } unk200;
    /* 0x310 */ s32 checksum;
} SaveHeader;

/* one file of an archive on the disc */
typedef struct
{
    /* 0x0 */ s32 offset;
    /* 0x4 */ u32 size : 24;
    u32 type : 8;
    /* 0x8 */ s32 fullSize;
} ArchiveItem; /* size 0xC */

typedef struct
{
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ s16 count;
    /* 0x18 */ ArchiveItem items[1];
} ArchiveHeader;

/* an archive: what to copy where */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ void *dest;
    /* 0x8 */ u32 size : 24;
    u32 type : 8;
    /* 0xC */ void *src;
} ArchiveEntry; /* size 0x10 */

typedef struct
{
    /* 0x0 */ s16 count;
    /* 0x4 */ ArchiveEntry entries[1];
} Archive;

void func_8007C6C4();
void func_8007C1E0(void);
int func_8007C1C0(char *name, u_long *addr, int mode);
s32 func_8007C1E8(void);
s32 func_8007C698(s32 *words, s32 count);
s32 func_8007C628(SaveData *arg0);
void func_8007C6C4(SaveData *arg0);
void func_8007C6F4(SaveHeader *arg0);
s32 func_8007C044(u8 *arg0, s32 arg1);
s32 func_8007BF90(void *arg0, s32 arg1, s32 mode);
s32 func_8007BDB4(char *name);
s32 func_8007BE00(char *name);
s32 func_8007C0D0(u8 *arg0, u8 *dest);
s32 func_8007BFD8(void *arg0, s32 size, void *src, s32 mode);
void func_8007BEE8(ArchiveHeader *arg0, Archive *archive);
void func_8007BE50(ArchiveHeader *arg0, Archive *archive);
void func_8007C1F0(SavedReplay *arg0);
void func_8007C370(SavedReplay *arg0);
void func_8007C4D8(SaveHeader *arg0);
void func_8007C58C(SaveHeader *arg0);
s32 func_8007C660(void *arg0);

#endif /* MAIN_ARCHIVE_H */
