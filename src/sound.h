#ifndef SOUND_H
#define SOUND_H

#include "common.h"
#include "psyq.h"

/* the game's own sequencer; it drives the SPU registers itself instead of using libsnd */

/* types */

/* the registers of the SPU */
typedef struct
{
    /* 0x0 */ u16 left;
    /* 0x2 */ u16 right;
    /* 0x4 */ u16 pitch;
    /* 0x6 */ u16 start;
    /* 0x8 */ u16 attack;
    /* 0xA */ u16 release;
    /* 0xC */ u16 level;
    /* 0xE */ u16 repeat;
} SpuVoiceRegs; /* size 0x10 */

typedef struct
{
    /* 0x000 */ SpuVoiceRegs voices[24];
    /* 0x180 */ u16 mainLeft;
    /* 0x182 */ u16 mainRight;
    /* 0x184 */ u16 reverbLeft;
    /* 0x186 */ u16 reverbRight;
    /* 0x188 */ u16 keyOnLow;
    /* 0x18A */ u16 keyOnHigh;
    /* 0x18C */ u16 keyOffLow;
    /* 0x18E */ u16 keyOffHigh;
    /* 0x190 */ u8 pad190[4];
    /* 0x194 */ u16 noiseOnLow;
    /* 0x196 */ u16 noiseOnHigh;
    /* 0x198 */ u16 reverbOnLow;
    /* 0x19A */ u16 reverbOnHigh;
    /* 0x19C */ u8 pad19C[6];
    /* 0x1A2 */ u16 reverbStart;
    /* 0x1A4 */ u8 pad1A4[2];
    /* 0x1A6 */ u16 transferStart;
    /* 0x1A8 */ u8 pad1A8[2];
    /* 0x1AA */ u16 control;
    /* 0x1AC */ u16 transferControl;
    /* 0x1AE */ u8 pad1AE[2];
    /* 0x1B0 */ u16 cdLeft;
    /* 0x1B2 */ u16 cdRight;
    /* 0x1B4 */ u16 extLeft;
    /* 0x1B6 */ u16 extRight;
    /* 0x1B8 */ u16 currentLeft;
    /* 0x1BA */ u16 currentRight;
    /* 0x1BC */ u8 pad1BC[4];
    /* 0x1C0 */ u16 reverb[0x20]; /* settings of the reverb */
} SpuRegs;

/* a section of a bank or a song */
typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} BankEntry;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u32 size;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u32 magic; /* "SShd" */
    /* 0x10 */ BankEntry entries[1];
    /* 0x20 */ s32 unk20;
} SoundBankHeader;

typedef struct
{
    /* 0x0 */ u8 pad0[2];
    /* 0x2 */ u8 unk2;
    /* 0x3 */ u8 unk3;
    /* 0x4 */ u8 unk4;
    /* 0x5 */ u8 pad5[4];
    /* 0x9 */ u8 unk9;
    /* 0xA */ u8 unkA;
    /* 0xB */ u8 unkB;
    /* 0xC */ u8 unkC;
    /* 0xD */ u8 padD;
    /* 0xE */ u8 unkE;
    /* 0xF */ u8 padF;
} SongTrack; /* size 0x10 */

typedef struct
{
    /* 0x00 */ u8 volume;
    /* 0x01 */ u8 pad1;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u8 pad6[6];
    /* 0x0C */ u32 magic; /* "SSsq" */
    /* 0x10 */ SongTrack tracks[16];
} SongHeader;

/* the effects of a bank: like a song, with a track for each voice and tones of its own */
typedef struct
{
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ SongTrack tracks[24];
    /* 0x190 */ u8 tones[8];
} EffectsHeader;

/* where each tone is, from the start of the table */
typedef struct
{
    /* 0x0 */ u16 count;
    /* 0x2 */ u16 offsets[1];
} ToneTable;

