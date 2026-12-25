#ifndef SOUND_H
#define SOUND_H

#include "common.h"
#include "psyq.h"

/* the game's own sequencer; it drives the SPU registers itself instead of using libsnd */

/* types */

/* the registers of the SPU that are not part of a voice; volatile, as they are hardware */
typedef struct {
    /* 0x000 */ u8 voices[0x180];
    /* 0x180 */ volatile u16 mainLeft;
    /* 0x182 */ volatile u16 mainRight;
    /* 0x184 */ volatile u16 reverbLeft;
    /* 0x186 */ volatile u16 reverbRight;
    /* 0x188 */ u8 pad188[0x28];
    /* 0x1B0 */ volatile u16 cdLeft;
    /* 0x1B2 */ volatile u16 cdRight;
    /* 0x1B4 */ volatile u16 extLeft;
    /* 0x1B6 */ volatile u16 extRight;
    /* 0x1B8 */ volatile u16 currentLeft;
    /* 0x1BA */ volatile u16 currentRight;
    /* 0x1BC */ u8 pad1BC[0x12];
    /* 0x1CE */ volatile u16 reverbWall;
} SpuRegs;

/* a section of a bank or a song */
typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} BankEntry;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ BankEntry entries[1];
} SoundBankHeader;

typedef struct {
    /* 0x0 */ u8 pad0[2];
    /* 0x2 */ u8 unk2;
    /* 0x3 */ u8 pad3[0xD];
} SongTrack; /* size 0x10 */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ SongTrack tracks[16];
} SongHeader;

/* a song or an effect that is being played */
typedef struct {
    /* 0x000 */ u8 pad0[3];
    /* 0x003 */ u8 unk3;
    /* 0x004 */ u8 pad4[8];
    /* 0x00C */ s32 pos;
    /* 0x010 */ u8 *data;
    /* 0x014 */ u8 pad14[0xC];
    /* 0x020 */ u8 bank;
    /* 0x021 */ u8 pad21[3];
    /* 0x024 */ u8 unk24;
    /* 0x025 */ u8 unk25;
    /* 0x026 */ u8 unk26;
    /* 0x027 */ u8 unk27;
    /* 0x028 */ u8 pad28[0xE];
    /* 0x036 */ u8 unk36;
    /* 0x037 */ u8 unk37;
    /* 0x038 */ u8 unk38;
    /* 0x039 */ u8 pad39[0xA1];
    /* 0x0DA */ u16 unkDA;
    /* 0x0DC */ u16 unkDC;
    /* 0x0DE */ u16 unkDE;
    /* 0x0E0 */ u16 unkE0;
    /* 0x0E2 */ u8 padE2[2];
    /* 0x0E4 */ u8 unkE4;
    /* 0x0E5 */ u8 padE5[3];
    /* 0x0E8 */ s16 unkE8;
    /* 0x0EA */ s16 unkEA;
    /* 0x0EC */ s16 unkEC;
    /* 0x0EE */ u8 padEE[0x12];
    /* 0x100 */ u8 unk100;
    /* 0x101 */ u8 unk101;
    /* 0x102 */ u8 pad102[2];
    /* 0x104 */ s16 unk104;
    /* 0x106 */ u8 pad106[0x13];
    /* 0x119 */ u8 unk119;
    /* 0x11A */ u8 unk11A;
    /* 0x11B */ u8 unk11B;
    /* 0x11C */ u8 pad11C[4];
} Song; /* size 0x120 */

typedef struct {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ SoundBankHeader *bank;
    /* 0x0C */ u8 padC[8];
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u8 pad18[4];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ u8 pad1E[8];
    /* 0x26 */ u8 unk26;
    /* 0x27 */ u8 unk27;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ u8 pad2A[2];
    /* 0x2C */ u16 unk2C;
    /* 0x2E */ u16 unk2E;
    /* 0x30 */ u16 reverbType;
    /* 0x32 */ u16 mono;
    /* 0x34 */ u8 unk34;
    /* 0x35 */ u8 pad35[9];
    /* 0x3E */ s16 unk3E;
} SoundDriver;

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ SoundBankHeader *bank;
    /* 0x8 */ s32 unk8;
} BankSlot; /* size 0xC */

/* the notes that a tone is used for */
typedef struct {
    /* 0x0 */ u8 low;
    /* 0x1 */ u8 high;
    /* 0x2 */ u8 pad2[0xE];
} ToneRange; /* size 0x10 */

typedef struct {
    /* 0x0 */ u8 pad0[2];
    /* 0x2 */ u8 unk2;
    /* 0x3 */ u8 pad3[7];
    /* 0xA */ u8 unkA;
    /* 0xB */ u8 unkB;
} Obj_8009C0E0;

/* globals */

extern Song D_80112948[24];
extern SoundDriver D_80114448;
extern BankSlot D_80112288[];

/* functions */

s32 func_80089A6C(s16 a, s16 b);
s16 func_8008A168(void);
void func_800862B8(s32 time);
void func_80086E0C(u8 id, u8 voice);
void func_80086E68(s32 arg0, u8 voice);
void func_80086EB0(u8 id, u8 voice);
void func_800875B8(u8 id);
void func_80087604(u8 id);
void func_80088864(u8 id);
void func_800890D4(void (*callback)());
u8 func_80089438(u8 from, u8 to, u8 length, u8 time);
s16 func_80089A94(s16 max, s16 value);
void func_8008A178(s32 arg0);
s16 func_8008A360(void);
s16 func_8008A72C(s16 id);
void func_8008A8E0(s32 left, s32 right);
void func_8008AA18(s16 feedback);
void func_8008AA80(u16 mono);
void func_8008AA8C(s16 arg0);
void func_8008ABBC(s32 left, s32 right);
s16 func_800896CC(s16 id, s16 arg1, u16 arg2, s16 arg3);
s16 func_8008ADA8(s16 id, u16 arg1, s16 arg2, s16 arg3);
s16 func_8008B04C(s16 time);
void func_8008B1EC(s32 left, s32 right);
void func_8008B244(s32 left, s32 right);
s16 func_8008B70C(s16 id, s16 time, s16 volume);
void func_8008B79C(s16 id, u16 arg1);
s16 func_8008B7D8(s16 id);
s16 func_8008B890(s16 id, s16 track, s16 arg2);
s32 func_800872E4(u8 arg0, u8 arg1, u8 arg2);
s16 func_8008B910(s32 arg0, s32 arg1, s32 arg2);
void func_8008BD34(s16 id, s16 left, s16 right);
void func_8008BDCC(s16 id, s32 arg1);

#endif /* SOUND_H */