/* a song or an effect that is being played */
typedef struct
{
    /* 0x000 */ u8 unk0;
    /* 0x001 */ u8 unk1;
    /* 0x002 */ u8 unk2;
    /* 0x003 */ u8 unk3;
    /* 0x004 */ u8 unk4;
    /* 0x005 */ u8 unk5;
    /* 0x006 */ u8 pad6[6];
    /* 0x00C */ s32 pos;
    /* 0x010 */ u8 *data;
    /* 0x014 */ u8 pad14[4];
    /* 0x018 */ s32 unk18;
    /* 0x01C */ u8 pad1C;
    /* 0x01D */ u8 unk1D;
    /* 0x01E */ u8 pad1E;
    /* 0x01F */ u8 unk1F;
    /* 0x020 */ u8 bank;
    /* 0x021 */ u8 unk21;
    /* 0x022 */ u8 pad22;
    /* 0x023 */ u8 unk23;
    /* 0x024 */ u8 unk24;
    /* 0x025 */ u8 unk25;
    /* 0x026 */ u8 unk26;
    /* 0x027 */ u8 unk27;
    /* 0x028 */ s32 unk28;
    /* 0x02C */ u8 pad2C[5];
    /* 0x031 */ u8 unk31;
    /* 0x032 */ u8 unk32;
    /* 0x033 */ u8 unk33;
    /* 0x034 */ u8 unk34;
    /* 0x035 */ u8 unk35;
    /* 0x036 */ u8 unk36;
    /* 0x037 */ u8 unk37;
    /* 0x038 */ u8 unk38;
    /* 0x039 */ u8 unk39;
    /* 0x03A */ u8 trackFading[16];
    /* 0x04A */ u8 trackTarget[16];
    /* 0x05A */ u8 trackTime[16];
    /* 0x06A */ u8 trackLeft[16];
    /* 0x07A */ u8 trackFrom[16];
    /* 0x08A */ u8 fading[16];
    /* 0x09A */ u8 fadeTarget[16];
    /* 0x0AA */ u8 fadeTime[16];
    /* 0x0BA */ u8 fadeLeft[16];
    /* 0x0CA */ u8 fadeFrom[16];
    /* 0x0DA */ u16 unkDA;
    /* 0x0DC */ u16 unkDC;
    /* 0x0DE */ u16 unkDE;
    /* 0x0E0 */ u16 unkE0;
    /* 0x0E2 */ u8 unkE2;
    /* 0x0E3 */ u8 unkE3;
    /* 0x0E4 */ u8 unkE4;
    /* 0x0E5 */ u8 unkE5;
    /* 0x0E6 */ u8 unkE6;
    /* 0x0E7 */ u8 padE7;
    /* 0x0E8 */ u16 unkE8;
    /* 0x0EA */ u16 unkEA;
    /* 0x0EC */ u16 unkEC;
    /* 0x0EE */ u8 padEE[0x12];
    /* 0x100 */ u8 unk100;
    /* 0x101 */ u8 unk101;
    /* 0x102 */ u8 unk102;
    /* 0x103 */ u8 pad103;
    /* 0x104 */ u16 unk104;
    /* 0x106 */ u16 unk106;
    /* 0x108 */ u8 unk108;
    /* 0x109 */ u8 pad109[3];
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ s32 unk110;
    /* 0x114 */ s32 unk114;
    /* 0x118 */ u8 unk118;
    /* 0x119 */ u8 unk119;
    /* 0x11A */ u8 unk11A;
    /* 0x11B */ u8 unk11B;
    /* 0x11C */ u8 unk11C;
    /* 0x11D */ u8 pad11D;
    /* 0x11E */ u16 unk11E;
} Song; /* size 0x120 */

/* the same with the fades of the tracks as one array, to clear them */
typedef struct
{
    /* 0x00 */ u8 pad0[0x3A];
    /* 0x3A */ u8 fades[10][16];
} SongFades;

typedef struct
{
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 song; /* the one that is being played now */
    /* 0x02 */ u8 pad2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u8 unk4;
    /* 0x05 */ u8 pad5[3];
    /* 0x08 */ SoundBankHeader *bank;
    /* 0x0C */ u8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ u8 unkE;
    /* 0x0F */ u8 padF;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ s32 event;
    /* 0x1C */ u16 unk1C;
    /* 0x1E */ u8 unk1E;
    /* 0x1F */ u8 unk1F;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ u8 unk26;
    /* 0x27 */ u8 unk27;
    /* 0x28 */ u16 unk28;
    /* 0x2A */ u16 unk2A;
    /* 0x2C */ u16 unk2C;
    /* 0x2E */ u16 unk2E;
    /* 0x30 */ u16 reverbType;
    /* 0x32 */ u16 mono;
    /* 0x34 */ u8 unk34;
    /* 0x35 */ u8 queued;
    /* 0x36 */ u16 unk36;
    /* 0x38 */ u16 unk38;
    /* 0x3A */ u16 unk3A;
    /* 0x3C */ u16 unk3C;
    /* 0x3E */ u16 unk3E;
} SoundDriver;

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ SoundBankHeader *bank;
    /* 0x8 */ s32 unk8;
} BankSlot; /* size 0xC */

typedef struct
{
    /* 0x0 */ s32 words[3];
} BankSlotWords; /* size 0xC */

typedef struct
{
    /* 0x000 */ BankSlotWords slots[128];
} AllBankSlotWords;

/* a voice of the SPU and what it is used for */
typedef struct
{
    /* 0x00 */ u16 used;
    /* 0x02 */ u16 note;
    /* 0x04 */ u16 track;
    /* 0x06 */ u16 song;
    /* 0x08 */ u16 stopping;
    /* 0x0A */ u16 unkA;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 active;
    /* 0x1C */ u16 unk1C;
    /* 0x1E */ u16 priority;
    /* 0x20 */ u16 unk20;
    /* 0x22 */ u16 bank;
    /* 0x24 */ u16 unk24;
    /* 0x26 */ u16 unk26;
    /* 0x28 */ u16 unk28;
    /* 0x2A */ u16 unk2A;
    /* 0x2C */ u16 unk2C;
    /* 0x2E */ u16 unk2E;
    /* 0x30 */ u16 side[2]; /* how much of it goes left and right */
    /* 0x34 */ u16 unk34;
    /* 0x36 */ u16 fine;
    /* 0x38 */ u16 unk38;
    /* 0x3A */ u16 range;
    /* 0x3C */ u16 unk3C;
    /* 0x3E */ u16 unk3E;
    /* 0x40 */ u16 center;
    /* 0x42 */ u16 unk42;
    /* 0x44 */ u16 unk44;
    /* 0x46 */ u16 unk46;
    /* 0x48 */ u16 unk48;
    /* 0x4A */ u16 unk4A;
    /* 0x4C */ u16 unk4C;
    /* 0x4E */ u16 unk4E;
    /* 0x50 */ u16 unk50;
    /* 0x52 */ u16 unk52;
    /* 0x54 */ u16 unk54;
    /* 0x56 */ u16 unk56;
    /* 0x58 */ u16 unk58;
    /* 0x5A */ u16 unk5A;
    /* 0x5C */ u16 unk5C;
    /* 0x5E */ u16 unk5E;
    /* 0x60 */ u16 unk60;
    /* 0x62 */ u16 unk62;
    /* 0x64 */ u16 unk64;
} Voice; /* size 0x66 */

/* the same as an array, to clear it or to index its fields */
typedef struct
{
    /* 0x00 */ u16 words[0x33];
} VoiceWords; /* size 0x66 */

typedef struct
{
    /* 0x000 */ VoiceWords voices[24];
} AllVoiceWords;

/* a transfer to or from the memory of the SPU */
typedef struct
{
    /* 0x0 */ u32 ram;
    /* 0x4 */ u32 size; /* the top bit is set for one from the SPU */
    /* 0x8 */ u32 spu;
} Transfer; /* size 0xC */

/* the queue of transfers as an array, to move it */
typedef struct
{
    /* 0x0 */ u32 words[32][3];
} TransferWords;

/* the notes that a tone is used for, and how it sounds */
typedef struct
{
    /* 0x0 */ u8 low;
    /* 0x1 */ u8 high;
    /* 0x2 */ u8 center;
    /* 0x3 */ u8 fine;
    /* 0x4 */ u16 start;
    /* 0x6 */ u16 attack;
    /* 0x8 */ u16 release;
    /* 0xA */ u8 unkA;
    /* 0xB */ u8 unkB;
    /* 0xC */ u8 unkC;
    /* 0xD */ u8 range;
    /* 0xE */ u8 unkE;
    /* 0xF */ u8 unkF;
} ToneRange; /* size 0x10 */

typedef struct
{
    /* 0x0 */ u8 unk0;
    /* 0x1 */ u8 unk1;
    /* 0x2 */ u8 unk2;
    /* 0x3 */ u8 unk3;
    /* 0x4 */ u8 unk4;
    /* 0x5 */ u8 unk5;
    /* 0x6 */ u8 unk6;
} Obj_8009C0D4;

/* globals */

extern Song D_80112948[24];
extern SoundDriver D_80114448;
extern BankSlot D_80112288[128];
extern Voice D_801118F8[24];
extern Transfer D_80112888[16];
extern u8 D_80099664[];
extern u16 D_800991A4[]; /* pitches: 16 for each semitone */
extern u8 D_80099A64[][2]; /* left and right */
extern u16 D_80099AA4[]; /* 33 values for each type of reverb */

/* functions */

s16 func_80089A6C(s16 a, s16 b);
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
void func_8008A178(void (*callback)(void));
s16 func_8008A360(void);
s16 func_8008A72C(s16 id);
/* the PsyQ library, which has no header for these */
s32 SetIntrMask();
void *DMACallback();

void func_8008A81C(s16 type);
void func_8008A8E0(s32 left, s32 right);
void func_8008AA18(s16 feedback);
void func_8008AA80(u16 mono);
void func_8008AA8C(s16 arg0);
void func_8008ABBC(s32 left, s32 right);
s16 func_800896CC(s16 id, s16 time, u16 track, s16 volume);
s16 func_8008ADA8(s16 id, u16 arg1, s16 arg2, s16 arg3);
s16 func_8008B04C(s16 time);
void func_8008B1EC(s32 left, s32 right);
void func_8008B244(s32 left, s32 right);
s16 func_8008B70C(s16 id, s16 time, s16 volume);
void func_8008B79C(s16 id, u16 arg1);
s16 func_8008B7D8(s16 id);
s16 func_8008B890(s16 id, s16 track, s16 arg2);
s16 func_800872E4(u8 bank, u8 group, u8 index);
s16 func_8008B910(s32 arg0, s32 arg1, s32 arg2);
void func_8008BD34(s16 id, s16 left, s16 right);
void func_8008BDCC(s16 id, s32 arg1);
void func_800874DC(u8 id);
s16 func_80089B44(u8 toRam, u32 ram, u32 size, u32 spu);
s16 func_80089F74(u32 ram, u32 spu, u32 size);
s16 func_8008A070(u32 spu, u32 ram, u32 size);
void func_8008A970(s16 delay);
s32 func_8008AAC8(s16 mode);
s16 func_8008AFAC(s16 time, s16 volume);
void func_8008B0B4(s16 on, s16 cd);
void func_8008B150(s16 on, s16 cd);
void func_8008B29C(s16 id);
u8 func_8008714C(u8 arg0, u8 tone);
s16 func_8008A778(s16 voices);
void func_800883E8(u8 id);
u8 func_80086F0C(u8 arg0, u8 tone, u8 note);
s32 func_80086B68(u8 id);
s32 func_80086CB4(u8 id);
void func_80088278(u8 id);
u16 func_80086F68(u8 center, u8 note, s8 fine, u8 bend, u8 range);
void func_80088A00(u8 id);
void func_800897A0(void);
void func_80089924(s16 id, s16 track, s16 volume);
s32 func_8008A384(s16 bank);
void func_8008BBF4(s16 arg0);
void func_800888E8(u8 id);
void func_8008BA70(s16 arg0);
s16 func_8008AE1C(s16 bank, s16 volume);
s16 func_8008AC04(s16 id, s16 volume);
void func_80087A80(u8 id);
void func_800890F8(void);
void func_80089C58(void);
void func_80089E1C(void);
s16 func_80089390(u8 id, u8 side);
s16 func_8008A19C(u32 ram, SoundBankHeader *bank, u32 spu);
void func_8008767C(u8 id);
void func_80087850(u8 id);
u16 func_80087088(u8 id, u8 volume, u8 side);
void func_80087C2C(u8 id);
void func_80087F60(u8 id);
void func_8008B33C(s16 id, s16 mode);
void func_80089494(u8 id);
void func_80088E34(void);
s16 func_8008A508(s16 bank, SongHeader *data);
u8 *func_800871E8(u8 bank, u8 group, u8 index);
void func_80088B5C(u8 id);
s16 func_8008B978(u8 bank, u8 program, u8 note, s16 left, s16 right, s16 arg5);
void func_8008924C(u8 id);
s16 func_8008B5F8(s16 id, s16 time, s16 volume);
s16 func_80089AF4(s32 pitch, s32 bend);
s32 func_80088D6C(u8 id);
void func_800884D4(u8 id);
u8 func_80086374(u8 id);
void func_80084704(void);
s16 func_8008B804(s16 id);
u8 func_80086510(void);
void func_80085380(u8 id);
u8 func_800866F4(u8 id, u8 priority, s16 tone);
void func_80084C5C(u8 id);
void func_800859F4(void);
SoundBankHeader *func_800862E4(u8 id);

#endif /* SOUND_H */
