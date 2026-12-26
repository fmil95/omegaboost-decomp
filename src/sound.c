#include "common.h"
#include "sound.h"

u16 D_800991A4[608] = {
#include "assets/main/D_800991A4.inc"
};

u8 D_80099664[1024] = {
#include "assets/main/D_80099664.inc"
};

u8 D_80099A64[32][2] = {
    { 128, 0 },   { 128, 8 },   { 128, 16 },  { 128, 24 },  { 128, 32 },  { 128, 40 }, { 128, 48 },
    { 128, 56 },  { 128, 64 },  { 128, 72 },  { 128, 80 },  { 128, 88 },  { 128, 96 }, { 128, 104 },
    { 128, 112 }, { 120, 120 }, { 120, 120 }, { 112, 128 }, { 104, 128 }, { 96, 128 }, { 88, 128 },
    { 80, 128 },  { 72, 128 },  { 64, 128 },  { 56, 128 },  { 48, 128 },  { 40, 128 }, { 32, 128 },
    { 24, 128 },  { 16, 128 },  { 8, 128 },   { 0, 128 },
};

u16 D_80099AA4[298] = {
#include "assets/main/D_80099AA4.inc"
};

Voice D_801118F8[24] BSS = { 0 };
BankSlot D_80112288[128] BSS = { 0 };
Transfer D_80112888[16] BSS = { 0 };
Song D_80112948[24] BSS = { 0 };
SoundDriver D_80114448 BSS = { 0 };

u32 *D_8009BFEC = (void *) PSX_IO(0x1F8010C0);

u32 *D_8009BFF0 = (void *) PSX_IO(0x1F8010C4);

u32 *D_8009BFF4 = (void *) PSX_IO(0x1F8010C8);

u32 *D_8009BFF8 = (void *) PSX_IO(0x1F8010F0);

u32 *D_8009BFFC = (void *) PSX_IO(0x1F801014);

volatile SpuRegs *D_8009C000 = (void *) PSX_IO(0x1F801C00);

u8 D_8009C004 = 0;

u8 D_8009C005 = 0;

u8 D_8009C006 = 0;

u8 D_8009C007 = 0;

static u8 *D_8009C0B0;
static u8 *D_8009C0B4;
static u8 *D_8009C0B8;
static u8 *D_8009C0BC;
static u8 *D_8009C0C0;
static u8 *D_8009C0C4;
static u16 *D_8009C0C8;
static SoundBankHeader *D_8009C0CC;
static void (*D_8009C0D0)(void);
static Obj_8009C0D4 *D_8009C0D4;
static ToneRange *D_8009C0D8;
static u8 *D_8009C0DC;
static SongTrack *D_8009C0E0;
static s32 D_8009C0E4;

/* plays the next tick of everything that is active, and then writes the keys to the SPU */
void func_80084704(void)
{
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    s32 mask;
    s32 done;

    mask = SetIntrMask(0);
    func_80088E34();
    for (driver->song = 0; driver->song < 0x18; driver->song++)
    {
        if (song->unk25 == 1 || song->unk27 == 1)
        {
            func_800862E4(driver->song);
            while (song->unk114 == 0)
            {
                func_80088D6C(driver->song);
                if (func_80086374(driver->song) == 0)
                {
                    song->pos += 3;
                    driver->unk4 = 0;
                }
                else
                {
                    driver->unk4 = 1;
                    switch (song->unk0 & 0xF0)
                    {
                    case 0xF0:
                        switch (song->unk2)
                        {
                        case 0x2F:
                            func_800874DC(driver->song);
                            goto played;
                        case 0x51:
                            func_800875B8(driver->song);
                            break;
                        }
                        break;
                    case 0xC0:
                        func_80087604(driver->song);
                        break;
                    case 0xB0:
                        switch (song->unk2)
                        {
                        case 1:
                            func_8008767C(driver->song);
                            break;
                        case 2:
                            func_80087850(driver->song);
                            break;
                        case 6:
                            func_800884D4(driver->song);
                            break;
                        case 7:
                            func_80087C2C(driver->song);
                            break;
                        case 10:
                            if (driver->mono != 0)
                            {
                                if (song->unk25 != 0)
                                {
                                    song->pos += 3;
                                }
                                else
                                {
                                    song->pos += 6;
                                }
                            }
                            else
                            {
                                func_80087F60(driver->song);
                            }
                            break;
                        case 0x40:
                            func_80088278(driver->song);
                            break;
                        case 0x41:
                            func_80087A80(driver->song);
                            break;
                        case 0x60:
                            func_800883E8(driver->song);
                            func_80088B5C(driver->song);
                            goto played;
                        case 0x62:
                            func_80088864(driver->song);
                            break;
                        case 0x63:
                            func_800888E8(driver->song);
                            break;
                        }
                        break;
                    case 0xE0:
                        func_80088A00(driver->song);
                        break;
                    case 0x80:
                        func_80086CB4(driver->song);
                        break;
                    case 0xA0:
                        func_80084C5C(driver->song);
                        break;
                    case 0x90:
                        func_80085380(driver->song);
                        break;
                    }
                }
                func_80088B5C(driver->song);
            }
        played:
            if (driver->unk4 != 0)
            {
                driver->unk36 |= song->unkDA;
                driver->unk38 |= song->unkDC;
                driver->unk3A |= song->unkDE;
                driver->unk3C |= song->unkE0;
                song->unkDC = 0;
                song->unkDA = 0;
                song->unkE0 = 0;
                song->unkDE = 0;
                driver->unk4 = 0;
            }
            if (song->unk104 != 0 || song->unk27 == 1)
            {
                if (song->unk114 != 0)
                {
                    song->unk114--;
                }
            }
            if (song->unk33 != 0)
            {
                song->unk0 = song->unk35;
                song->unk33 = 0;
                song->unk1 = song->unk35;
                song->pos = song->unk28;
                if (song->unkE2 != 0)
                {
                    song->unk27 = 1;
                    song->unkE2 = 0;
                }
                else
                {
                    song->unk25 = 1;
                    song->unk114 = 0;
                }
            }
        }
        func_80089494(driver->song);
        song++;
    }
    D_8009C000->noiseOnLow = driver->unk14;
    D_8009C000->noiseOnHigh = driver->unk16;
    D_8009C000->reverbOnLow = driver->unk10;
    D_8009C000->reverbOnHigh = driver->unk12;
    if (driver->unk3A + driver->unk3C != 0)
    {
        D_8009C000->keyOffLow = driver->unk3A;
        D_8009C000->keyOffHigh = driver->unk3C;
        func_800862B8(2);
    }
    if (driver->unk36 + driver->unk38 != 0)
    {
        D_8009C000->keyOnLow = driver->unk36;
        D_8009C000->keyOnHigh = driver->unk38;
    }
    driver->unk38 = 0;
    driver->unk36 = 0;
    driver->unk3C = 0;
    driver->unk3A = 0;
    func_800859F4();
    func_800897A0();
    SetIntrMask(mask);
}

RODATA("asm/data", rodata_14580);

/* starts a voice for an effect */
void func_80084C5C(u8 id)
{
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    s16 tone;
    s16 voice;
    u8 range;
    u16 leftVolume;
    u16 rightVolume;
    u16 left;
    u16 right;

    song += id;
    if (song->unk3 == 0)
    {
        func_80086B68(id);
        return;
    }
    tone = song->unk2 - D_8009C0D4->unk6;
    D_8009C0D8 += tone;
    D_8009C0E0->unkA = 0x40;
    voice = func_800866F4(D_8009C0D8->low, D_8009C0D8->high, tone);
    if (voice == 0xFF)
    {
        song->pos += 4;
        driver->unk4 = 0;
        return;
    }
    if (D_8009C0D8->unkF & 1)
    {
        D_801118F8[voice].stopping = 0;
        D_801118F8[voice].unkC = 1;
    }
    else
    {
        D_801118F8[voice].stopping = 1;
        D_801118F8[voice].unkC = 0;
    }
    D_801118F8[voice].used = 1;
    D_801118F8[voice].note = song->unk2;
    D_801118F8[voice].track = song->unk0 & 0xF;
    D_801118F8[voice].song = id;
    D_801118F8[voice].unkA = driver->unk0;
    D_801118F8[voice].unkE = tone;
    D_801118F8[voice].unk12 = 0;
    D_801118F8[voice].unk18 = 0;
    D_801118F8[voice].active = 1;
    D_801118F8[voice].unk1C = 4;
    D_801118F8[voice].priority = D_8009C0D8->high;
    D_801118F8[voice].unk20 = D_8009C0D8->low;
    D_801118F8[voice].bank = song->bank;
    D_801118F8[voice].unk24 = song->unk1D;
    D_801118F8[voice].unk26 = song->unk1F;
    D_801118F8[voice].unk28 = D_8009C0E0->unkE;
    D_801118F8[voice].unk2A = D_8009C0D4->unk1;
    D_801118F8[voice].unk2C = *(D_8009C0BC + 1 + song->unk3);
    D_801118F8[voice].unk2E = D_8009C0D8->unkB;
    D_801118F8[voice].side[0] = D_80099A64[func_8008714C(4, 0) >> 2][0];
    D_801118F8[voice].side[1] = D_80099A64[func_8008714C(4, 0) >> 2][1];
    D_801118F8[voice].unk34 = D_8009C0E0->unk3;
    D_801118F8[voice].fine = D_8009C0D8->fine;
    D_801118F8[voice].unk38 = D_8009C0E0->unkA;
    D_801118F8[voice].range = D_8009C0D8->range;
    D_801118F8[voice].unk3C = D_8009C0E0->unkC;
    D_801118F8[voice].unk3E = song->unk5;
    D_801118F8[voice].center = D_8009C0D8->center;
    D_801118F8[voice].unk44 = 0;
    D_801118F8[voice].unk4A = D_8009C0D8->unkA;
    D_801118F8[voice].unk4C = D_8009C0D8->unkC;
    D_801118F8[voice].unk4E = 0x78;
    driver->unk0 += driver->unk0 < 0x18;
    if (D_8009C0D8->unkF & 0x20)
    {
        if (D_8009C0D8->unkF & 0x40)
        {
            D_801118F8[voice].unk10 = D_8009C0D4->unk5;
        }
        else
        {
            D_801118F8[voice].unk10 = D_8009C0D8->unkE;
        }
        D_801118F8[voice].unk14 = 1;
        D_801118F8[voice].unk16 = 0x7F;
    }
    else
    {
        D_801118F8[voice].unk14 = 0;
    }
    leftVolume = func_80087088(id, func_8008714C(4, 0), 0);
    rightVolume = func_80087088(id, func_8008714C(4, 0), 1);
    if (D_8009C0D8->unkF & 0x10)
    {
        range = D_8009C0D4->unk4;
    }
    else
    {
        range = D_8009C0D8->range;
    }
    if (song->unkE5 != 0)
    {
        D_8009C000->voices[voice].pitch =
            (func_80086F68(D_8009C0D8->center, song->unk2, D_8009C0D8->fine, D_8009C0E0->unkA, range) *
             song->unkE8) >>
            12;
        left = func_80089AF4(leftVolume, song->unkEA);
        right = func_80089AF4(rightVolume, song->unkEC);
        D_801118F8[voice].unk42 = 1;
    }
    else
    {
        D_8009C000->voices[voice].pitch =
            func_80086F68(D_8009C0D8->center, song->unk2, D_8009C0D8->fine, D_8009C0E0->unkA, range);
        left = func_80089AF4(leftVolume, 0x1000);
        right = func_80089AF4(rightVolume, 0x1000);
        D_801118F8[voice].unk42 = 0;
    }
    if (driver->mono != 0)
    {
        right = func_80089A6C(left, right);
        left = right;
    }
    D_8009C000->voices[voice].left = left;
    D_8009C000->voices[voice].right = right;
    D_8009C000->voices[voice].start = D_8009C0D8->start + D_80112288[song->bank].unk8;
    D_8009C000->voices[voice].attack = D_8009C0D8->attack;
    D_8009C000->voices[voice].release = D_8009C0D8->release;
    func_80086E0C(id, voice);
    if (song->unkE6 != 0)
    {
        if (voice < 0x10)
        {
            driver->unk10 |= 1 << voice;
        }
        else
        {
            driver->unk12 |= 1 << (voice - 0x10);
        }
    }
    else if (D_8009C0D8->unkF & 0x80)
    {
        if (voice < 0x10)
        {
            driver->unk10 |= 1 << voice;
        }
        else
        {
            driver->unk12 |= 1 << (voice - 0x10);
        }
    }
    else
    {
        if (voice < 0x10)
        {
            driver->unk10 &= ~(1 << voice);
        }
        else
        {
            driver->unk12 &= ~(1 << (voice - 0x10));
        }
    }
    if (D_8009C0D8->unkF & 2)
    {
        func_80086E68(id, voice);
        D_8009C000->control = (D_8009C000->control & 0xC0FF) | (D_8009C0D8->center << 8);
    }
    else
    {
        if (voice < 0x10)
        {
            driver->unk14 &= ~(1 << voice);
        }
        else
        {
            driver->unk16 &= ~(1 << (voice - 0x10));
        }
    }
    D_8009C0D8 -= tone;
    song->pos += 4;
}

/* starts the voices of a note */
void func_80085380(u8 id)
{
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    s16 i;
    s16 voice;
    u8 range;
    u16 left;
    u16 right;

    song += id;
    if (song->unk3 == 0)
    {
        func_80086CB4(id);
        return;
    }
    if (D_8009C0E0->unk3 != 0)
    {
        if (D_8009C0D4->unk0 == 0xFF)
        {
            song->unk21 = song->unk23 = song->unk2 - D_8009C0D4->unk6;
        }
        else
        {
            if (D_8009C0D4->unk0 & 0x80)
            {
                song->unk23 = D_8009C0D4->unk0 - 0x80;
                driver->unkD = 0;
            }
            else
            {
                song->unk23 = D_8009C0D4->unk0;
                driver->unkD = 1;
            }
            song->unk21 = 0;
        }
        for (i = song->unk21; i < song->unk23 + 1; i++)
        {
            if (func_80086F0C(D_8009C0D4->unk0, i, song->unk2) != 0)
            {
                voice = func_80086510();
                if (voice == 0xFF)
                {
                    break;
                }
                D_8009C0D8 += i;
                if (D_8009C0D8->unkF & 1)
                {
                    D_801118F8[voice].stopping = 0;
                    D_801118F8[voice].unkC = 1;
                }
                else
                {
                    D_801118F8[voice].stopping = 1;
                    D_801118F8[voice].unkC = 0;
                }
                D_801118F8[voice].used = 1;
                D_801118F8[voice].note = song->unk2;
                D_801118F8[voice].track = song->unk0 & 0xF;
                D_801118F8[voice].song = id;
                D_801118F8[voice].unkA = driver->unk0;
                D_801118F8[voice].unkE = i;
                D_801118F8[voice].unk12 = 0;
                D_801118F8[voice].active = 0;
                D_801118F8[voice].unk1C = 0;
                D_801118F8[voice].priority = 0;
                D_801118F8[voice].unk20 = 0;
                D_801118F8[voice].bank = song->bank;
                D_801118F8[voice].unk28 = D_8009C0E0->unkE;
                D_801118F8[voice].unk2A = D_8009C0D4->unk1;
                D_801118F8[voice].unk2C = *(D_8009C0BC + 2 + song->unk3);
                D_801118F8[voice].unk2E = D_8009C0D8->unkB;
                D_801118F8[voice].side[0] = D_80099A64[func_8008714C(0, 0) >> 2][0];
                D_801118F8[voice].side[1] = D_80099A64[func_8008714C(0, 0) >> 2][1];
                D_801118F8[voice].unk34 = D_8009C0E0->unk3;
                D_801118F8[voice].fine = D_8009C0D8->fine;
                D_801118F8[voice].unk38 = D_8009C0E0->unkA;
                D_801118F8[voice].range = D_8009C0D8->range;
                D_801118F8[voice].unk3C = D_8009C0E0->unkC;
                D_801118F8[voice].unk3E = song->unk5;
                D_801118F8[voice].center = D_8009C0D8->center;
                D_801118F8[voice].unk42 = 0;
                D_801118F8[voice].unk44 = 0;
                D_801118F8[voice].unk4A = D_8009C0D8->unkA;
                D_801118F8[voice].unk4C = D_8009C0E0->unk4;
                D_801118F8[voice].unk4E = 0x78;
                if (D_8009C0E0->unkB == 0x7F)
                {
                    D_801118F8[voice].unk18 = 1;
                }
                if ((D_8009C0D8->unkF & 0x20) && D_8009C0E0->unk9 != 0)
                {
                    if (D_8009C0D8->unkF & 0x40)
                    {
                        D_801118F8[voice].unk10 = D_8009C0D4->unk5;
                    }
                    else
                    {
                        D_801118F8[voice].unk10 = D_8009C0D8->unkE;
                    }
                    D_801118F8[voice].unk14 = 1;
                    D_801118F8[voice].unk16 = D_8009C0E0->unk9;
                }
                else
                {
                    D_801118F8[voice].unk14 = 0;
                    D_801118F8[voice].unk16 = 0;
                }
                if (D_8009C0D8->unkF & 0x10)
                {
                    range = D_8009C0D4->unk4;
                }
                else
                {
                    range = D_8009C0D8->range;
                }
                D_8009C000->voices[voice].pitch =
                    func_80086F68(D_8009C0D8->center, song->unk2, D_8009C0D8->fine, D_8009C0E0->unkA, range);
                left = func_80087088(id, func_8008714C(0, 0), 0);
                right = func_80087088(id, func_8008714C(0, 0), 1);
                if (driver->mono != 0)
                {
                    right = left = func_80089A6C(left, right);
                }
                D_8009C000->voices[voice].left = left;
                D_8009C000->voices[voice].right = right;
                D_8009C000->voices[voice].start = D_8009C0D8->start + D_80112288[song->bank].unk8;
                D_8009C000->voices[voice].attack = D_8009C0D8->attack;
                D_8009C000->voices[voice].release = D_8009C0D8->release;
                func_80086E0C(id, voice);
                if (D_8009C0D8->unkF & 0x80)
                {
                    if (voice < 0x10)
                    {
                        driver->unk10 |= 1 << voice;
                    }
                    else
                    {
                        driver->unk12 |= 1 << (voice - 0x10);
                    }
                }
                else
                {
                    if (voice < 0x10)
                    {
                        driver->unk10 &= ~(1 << voice);
                    }
                    else
                    {
                        driver->unk12 &= ~(1 << (voice - 0x10));
                    }
                }
                if (voice < 0x10)
                {
                    driver->unk14 &= ~(1 << voice);
                }
                else
                {
                    driver->unk16 &= ~(1 << (voice - 0x10));
                }
                driver->unk0 += driver->unk0 < 0x18;
                D_8009C0D8 -= i;
                if (driver->unkD != 0)
                {
                    driver->unkD = 0;
                    break;
                }
            }
        }
    }
    song->pos += 3;
}

/* moves the pitch and the volume of the voices that have a vibrato, a bend or a fade */
void func_800859F4(void)
{
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    s16 i;
    u8 center;
    u8 note;
    s8 fine;
    u8 bend;
    u8 range;
    s16 scale;
    u16 left;
    u16 right;
    s32 pitch;
    s32 wave;

    for (i = 0; i < 0x18; i++)
    {
        if (D_801118F8[i].used == 1)
        {
            song += D_801118F8[i].song;
            if (D_801118F8[i].unk14 == 1 || D_801118F8[i].unk44 == 1 || song->unk100 == 1)
            {
                fine = D_801118F8[i].fine;
                note = D_801118F8[i].note;
                center = D_801118F8[i].center;
                bend = D_801118F8[i].unk38;
                range = D_801118F8[i].range;
                if (D_801118F8[i].unk14 == 1 || D_801118F8[i].unk44 == 1)
                {
                    if (center <= note)
                    {
                        center = 0x78 - (note - center);
                    }
                    else
                    {
                        center = center - note + 0x78;
                    }
                    if (D_801118F8[i].unk14 != 0)
                    {
                        D_801118F8[i].unk12 += D_801118F8[i].unk3C;
                        if (D_801118F8[i].unk12 >= 0xF0)
                        {
                            D_801118F8[i].unk12 = D_801118F8[i].unk3C >> 1;
                        }
                        note = D_801118F8[i].unk4E;
                        wave = D_8009C0C4[((u16 *) D_8009C0C0)[D_801118F8[i].unk10 + 1] +
                                          (D_801118F8[i].unk12 >> 2)];
                        if (D_801118F8[i].unk1C == 0)
                        {
                            if (D_801118F8[i].unk38 >= 0x40)
                            {
                                note += (D_801118F8[i].unk38 - 0x40) * D_801118F8[i].range / 64;
                                fine += (D_801118F8[i].unk38 - 0x40) * D_801118F8[i].range / 4 % 16;
                            }
                            else
                            {
                                note -= (0x40 - D_801118F8[i].unk38) * D_801118F8[i].range / 64;
                                fine = -((0x40 - D_801118F8[i].unk38) * D_801118F8[i].range / 4 % 16) + fine;
                            }
                            range = 1;
                        }
                        bend = wave * D_801118F8[i].unk16 / 255 - (((D_801118F8[i].unk16 + 1) >> 1) - 0x40);
                    }
                    if (D_801118F8[i].unk44 != 0 && D_801118F8[i].unk62 != 0)
                    {
                        D_801118F8[i].unk62--;
                        if (D_801118F8[i].unk60 & 0x80)
                        {
                            note = D_801118F8[i].unk4E - (D_801118F8[i].unk64 - D_801118F8[i].unk62) *
                                                             (0x100 - D_801118F8[i].unk60) / 10 /
                                                             D_801118F8[i].unk64;
                            fine -= ((D_801118F8[i].unk64 - D_801118F8[i].unk62) * (u8) -D_801118F8[i].unk60 *
                                     0xC0 / (D_801118F8[i].unk64 * 0x78)) %
                                    16;
                        }
                        else
                        {
                            note = D_801118F8[i].unk4E + (D_801118F8[i].unk64 - D_801118F8[i].unk62) *
                                                             D_801118F8[i].unk60 / 10 / D_801118F8[i].unk64;
                            fine += ((D_801118F8[i].unk64 - D_801118F8[i].unk62) * D_801118F8[i].unk60 *
                                     0xC0 / (D_801118F8[i].unk64 * 0x78)) %
                                    16;
                        }
                        if (note < 0xD)
                        {
                            note = 0xC;
                        }
                        if (note >= 0xF3)
                        {
                            note = 0xF3;
                        }
                        song->unk118 = note;
                        if (D_801118F8[i].unk62 == 0)
                        {
                            D_801118F8[i].unk4E = note;
                            D_801118F8[i].unk44 = 0;
                        }
                    }
                }
                if (D_801118F8[i].unk42 == 1 || song->unk100 == 1)
                {
                    scale = song->unkE8;
                }
                else
                {
                    scale = 0x1000;
                }
                pitch = (func_80086F68(center, note, fine, bend, range) * scale) >> 12;
                D_8009C000->voices[i].pitch = pitch;
            }
            if (D_801118F8[i].unk46 == 1 || D_801118F8[i].unk48 == 1 || song->unk101 == 1)
            {
                if (D_801118F8[i].unk46 != 0)
                {
                    if (D_801118F8[i].unk50 != D_801118F8[i].unk52)
                    {
                        if (D_801118F8[i].unk54 != 0)
                        {
                            D_801118F8[i].unk2C = func_80089438(D_801118F8[i].unk50, D_801118F8[i].unk52,
                                                                D_801118F8[i].unk56, D_801118F8[i].unk54);
                            D_801118F8[i].unk54--;
                        }
                        else
                        {
                            D_801118F8[i].unk2C = D_801118F8[i].unk50;
                            D_801118F8[i].unk46 = 0;
                        }
                    }
                    else
                    {
                        D_801118F8[i].unk46 = 0;
                    }
                }
                if (D_801118F8[i].unk48 != 0)
                {
                    if (D_801118F8[i].unk58 == D_801118F8[i].unk5A)
                    {
                        D_801118F8[i].unk48 = 0;
                    }
                    else
                    {
                        if (D_801118F8[i].unk5C != 0)
                        {
                            D_801118F8[i].unk4C = func_80089438(D_801118F8[i].unk58, D_801118F8[i].unk5A,
                                                                D_801118F8[i].unk5E, D_801118F8[i].unk5C);
                            D_801118F8[i].unk5C--;
                        }
                        else
                        {
                            D_801118F8[i].unk4C = D_801118F8[i].unk58;
                            D_801118F8[i].unk48 = 0;
                        }
                        D_801118F8[i].side[0] = D_80099A64[D_801118F8[i].unk4C >> 2][0];
                        D_801118F8[i].side[1] = D_80099A64[D_801118F8[i].unk4C >> 2][1];
                    }
                }
                left = func_80089390(i, 0);
                right = func_80089390(i, 1);
                if (D_801118F8[i].unk42 == 1 || song->unk101 == 1)
                {
                    left = func_80089AF4(left, song->unkEA);
                    right = func_80089AF4(right, song->unkEC);
                }
                if (driver->mono != 0)
                {
                    right = func_80089A6C(left, right);
                    left = right;
                }
                D_8009C000->voices[i].left = left;
                D_8009C000->voices[i].right = right;
            }
            song -= D_801118F8[i].song;
        }
    }
}

void func_800862B8(s32 time)
{
#ifdef PLATFORM_PC
    psx_spu_sync(); /* the chip sees what was written up to now */
#else
    time *= 0x300;
    while (--time != -1)
    {
    }
#endif
}

SoundBankHeader *func_800862E4(u8 id)
{
    Song *song = D_80112948;
    SoundBankHeader *bank;
    BankEntry *entry;

    song += id;
    D_80114448.bank = bank = D_80112288[song->bank].bank;
    D_8009C0CC = bank;
    D_8009C0B0 = song->data;
    D_8009C0C4 = D_8009C0C0 = (u8 *) bank + bank->entries[0].unk8;
    entry = &bank->entries[song->unk27];
    D_8009C0B8 = D_8009C0B4 = (u8 *) bank + entry->unk0;
    D_8009C0BC = (u8 *) bank + bank->entries[0].unk4;
    return bank;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ */
#define EFFECT_TONES(data) ((ToneTable *) ((EffectsHeader *) (data))->tones)

/* finds the tone and the track that a song or an effect uses now */
u8 func_80086374(u8 id)
{
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    u8 found;
    u8 track;

    song += id;
    if (song->unk27 != 0)
    {
        found = 1;
        D_8009C0D4 =
            (Obj_8009C0D4 *) ((u8 *) driver->bank + D_8009C0CC->unk20 +
                              (EFFECT_TONES(D_8009C0B4)->offsets[(D_8009C0B0 + song->pos)[3]] + 0x190));
        D_8009C0DC = (u8 *) driver->bank + D_8009C0CC->unk20;
        D_8009C0E0 = (SongTrack *) ((u8 *) driver->bank + D_8009C0CC->unk20 + (id * 0x10 + 0x10));
        D_8009C0D8 = (ToneRange *) (EFFECT_TONES(D_8009C0B4)->offsets[(D_8009C0B0 + song->pos)[3]] +
                                    ((u8 *) driver->bank + D_8009C0CC->unk20) + 0x198);
    }
    else
    {
        track = song->unk0 & 0xF;
        if (song->unk0 >= 0xA0 ||
            (((ToneTable *) D_8009C0B4)->offsets[((SongHeader *) D_8009C0B0)->tracks[track].unk2] != 0xFFFF &&
             ((ToneTable *) D_8009C0B4)->count >= ((SongHeader *) D_8009C0B0)->tracks[track].unk2))
        {
            found = 1;
            D_8009C0D4 = (Obj_8009C0D4 *) ((u8 *) driver->bank + D_8009C0CC->entries[0].unk0 +
                                           ((ToneTable *) D_8009C0B4)
                                               ->offsets[((SongHeader *) D_8009C0B0)->tracks[track].unk2]);
            D_8009C0DC = song->data;
            D_8009C0E0 = (SongTrack *) (song->data + (track * 0x10 + 0x10));
            D_8009C0D8 = (ToneRange *) ((u8 *) driver->bank + D_8009C0CC->entries[0].unk0 +
                                        ((ToneTable *) D_8009C0B4)
                                            ->offsets[((SongHeader *) D_8009C0B0)->tracks[track].unk2] +
                                        8);
        }
        else
        {
            found = 0;
        }
    }
    return found;
}
#else
INCLUDE_ASM("asm/nonmatchings/sound", func_80086374);
#endif

/* chooses a voice for a new note: a free one, or else the longest used one that is no longer active */
u8 func_80086510(void)
{
    u8 oldest = 24;
    SoundDriver *driver = &D_80114448;
    u8 i;
    s32 next;

    for (i = 0; i < 24; i++)
    {
        next = driver->unkC < 23 ? driver->unkC + 1 : 0;
        driver->unkC = next;
        if (D_801118F8[driver->unkC].used == 0)
        {
            goto end;
        }
    }
    for (i = 0; i < 24; i++)
    {
        if (D_801118F8[i].active == 0 && D_801118F8[i].stopping == 1 && D_801118F8[i].unkA < oldest)
        {
            oldest = D_801118F8[i].unkA;
            driver->unkC = i;
        }
    }
    if (oldest == 24)
    {
        for (i = 0; i < 24; i++)
        {
            if (D_801118F8[i].active == 0 && D_801118F8[i].unkA < oldest)
            {
                oldest = D_801118F8[i].unkA;
                driver->unkC = i;
                goto found;
            }
        }
        driver->unkC = 0xFF;
        goto end;
    }
found:
    for (i = 0; i < 24; i++)
    {
        if (D_801118F8[i].unkA > oldest)
        {
            D_801118F8[i].unkA--;
        }
    }
    driver->unk0--;
end:
    return driver->unkC;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and three copies are missing */
#define nextVoice(driver) ((driver)->unkC = (driver)->unkC < 0x17 ? (driver)->unkC + 1 : 0)

/* chooses a voice for a note: a free one, or else the one that has been in use the longest */
u8 func_800866F4(u8 id, u8 priority, s16 tone)
{
    SoundDriver *driver = &D_80114448;
    u8 result = 0;
    u8 age = 0x18;
    u8 i, j;
    Voice *voice;

    if (id != 0)
    {
        for (i = 0; i < 0x18; i++)
        {
            voice = &D_801118F8[i];
            if (voice->active == 1 && voice->unk20 == id)
            {
                for (j = 0; j < 0x18; j++)
                {
                    if (D_801118F8[j].unkA > voice->unkA && voice->unkA != 0x40)
                    {
                        D_801118F8[j].unkA--;
                    }
                }
                id = i;
                goto freed;
            }
        }
    }
    if (driver->unkE >= driver->unk3)
    {
        i = 0;
        do
        {
            for (j = 0; j < 0x18; j++)
            {
                voice = &D_801118F8[j];
                if (voice->active == 1 && voice->unkA >= i && voice->unkA < age)
                {
                    age = voice->unkA;
                    result = j;
                }
            }
            i++;
            if (priority >= D_801118F8[result].priority)
            {
                for (j = 0; j < 0x18; j++)
                {
                    if (D_801118F8[j].unkA > age && D_801118F8[j].unkA != 0xFFFF)
                    {
                        D_801118F8[j].unkA--;
                    }
                }
                id = result;
                goto freed;
            }
            age = 0x18;
        } while (i < 0x18);
        id = 0xFF;
        goto done;
    }
    i = 0;
    do
    {
        nextVoice(driver);
        i++;
        if (D_801118F8[driver->unkC].used == 0)
        {
            driver->unkE++;
            id = driver->unkC;
            goto done;
        }
    } while (i < 0x18);
    for (i = 0; i < 0x18; i++)
    {
        voice = &D_801118F8[i];
        if (voice->stopping == 1 && voice->active != 1)
        {
            for (j = i; j < 0x18; j++)
            {
                if (D_801118F8[j].stopping == 1 && D_801118F8[j].active != 1 && D_801118F8[j].unkA < age)
                {
                    age = D_801118F8[j].unkA;
                    id = j;
                }
            }
            goto found;
        }
    }
    for (i = 0; i < 0x18; i++)
    {
        voice = &D_801118F8[i];
        if (voice->active != 1 && voice->unkA < age)
        {
            age = voice->unkA;
            id = i;
        }
    }
found:
    for (j = 0; j < 0x18; j++)
    {
        if (D_801118F8[j].unkA > age && D_801118F8[j].unkA != 0xFFFF)
        {
            D_801118F8[j].unkA--;
        }
    }
    driver->unkE++;
freed:
    driver->unk0--;
done:
    return id;
}
#else
INCLUDE_ASM("asm/nonmatchings/sound", func_800866F4);
#endif

s32 func_80086B68(u8 id)
{
    Song *song = D_80112948;
    Voice *voice;
    u8 i;

    song += id;
    for (i = 0; i < 0x18; i++)
    {
        voice = &D_801118F8[i];
        if (voice->used == 1 && voice->active == 1 && voice->bank == song->bank &&
            voice->unk3E == song->unk5 && voice->note == song->unk2)
        {
            if (song->unk102 != 0)
            {
                func_80086EB0(id, i);
                voice->stopping = 1;
            }
            else if (voice->song == id)
            {
                func_80086EB0(voice->song, i);
                voice->stopping = 1;
            }
        }
    }
    song->pos += 4;
    return i;
}

s32 func_80086CB4(u8 id)
{
    Song *song = D_80112948;
    Voice *voice;
    u8 i;

    song += id;
    for (i = 0; i < 0x18; i++)
    {
        voice = &D_801118F8[i];
        if (voice->used == 1 && voice->active == 0 && voice->song == id && voice->bank == song->bank &&
            voice->track == (song->unk0 & 0xF) && voice->note == song->unk2)
        {
            if (voice->unkC != 0)
            {
                if (voice->unk18 != 0)
                {
                    voice->unk18 = 0;
                }
                else
                {
                    voice->stopping = 1;
                }
            }
            else
            {
                voice->stopping = 1;
                voice->unk18 = 0;
            }
            func_80086EB0(id, i);
        }
    }
    song->pos += 3;
    return id;
}

void func_80086E0C(u8 id, u8 voice)
{
    Song *song = D_80112948;

    song += id;
    if (voice < 0x10)
    {
        song->unkDA |= 1 << voice;
    }
    else
    {
        song->unkDC |= 1 << (voice - 0x10);
    }
}

void func_80086E68(s32 arg0, u8 voice)
{
    SoundDriver *driver = &D_80114448;

    if (voice < 0x10)
    {
        driver->unk14 |= 1 << voice;
    }
    else
    {
        driver->unk16 |= 1 << (voice - 0x10);
    }
}

void func_80086EB0(u8 id, u8 voice)
{
    Song *song = D_80112948;

    song += id;
    if (voice < 0x10)
    {
        song->unkDE |= 1 << voice;
    }
    else
    {
        song->unkE0 |= 1 << (voice - 0x10);
    }
}

u8 func_80086F0C(u8 arg0, u8 tone, u8 note)
{
    if (arg0 == 0xFF)
    {
        arg0 = 1;
    }
    else
    {
        D_8009C0D8 += tone;
        arg0 = D_8009C0D8->low <= note && note <= D_8009C0D8->high;
        D_8009C0D8 -= tone;
    }
    return arg0;
}

/* the pitch for a note, with the fine tuning in 1/16 of a semitone and a bend of up to range semitones */
u16 func_80086F68(u8 center, u8 note, s8 fine, u8 bend, u8 range)
{
    s32 base = 13 * 16; /* the table goes one octave and one semitone below */

    if (note >= center)
    {
        return D_800991A4[(note - center) % 12 * 16 + ((range * (bend - 0x40) >> 2) + base) + fine]
               << ((note - center) / 12);
    }
    return D_800991A4[(12 - (center - note) % 12) * 16 + ((range * (bend - 0x40) >> 2) + base) + fine] >>
           ((center - note) / 12 + 1);
}

u16 func_80087088(u8 id, u8 volume, u8 side)
{
    Song *song = D_80112948;
    s32 level;
    u16 result;

    song += id;
    level = ((D_8009C0E0->unkE * D_8009C0D4->unk1 * D_8009C0BC[song->unk3 + 2] * D_8009C0D8->unkB) >> 14) *
                D_80099A64[volume >> 2][side] >>
            7;
    result = level;
    if (D_8009C0D8->unkA != 0)
    {
        result = ((s16) level >> 7) | (D_8009C0D8->unkA << 8);
    }
    return result;
}

u8 func_8008714C(u8 arg0, u8 tone)
{
    u8 value;

    D_8009C0D8 += tone;
    if (arg0 == 4)
    {
        arg0 = D_8009C0D8->unkC;
    }
    else
    {
        if (D_8009C0D8->unkF & 8)
        {
            value = D_8009C0D4->unk2;
        }
        else
        {
            value = D_8009C0D8->unkC;
        }
        arg0 = D_80099664[(value >> 2) + ((D_8009C0E0->unk4 >> 2) << 5)];
    }
    D_8009C0D8 -= tone;
    return arg0;
}

/* where a part of an effect is; it also selects the bank */
u8 *func_800871E8(u8 bank, u8 group, u8 index)
{
    SoundDriver *driver = &D_80114448;
    s32 table;
    u8 *data;

    driver->bank = D_80112288[bank].bank;
    D_8009C0CC = driver->bank;
    D_8009C0C8 = (u16 *) ((u8 *) driver->bank + D_8009C0CC->entries[0].unkC);
    if (D_8009C0CC->unk20 != -1 && driver->unk3 != 0 && D_80112288[bank].unk0 == 1 &&
        group <= D_8009C0C8[0] && D_8009C0C8[group + 1] != 0xFFFF &&
        index <= D_8009C0C8[D_8009C0C8[group + 1] / 2])
    {
        D_8009C0B4 = (u8 *) driver->bank + D_8009C0CC->unk20;
        D_8009C0BC = (u8 *) driver->bank + D_8009C0CC->entries[0].unk4;
        table = D_8009C0C8[group + 1] / 2;
        data = (u8 *) driver->bank + D_8009C0CC->entries[0].unkC + D_8009C0C8[index + table + 1];
    }
    else
    {
        data = NULL;
    }
    return data;
}

s16 func_800872E4(u8 bank, u8 group, u8 index)
{
    u8 looking = 1;
    s16 result = -1;
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    u8 *data;
    u8 *tone;
    u8 i;
    u8 j;

    data = func_800871E8(bank, group, index);
    if (data != NULL)
    {
        tone = data;
        for (i = 0; i < 0x18; i++, song++)
        {
            if (looking && song->unk24 == 0 && song->unk26 == 0)
            {
                if (tone[2] == 0)
                {
                    song->unk102 = 1;
                }
                song->unk26 = 1;
                song->unk27 = 1;
                song->data = data;
                song->pos = 0;
                song->bank = bank;
                song->unk1D = group;
                song->unk1F = index;
                if (driver->unk1F != 0)
                {
                    song->unkE6 = 1;
                    driver->unk1F = 0;
                }
                song->unkEC = 0;
                song->unkEA = 0;
                song->unkE5 = 0;
                result = i;
                if (driver->unk1E != 0)
                {
                    song->unkE5 = 1;
                    song->unkEA = driver->unk22;
                    song->unkEC = driver->unk24;
                    song->unkE8 = driver->unk20;
                    driver->unk20 = 0;
                    driver->unk24 = 0;
                    driver->unk22 = 0;
                    driver->unk1E = 0;
                }
                looking = 0;
            }
            else if (song->unk26 == 1 && song->unkE3 == 1)
            {
                for (j = 0; j < 0x18; j++)
                {
                    if (D_801118F8[j].song == i)
                    {
                        goto next;
                    }
                }
                song->unk26 = 0;
                song->unk27 = 0;
                song->unk114 = 0;
                song->unkE3 = 0;
            }
        next:;
        }
    }
    return result;
}

void func_800874DC(u8 id)
{
    Song *song = D_80112948;
    Voice *voice;
    s16 i;

    song += id;
    if (song->unk27 != 0)
    {
        song->unkE3 = 1;
        song->unk114 = 0;
        song->unk27 = 0;
        song->unk100 = 0;
        song->unk101 = 0;
        song->unk102 = 0;
        song->unkE5 = 0;
        song->unkE6 = 0;
    }
    else
    {
        song->pos = 0x110;
        song->unk25 = 0;
    }
    for (i = 0; i < 0x18; i++)
    {
        voice = &D_801118F8[i];
        if (voice->song == id && voice->active == 0)
        {
            voice->unk14 = 0;
            voice->unk38 = 0x40;
        }
    }
    song->unk1 = song->unk0;
}

void func_800875B8(u8 id)
{
    Song *song = D_80112948;
    u8 *p;

    song += id;
    p = song->data + song->pos;
    song->unk104 = (p[3] << 8) | p[2];
    song->pos += 4;
}

void func_80087604(u8 id)
{
    Song *song = D_80112948;

    song += id;
    if (song->unk27 == 0)
    {
        D_8009C0E0->unk2 = D_8009C0B0[song->pos + 1];
        D_8009C0E0->unkA = 0x40;
        D_8009C0E0->unkB = 0x40;
    }
    song->pos += 2;
}

void func_8008767C(u8 id)
{
    Song *song = D_80112948;
    Voice *voice;
    u8 i;

    song += id;
    if (song->unk27 != 0)
    {
        for (i = 0; i < 0x18; i++)
        {
            voice = &D_801118F8[i];
            if (voice->active == 1 && voice->unk3E == D_8009C0B0[song->pos + 3] &&
                voice->note == D_8009C0B0[song->pos + 4] && voice->bank == song->bank && voice->song == id &&
                voice->used == 1)
            {
                voice->unk16 = D_8009C0B0[song->pos + 2];
                voice->unk14 = 1;
            }
        }
        song->pos += 5;
    }
    else
    {
        D_8009C0E0->unk9 = D_8009C0B0[song->pos + 2];
        for (i = 0; i < 0x18; i++)
        {
            voice = &D_801118F8[i];
            if (voice->track == (song->unk0 & 0xF) && voice->bank == song->bank && voice->song == id &&
                voice->used == 1)
            {
                voice->unk16 = D_8009C0B0[song->pos + 2];
                voice->unk14 = 1;
            }
        }
        song->pos += 3;
    }
}

void func_80087850(u8 id)
{
    Song *song = D_80112948;
    Voice *voice;
    u8 rate;
    u8 i;

    song += id;
    rate = 240 / (60 - D_8009C0B0[song->pos + 2] * 58 / 127);
    if (song->unk27 != 0)
    {
        for (i = 0; i < 0x18; i++)
        {
            voice = &D_801118F8[i];
            if (voice->track == (song->unk0 & 0xF) && voice->unk3E == D_8009C0B0[song->pos + 3] &&
                voice->note == D_8009C0B0[song->pos + 4] && voice->bank == song->bank && voice->song == id &&
                voice->used == 1)
            {
                voice->unk3C = rate;
            }
        }
        song->pos += 5;
    }
    else
    {
        D_8009C0E0->unkC = rate;
        for (i = 0; i < 0x18; i++)
        {
            voice = &D_801118F8[i];
            if (voice->track == (song->unk0 & 0xF) && voice->bank == song->bank && voice->song == id &&
                voice->used == 1)
            {
                voice->unk3C = rate;
            }
        }
        song->pos += 3;
    }
}

void func_80087A80(u8 id)
{
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    Voice *voice;
    u8 i;

    song += id;
    for (i = 0; i < 0x18; i++)
    {
        voice = &D_801118F8[i];
        if (voice->used == 1 && voice->active == 1 && voice->bank == song->bank &&
            voice->unk3E == D_8009C0B0[song->pos + 4] && voice->note == D_8009C0B0[song->pos + 5] &&
            voice->song == id)
        {
            voice->unk44 = 1;
            if (voice->unk62 != 0)
            {
                voice->unk4E = song->unk118;
            }
            voice->unk60 = D_8009C0B0[song->pos + 3];
            voice->unk62 = (D_8009C0B0[song->pos + 2] << 2) * driver->unk3E / 60;
            voice->unk64 = (D_8009C0B0[song->pos + 2] << 2) * driver->unk3E / 60;
        }
    }
    song->pos += 6;
}

void func_80087C2C(u8 id)
{
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    u8 i;

    song += id;
    if (song->unk27 != 0)
    {
        for (i = 0; i < 0x18; i++)
        {
            Voice *voice = &D_801118F8[i];
            if (voice->used == 1 && voice->active == 1 && voice->bank == song->bank &&
                voice->unk3E == D_8009C0B0[song->pos + 4] && voice->note == D_8009C0B0[song->pos + 5] &&
                voice->song == id)
            {
                voice->unk46 = 1;
                voice->unk50 = D_8009C0B0[song->pos + 3];
                voice->unk52 = voice->unk2C;
                voice->unk54 = (D_8009C0B0[song->pos + 2] << 2) * driver->unk3E / 60;
                voice->unk56 = (D_8009C0B0[song->pos + 2] << 2) * driver->unk3E / 60;
            }
        }
        song->pos += 6;
    }
    else
    {
        D_8009C0E0->unk3 = D_8009C0B0[song->pos + 2];
        D_8009C0E0->unkE = (D_8009C0DC[0] * D_8009C0E0->unk3) >> 7;
        for (i = 0; i < 0x18; i++)
        {
            Voice *voice = &D_801118F8[i];
            if (voice->used == 1 && voice->track == (song->unk0 & 0xF) && voice->bank == song->bank &&
                voice->stopping != 1 && voice->song == id)
            {
                song->unk3 = voice->unk2C;
                D_8009C000->voices[i].left = func_80087088(id, func_8008714C(0, voice->unkE), 0);
                D_8009C000->voices[i].right = func_80087088(id, func_8008714C(0, voice->unkE), 1);
            }
        }
        song->pos += 3;
    }
}

void func_80087F60(u8 id)
{
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    u8 i;

    song += id;
    if (song->unk27 != 0)
    {
        for (i = 0; i < 0x18; i++)
        {
            Voice *voice = &D_801118F8[i];
            if (voice->used == 1 && voice->active == 1 && voice->bank == song->bank &&
                voice->unk3E == D_8009C0B0[song->pos + 4] && voice->note == D_8009C0B0[song->pos + 5] &&
                voice->song == id)
            {
                voice->unk48 = 1;
                voice->unk58 = D_8009C0B0[song->pos + 3];
                voice->unk5A = voice->unk4C;
                voice->unk5C = (D_8009C0B0[song->pos + 2] << 2) * driver->unk3E / 60;
                voice->unk5E = (D_8009C0B0[song->pos + 2] << 2) * driver->unk3E / 60;
            }
        }
        song->pos += 6;
    }
    else
    {
        D_8009C0E0->unk4 = D_8009C0B0[song->pos + 2];
        for (i = 0; i < 0x18; i++)
        {
            Voice *voice = &D_801118F8[i];
            if (voice->track == (song->unk0 & 0xF) && voice->bank == song->bank && voice->song == id &&
                voice->stopping != 1 && voice->used == 1)
            {
                voice->unk4C = D_8009C0B0[song->pos + 2];
                song->unk3 = voice->unk2C;
                D_8009C000->voices[i].left = func_80087088(id, func_8008714C(0, voice->unkE), 0);
                D_8009C000->voices[i].right = func_80087088(id, func_8008714C(0, voice->unkE), 1);
            }
        }
        song->pos += 3;
    }
}

void func_80088278(u8 id)
{
    Song *song = D_80112948;
    Voice *voice;
    u8 i;

    song += id;
    D_8009C0E0->unkB = D_8009C0B0[song->pos + 2];
    if (D_8009C0B0[song->pos + 2] == 0)
    {
        for (i = 0; i < 0x18; i++)
        {
            voice = &D_801118F8[i];
            if (voice->track == (song->unk0 & 0xF) && voice->bank == song->bank && voice->song == id &&
                voice->unkC != 0)
            {
                if (D_8009C0E0->unkB == 0)
                {
                    func_80086EB0(id, i);
                    voice->stopping = 1;
                }
                else
                {
                    voice->unk18 = 1;
                }
            }
        }
    }
    song->pos += 3;
}

void func_800883E8(u8 id)
{
    Song *song = D_80112948;

    song += id;
    song->unk33 = 1;
    song->unkE2 = 1;
    if (D_8009C0B0[song->pos + 4] != 0)
    {
        if (song->unk31 == D_8009C0B0[song->pos + 4])
        {
            song->unk33 = 0;
            song->unk31 = 0;
            song->unkE2 = 0;
        }
        else
        {
            song->unk28 = D_8009C0B0[song->pos + 3] << 8;
            song->unk28 |= D_8009C0B0[song->pos + 2];
            song->unk35 = D_8009C0B0[song->unk28];
            song->unk31++;
        }
    }
    else
    {
        song->unk28 = D_8009C0B0[song->pos + 3] << 8;
        song->unk28 |= D_8009C0B0[song->pos + 2];
        song->unk35 = D_8009C0B0[song->unk28];
    }
    song->pos += 5;
}

/* sets what was chosen by an earlier message: the envelope of a tone or the reverb */
void func_800884D4(u8 id)
{
    Song *song = D_80112948;
    s16 i;

    song += id;
    switch (song->unk11B)
    {
    case 0:
        song->unk11B = 0;
        song->unk119 = song->unk3;
        goto end;
    case 4:
        D_8009C0D8->attack &= 0xFF;
        D_8009C0D8->attack |= (0x7F - song->unk3) << 8;
        break;
    case 5:
        D_8009C0D8->attack &= 0xFF;
        D_8009C0D8->attack = D_8009C0D8->attack | ((0x7F - song->unk3) << 8) | 0x8000;
        break;
    case 6:
        D_8009C0D8->attack &= 0xFF0F;
        D_8009C0D8->attack |= ((0x7F - song->unk3) >> 3) << 4;
        break;
    case 7:
        D_8009C0D8->attack &= 0xFFF0;
        D_8009C0D8->attack |= song->unk3 >> 3;
        break;
    case 8:
        D_8009C0D8->release &= 0x3F;
        D_8009C0D8->release |= (0x7F - song->unk3) << 6;
        D_8009C0D8->release |= 0x4000 - song->unk11E;
        break;
    case 9:
        D_8009C0D8->release &= 0x3F;
        D_8009C0D8->release |= (0x7F - song->unk3) << 6;
        D_8009C0D8->release |= 0x8000;
        D_8009C0D8->release |= 0x4000 - song->unk11E;
        break;
    case 10:
        D_8009C0D8->release &= 0xFFC0;
        D_8009C0D8->release |= (0x7F - song->unk3) >> 2;
        break;
    case 11:
        D_8009C0D8->release &= 0xFFC0;
        D_8009C0D8->release = D_8009C0D8->release | ((0x7F - song->unk3) >> 2) | 0x20;
        break;
    case 12:
        if (song->unk3 >= 0x41)
        {
            song->unk11E = 0x4000;
        }
        else
        {
            song->unk11E = 0;
        }
        break;
    case 15:
        func_8008A81C(song->unk3);
        goto end;
    case 16:
        func_8008A8E0(song->unk3, song->unk3);
        goto end;
    case 17:
        func_8008AA18(song->unk3);
        goto end;
    case 18:
    case 19:
        func_8008A970(song->unk3);
        goto end;
    }
    for (i = 0; i < 0x18; i++)
    {
        if (D_801118F8[i].note == 1 && D_801118F8[i].track == (song->unk0 & 0xF) &&
            D_801118F8[i].active == 0 && D_801118F8[i].song == id &&
            (song->unk11C == 0xFF || D_801118F8[i].unkE == song->unk11C))
        {
            D_8009C000->voices[i].attack = D_8009C0D8->attack;
            D_8009C000->voices[i].release = D_8009C0D8->release;
        }
    }
end:
    song->pos += 3;
}

RODATA("asm/data", rodata_145D4);

void func_80088864(u8 id)
{
    Song *song = D_80112948;

    song += id;
    switch (song->unk11A)
    {
    case 0:
        song->unk11B = 0;
        song->unk119 = song->unk3;
        break;
    case 1:
        song->unk11B = song->unk3;
        break;
    case 2:
        song->unk11B = song->unk3;
        break;
    }
    song->pos += 3;
}

void func_800888E8(u8 id)
{
    Song *song = D_80112948;

    song += id;
    switch (song->unk3)
    {
    case 0x14:
        song->unk11A = 0;
        song->unk11B = 0;
        song->unk35 = song->unk0;
        song->unk28 = song->pos;
        break;
    case 0x1E:
        if (song->unk119 == 0x7F)
        {
            song->unk33 = 1;
        }
        else if (song->unk31 >= song->unk119)
        {
            song->unk28 = 0;
            song->unk33 = 0;
            song->unk31 = 0;
        }
        else
        {
            song->unk31++;
            song->unk33 = 1;
        }
        song->unk11A = 0;
        break;
    case 0x10:
        song->unk11A = 1;
        break;
    case 0x7F:
        song->unk11A = 2;
        song->unk11C = 0xFF;
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        song->unk11A = 2;
        song->unk11C = song->unk3;
        break;
    }
    song->pos += 3;
}

void func_80088A00(u8 id)
{
    Song *song = D_80112948;
    Voice *voice;
    u8 i;

    song += id;
    D_8009C0E0->unkA = D_8009C0B0[song->pos + 1];
    for (i = 0; i < 0x18; i++)
    {
        voice = &D_801118F8[i];
        if (voice->track == (song->unk0 & 0xF) && voice->bank == song->bank && voice->song == id &&
            voice->used == 1)
        {
            D_8009C000->voices[i].pitch =
                func_80086F68(voice->center, voice->note, voice->fine, D_8009C0E0->unkA, voice->range);
            voice->unk38 = D_8009C0B0[song->pos + 1];
        }
    }
    song->pos += 2;
}

void func_80088B5C(u8 id)
{
    u8 i = 0;
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    u8 value;
    s32 ticks;
    s32 time;
    s32 rest;

    song += id;
    for (; i < 4; i++)
    {
        value = D_8009C0B0[song->pos];
        song->pos++;
        song->unk114 <<= 7;
        if (value & 0x80)
        {
            song->unk114 |= value & 0x7F;
        }
        else
        {
            song->unk114 |= value;
            break;
        }
    }
    if (song->unk27 != 0)
    {
        song->unk104 = 60;
        song->unk106 = 480;
        song->unk114 <<= 3;
    }
    if (song->unk104 != 0)
    {
        song->unk110 = song->unk114 * 10;
        ticks = song->unk104 * song->unk106 * 10 / (driver->unk3E * 60);
        if (song->unk108 != 0)
        {
            time = song->unk110 - (ticks - song->unk10C);
            song->unk108 = 0;
        }
        else
        {
            time = song->unk110 + song->unk10C;
        }
        rest = time % ticks;
        if (rest * 2 > ticks)
        {
            song->unk110 = time + (ticks - rest);
            song->unk108 = 1;
        }
        else
        {
            song->unk110 = time - rest;
        }
        song->unk10C = time % ticks;
        song->unk114 = (u32) song->unk110 / ticks;
    }
}

s32 func_80088D6C(u8 id)
{
    Song *song = D_80112948;
    u8 status;

    song += id;
    status = D_8009C0B0[song->pos];
    if (status & 0x80)
    {
        song->unk1 = status;
        song->unk0 = D_8009C0B0[song->pos];
    }
    else
    {
        song->pos--;
        song->unk0 = song->unk1;
    }
    song->unk2 = D_8009C0B0[song->pos + 1];
    song->unk3 = D_8009C0B0[song->pos + 2];
    song->unk5 = D_8009C0B0[song->pos + 3];
    return 0;
}

void func_80088E34(void)
{
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    Voice *voice;
    u16 i;
    u16 j;

    for (i = 0; i < 0x18; i++)
    {
        if ((D_8009C000->voices[i].level & 0x7FFF) < 0x10 && D_801118F8[i].stopping == 1)
        {
            if (D_801118F8[i].active != 0)
            {
                driver->unkE -= driver->unkE != 0;
                song += D_801118F8[i].song;
                if (song->unkE3 != 0)
                {
                    for (j = 0; j < 0x18; j++)
                    {
                        if (D_801118F8[j].song == D_801118F8[i].song && j != i &&
                            (D_8009C000->voices[i].level & 0x7FFF) != (D_8009C000->voices[j].level & 0x7FFF))
                        {
                            goto playing;
                        }
                    }
                    song->unk114 = 0;
                    song->unk26 = 0;
                    song->unk27 = 0;
                    song->unkE3 = 0;
                    song->unkEC = 0;
                    song->unkEA = 0;
                    song->unk100 = 0;
                    song->unk101 = 0;
                    driver->unk1E = 0;
                }
            playing:
                song -= D_801118F8[i].song;
            }
            for (j = 0; j < 0x18; j++)
            {
                if (D_801118F8[j].unkA > D_801118F8[i].unkA && D_801118F8[j].unkA != 0xFFFF)
                {
                    D_801118F8[j].unkA--;
                }
            }
            for (j = 0; j < 0x33; j++)
            {
                ((AllVoiceWords *) D_801118F8)->voices[i].words[j] = 0;
            }
            D_801118F8[i].song = 0xFFFF;
            D_801118F8[i].unk26 = 0xFFFF;
            D_801118F8[i].unk24 = 0xFFFF;
            D_801118F8[i].bank = 0xFFFF;
            D_801118F8[i].unkA = 0xFFFF;
            D_801118F8[i].unk4E = 0x78;
            driver->unk0 -= driver->unk0 != 0;
        }
    }
}

void func_800890D4(void (*callback)())
{
    DMACallback(4, callback);
}

void func_800890F8(void)
{
    SoundDriver *driver = &D_80114448;
    u8 i;
    u8 j;

    D_8009C000->control &= 0xFFCF;
    driver->unk1C = 0;
    if (driver->queued != 0)
    {
        if (D_80112888[0].size & 0x80000000)
        {
            func_80089B44(1, D_80112888[0].ram, D_80112888[0].size & 0x7FFFFFFF, D_80112888[0].spu);
        }
        else
        {
            func_80089B44(0, D_80112888[0].ram, D_80112888[0].size, D_80112888[0].spu);
        }
        for (i = 0; i < driver->queued - 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                ((TransferWords *) D_80112888)->words[i][j] = ((TransferWords *) D_80112888)->words[i + 1][j];
            }
        }
        driver->queued--;
    }
    else if (driver->unk34 != 0)
    {
        D_8009C0D0();
    }
}

void func_8008924C(u8 id)
{
    Song *song = D_80112948;
    Voice *voices = D_801118F8;
    Voice *voice = &voices[id];

    song += voice->song;
    if (voice->active != 0)
    {
        D_8009C0CC = D_80112288[song->bank].bank;
        D_8009C0E0 =
            &((SongHeader *) ((u8 *) D_80112288[song->bank].bank + D_8009C0CC->unk20))->tracks[voice->track];
    }
    else
    {
        D_8009C0E0 = &((SongHeader *) song->data)->tracks[voice->track];
    }
    D_801118F8[id].unk28 = D_8009C0E0->unkE;
    D_8009C000->voices[id].left = func_80089390(id, 0);
    D_8009C000->voices[id].right = func_80089390(id, 1);
}

s16 func_80089390(u8 id, u8 side)
{
    Voice *voices = D_801118F8;
    Voice *voice = &voices[id];
    s16 volume;

    volume = ((voice->unk28 * voice->unk2A * voice->unk2C * voice->unk2E) >> 14) *
                 ((AllVoiceWords *) voices)->voices[id].words[0x18 + side] >>
             7;
    if (voice->unk4A != 0)
    {
        volume = (volume >> 7) | (voice->unk4A << 8);
    }
    return volume;
}

u8 func_80089438(u8 from, u8 to, u8 length, u8 time)
{
    return from + (to - from) * time / length;
}

void func_80089494(u8 id)
{
    Song *song = D_80112948;
    u8 changed = 0;
    u8 i;
    u8 j;

    song += id;
    if (song->unk38 != 0)
    {
        if (song->fading[0] != 0)
        {
            D_8009C0DC = song->data;
            if (D_8009C0DC[0] != song->fadeTarget[0])
            {
                if (song->fadeTime[0] != 0)
                {
                    D_8009C0DC[0] = func_80089438(song->fadeTarget[0], song->fadeFrom[0], song->fadeLeft[0],
                                                  song->fadeTime[0]);
                    song->fadeTime[0]--;
                }
                else
                {
                    D_8009C0DC[0] = song->fadeTarget[0];
                }
                func_8008AC04(id, D_8009C0DC[0]);
                changed++;
            }
        }
        D_8009C0E0 = ((SongHeader *) song->data)->tracks;
        for (i = 0; i < 0x10; i++)
        {
            if (D_8009C0E0->unk3 != song->trackTarget[i] && song->trackFading[i] == 1)
            {
                if (song->trackTime[i] != 0)
                {
                    D_8009C0E0->unk3 = func_80089438(song->trackTarget[i], song->trackFrom[i],
                                                     song->trackLeft[i], song->trackTime[i]);
                    song->trackTime[i]--;
                }
                else
                {
                    D_8009C0E0->unk3 = song->trackTarget[i];
                }
                func_80089924(id, i, D_8009C0E0->unk3);
                changed++;
            }
            D_8009C0E0++;
        }
        if (changed == 0)
        {
            for (i = 0; i < 10; i++)
            {
                for (j = 0; j < 0x10; j++)
                {
                    ((SongFades *) song)->fades[i][j] = 0;
                }
            }
            if (song->unk36 != 0)
            {
                song->unk36 = 0;
                func_8008B33C(id, 1);
            }
            song->unk38 = 0;
        }
    }
}

s16 func_800896CC(s16 id, s16 time, u16 track, s16 volume)
{
    Song *song = D_80112948;
    s32 result;

    song += id;
    if (track == 0xFFFF)
    {
        D_8009C0DC = song->data;
        song->fading[0] = 1;
        song->fadeTarget[0] = volume;
        song->fadeTime[0] = time;
        song->fadeLeft[0] = time;
        song->fadeFrom[0] = D_8009C0DC[0];
        result = D_8009C0DC[0];
    }
    else
    {
        D_8009C0E0 = &((SongHeader *) song->data)->tracks[track];
        song->trackFading[track] = 1;
        song->trackTarget[track] = volume;
        song->trackTime[track] = time;
        song->trackLeft[track] = time;
        song->trackFrom[track] = D_8009C0E0->unk3;
        result = D_8009C0E0->unk3;
    }
    song->unk38 = 1;
    return result;
}

void func_800897A0(void)
{
    SoundDriver *driver = &D_80114448;
    u8 left, right;

    if (driver->unk26 != 0)
    {
        if (D_8009C004 == driver->unk28)
        {
            D_8009C004 = 0;
            driver->unk26 = 0;
        }
        else
        {
            left = driver->unk2A * D_8009C004 / driver->unk28;
            D_8009C004++;
            func_8008ABBC(left, left);
        }
    }
    if (driver->unk27 != 0)
    {
        if (D_8009C004 == driver->unk28)
        {
            D_8009C004 = 0;
            driver->unk27 = 0;
        }
        else
        {
            left = driver->unk2C * (driver->unk28 - D_8009C004) / driver->unk28;
            right = driver->unk2E * (driver->unk28 - D_8009C004) / driver->unk28;
            D_8009C004++;
            func_8008ABBC(left, right);
        }
    }
}

void func_80089924(s16 id, s16 track, s16 volume)
{
    Song *song = D_80112948;
    Voice *voice;
    u8 i;

    song += id;
    D_8009C0DC = song->data;
    D_8009C0E0 = &((SongHeader *) song->data)->tracks[track];
    D_8009C0E0->unk3 = volume;
    D_8009C0E0->unkE = (volume * D_8009C0DC[0]) >> 7;
    for (i = 0; i < 0x18; i++)
    {
        voice = &D_801118F8[i];
        if (voice->used == 1 && voice->active == 0 && voice->bank == song->bank && voice->song == id &&
            voice->track == track)
        {
            func_8008924C(i);
        }
    }
}

s16 func_80089A6C(s16 a, s16 b)
{
    if (b < a)
    {
        return a;
    }
    return b;
}

s16 func_80089A94(s16 max, s16 value)
{
    if (value & 0x8000)
    {
        value = -value;
        if (value > max)
        {
            value = max;
        }
        value |= 0x8000;
    }
    else
    {
        if (value > max)
        {
            value = max;
        }
    }
    return value;
}

s16 func_80089AF4(s32 pitch, s32 bend)
{
    u16 level = pitch;
    u16 down;
    s32 product;
    s32 value;
    s16 result;

    if (pitch & 0x8000)
    {
        s32 scale = (pitch & 0x7F) << 7;

        product = (bend & 0x7FFF) * scale;
    }
    else
    {
        product = (u16) level * (bend & 0x7FFF);
    }
    value = product >> 12;
    down = bend & 0x8000;
    result = value;
    if (down)
    {
        result = 0x7FFF - value;
    }
    return result;
}

#ifdef PLATFORM_PC
s16 func_80089B44(u8 toRam, u32 ram, u32 size, u32 spu)
{
    D_80114448.unk1C = 1;
    psx_spu_transfer(toRam, (void *) ram, size, spu);
    return ((size & 0x3F) != 0) + (size >> 6);
}
#elif defined(NON_MATCHING)
/* Equivalent, but not matching: the first value isn't kept in a register of its own */
s16 func_80089B44(u8 toRam, u32 ram, u32 size, u32 spu)
{
    SoundDriver *driver = &D_80114448;
    u32 value = 0;
    u32 mode;
    u32 delay;
    u32 direction;
    s16 blocks;

    if (toRam)
    {
        mode = 0x70;
        delay = 0x22000000;
        direction = value;
    }
    else
    {
        mode = 0x60;
        delay = 0x20000000;
        direction = 1;
    }
    D_8009C000->transferStart = spu >> 3;
    value = D_8009C000->control & 0xFFCF;
    driver->unk1C = 1;
    value = mode | value;
    func_800862B8(1);
    D_8009C000->control = value;
    func_800862B8(1);
    *D_8009BFFC = (*D_8009BFFC & 0xF0FFFFFF) | delay;
    func_800862B8(1);
    *D_8009BFEC = ram;
    blocks = ((size & 0x3F) != 0) + (size >> 6);
    *D_8009BFF0 = (blocks << 16) | 0x10;
    value = direction | 0x1000200;
    *D_8009BFF4 = value;
    return blocks;
}
#else
INCLUDE_ASM("asm/nonmatchings/sound", func_80089B44);
#endif

void func_80089C58(void)
{
    s32 mask = SetIntrMask(0);
    SoundDriver *driver = &D_80114448;
    u16 i;
    u16 j;

    D_8009C000->control = 0xC000;
    D_8009C000->transferControl = 4;
    EnterCriticalSection();
    func_800890D4(func_800890F8);
    driver->event = OpenEvent(0xF0000009, 0x20, 0x2000, NULL);
    EnableEvent(driver->event);
    ExitCriticalSection();
    *D_8009BFF8 |= 0xB0000;
    driver->unk3 = 8;
    driver->unk0 = 0;
    driver->unkE = 0;
    driver->unk3E = 0x3C;
    for (i = 0; i < 0x18; i++)
    {
        for (j = 0; j < 0x32; j++)
        {
            ((AllVoiceWords *) D_801118F8)->voices[i].words[j] = 0;
        }
    }
    for (i = 0; i < 0x7F; i++)
    {
        for (j = 0; j < 3; j++)
        {
            ((AllBankSlotWords *) D_80112288)->slots[i].words[j] = 0;
        }
    }
    for (i = 0; i < 0x18; i++)
    {
        D_801118F8[i].unk4E = 0x78;
    }
    SetIntrMask(mask);
}

void func_80089E1C(void)
{
    SoundDriver *driver = &D_80114448;
    s32 mask = SetIntrMask(0);
    s16 i;
    s16 j;

    *(volatile u32 *) &D_8009C000->keyOffLow = 0;
    *(volatile u32 *) &D_8009C000->reverbLeft = 0;
    *(volatile u32 *) &D_8009C000->mainLeft = 0;
    D_8009C000->control = 0;
    D_8009C000->transferControl = 0;
    EnterCriticalSection();
    CloseEvent(driver->event);
    ExitCriticalSection();
    for (i = 0; i < 0x18; i++)
    {
        for (j = 0; j < 0x32; j++)
        {
            ((AllVoiceWords *) D_801118F8)->voices[i].words[j] = 0;
        }
    }
    for (i = 0; i < 0x7F; i++)
    {
        for (j = 0; j < 3; j++)
        {
            ((AllBankSlotWords *) D_80112288)->slots[i].words[j] = 0;
        }
    }
    SetIntrMask(mask);
}

s16 func_80089F74(u32 ram, u32 spu, u32 size)
{
    SoundDriver *driver = &D_80114448;
    s16 result;

    if (spu <= 0x80000 && size <= 0x80000 && (ram & 3) == 0)
    {
        if (driver->unk1C != 0)
        {
            driver->queued++;
            if (driver->queued < 0x21)
            {
                D_80112888[driver->queued - 1].ram = ram;
                D_80112888[driver->queued - 1].size = size;
                D_80112888[driver->queued - 1].spu = spu;
                result = 0;
            }
            else
            {
                driver->queued--;
                result = -1;
            }
        }
        else
        {
            func_80089B44(0, ram, size, spu);
            result = 1;
        }
    }
    else
    {
        result = -1;
    }
    return result;
}

s16 func_8008A070(u32 spu, u32 ram, u32 size)
{
    SoundDriver *driver = &D_80114448;
    s16 result;

    if (spu <= 0x80000 && size <= 0x80000)
    {
        if (driver->unk1C != 0)
        {
            driver->queued++;
            if (driver->queued < 0x21)
            {
                D_80112888[driver->queued - 1].ram = ram;
                D_80112888[driver->queued - 1].size = size | 0x80000000;
                D_80112888[driver->queued - 1].spu = spu;
                result = 0;
            }
            else
            {
                driver->queued--;
                result = -1;
            }
        }
        else
        {
            func_80089B44(1, ram, size, spu);
            result = 1;
        }
    }
    else
    {
        result = -1;
    }
    return result;
}

s16 func_8008A168(void)
{
    return D_80114448.unk1C;
}

void func_8008A178(void (*callback)(void))
{
    SoundDriver *driver = &D_80114448;

    if (callback == NULL)
    {
        driver->unk34 = 0;
    }
    else
    {
        D_8009C0D0 = callback;
        driver->unk34 = 1;
    }
}

s16 func_8008A19C(u32 ram, SoundBankHeader *bank, u32 spu)
{
    SoundDriver *driver = &D_80114448;
    s32 *data;
    u32 size;
    u8 i;
    s16 result;

    if ((ram & 3) == 0 && ((u32) bank & 3) == 0 && spu <= 0x80000 && (spu & 0xF) == 0)
    {
        data = (s32 *) ram;
        for (i = 0; i < 4; i++)
        {
            if (data[i] != 0)
            {
                goto fail;
            }
        }
        if (bank->magic == 0x64685353)
        {
            size = bank->size;
            if (driver->unk1C != 0)
            {
                driver->queued++;
                if (driver->queued < 0x21)
                {
                    D_80112888[driver->queued - 1].ram = ram;
                    D_80112888[driver->queued - 1].size = size;
                    D_80112888[driver->queued - 1].spu = spu;
                }
                else
                {
                    driver->queued--;
                    goto fail;
                }
            }
            else
            {
                func_80089B44(0, ram, size, spu);
            }
            for (i = 0; i < 0x7F; i++)
            {
                if (D_80112288[i].unk0 == 0)
                {
                    D_80112288[i].unk0 = 1;
                    D_80112288[i].bank = bank;
                    D_80112288[i].unk8 = spu >> 3;
                    break;
                }
            }
            result = i;
        }
        else
        {
            result = -1;
        }
    }
    else
    {
    fail:
        result = -1;
    }
    return result;
}

s16 func_8008A360(void)
{
    return func_8008A168();
}

s32 func_8008A384(s16 bank)
{
    Song *song = D_80112948;
    Voice *voice;
    u8 i;

    if (bank < 0x80)
    {
        for (i = 0; i < 0x18; i++)
        {
            voice = &D_801118F8[i];
            if (voice->used == 1 && voice->bank == bank)
            {
                if (i < 0x10)
                {
                    D_8009C000->keyOffLow = 1 << i;
                }
                else
                {
                    D_8009C000->keyOffHigh = 1 << (i - 0x10);
                }
                func_800862B8(2);
                song += D_801118F8[i].song;
                song->unk26 = 0;
                song->unk27 = 0;
                song->unk24 = 0;
                song->unk25 = 0;
                song->unk114 = 0;
                song -= D_801118F8[i].song;
            }
        }
        D_80112288[bank].unk0 = 0;
        D_80112288[bank].bank = NULL;
        D_80112288[bank].unk8 = 0;
        return 0;
    }
    return -1;
}

s16 func_8008A508(s16 bank, SongHeader *data)
{
    Song *song = D_80112948;
    s16 i;
    u8 j;

    if (((u32) data & 3) == 0 && data->magic == 0x71735353)
    {
        for (i = 0; i < 0x18; i++, song++)
        {
            if (song->unk24 == 0 && song->unk26 == 0)
            {
                goto found;
            }
        }
        song -= 0x18;
        for (i = 0; i < 0x18; i++)
        {
            if (song->unk24 == 0)
            {
                if (song->unk26 == 0)
                {
                    goto found;
                }
                if (song->unkE3 != 0)
                {
                    for (j = 0; j < 0x18; j++)
                    {
                        if (D_801118F8[j].song == i && D_801118F8[j].unkC == 1)
                        {
                            goto next;
                        }
                    }
                found:
                    if (D_80112288[bank].unk0 == 0)
                    {
                        break;
                    }
                    song->unk26 = 0;
                    song->unk27 = 0;
                    D_8009C0B0 = (u8 *) data;
                    song->unk24 = 1;
                    song->unk114 = 0;
                    song->data = (u8 *) data;
                    song->pos = 0x110;
                    song->unk0 = D_8009C0B0[0x110];
                    song->unk2 = D_8009C0B0[song->pos + 1];
                    song->unk3 = D_8009C0B0[song->pos + 2];
                    song->unk1 = song->unk0;
                    song->bank = bank;
                    for (j = 0; j < 0x10; j++)
                    {
                        D_8009C0B0[j * 0x10 + 0x1E] = (D_8009C0B0[0] * D_8009C0B0[j * 0x10 + 0x13]) >> 8;
                    }
                    song->unk106 = data->unk2;
                    song->unk104 = data->unk4;
                    goto end;
                }
            }
        next:
            song++;
        }
    }
    i = -1;
end:
    return i;
}

s16 func_8008A72C(s16 id)
{
    Song *song = D_80112948;
    s16 result;

    song += id;
    if (song->unk25 != 0)
    {
        result = -1;
    }
    else
    {
        song->unk24 = 0;
        result = 0;
    }
    return result;
}

s16 func_8008A778(s16 voices)
{
    SoundDriver *driver = &D_80114448;
    u8 used = 0;
    u8 i;

    if (voices < 0x19)
    {
        for (i = 0; i < 0x18; i++)
        {
            if (D_801118F8[i].active != 0)
            {
                used++;
            }
        }
        if (used <= voices)
        {
            driver->unk3 = voices;
            voices = 0;
        }
        else
        {
            voices = -1;
        }
    }
    else
    {
        voices = -1;
    }
    return voices;
}

void func_8008A81C(s16 type)
{
    SpuRegs *spu = (SpuRegs *) PSX_IO(0x1F801C00);
    u16 i;
    u16 control;

    D_80114448.reverbType = type;
    if (type != 0)
    {
        spu->reverbOnHigh = 0;
        spu->reverbOnLow = 0;
        spu->reverbStart = D_80099AA4[(s16) (type - 1) * 33];
        for (i = 0; i < 0x20; i++)
        {
            u16 *reg = &spu->reverb[i];
            s32 next = i + 1;

            *reg = D_80099AA4[(s16) (type - 1) * 33 + next];
        }
        spu->control |= 0x80;
    }
    else
    {
        control = spu->control;
        spu->keyOnHigh = 0;
        spu->keyOnLow = 0;
        spu->reverbRight = 0;
        spu->reverbLeft = 0;
        spu->control = control & ~0x80;
    }
}

void func_8008A8E0(s32 left, s32 right)
{
    SoundDriver *driver = &D_80114448;
    SpuRegs *spu = (SpuRegs *) PSX_IO(0x1F801C00);
    s16 l, r;

    if (driver->reverbType != 0 && (s16) left < 0x80 && (s16) right < 0x80)
    {
        l = left << 8;
        r = right << 8;
        if (driver->mono != 0)
        {
            r = func_80089A6C(l, r);
            l = r;
        }
        spu->reverbLeft = l;
        spu->reverbRight = r;
    }
}

void func_8008A970(s16 delay)
{
    SpuRegs *spu = (SpuRegs *) PSX_IO(0x1F801C00);
    s32 value;

    if ((D_80114448.reverbType == 7 || D_80114448.reverbType == 8) && delay < 0x80)
    {
        spu->reverb[10] = delay * 0x2000 / 0x7F - 1;
        value = delay * 0x1000 / 0x7F;
        spu->reverb[11] = value - 1;
        spu->reverb[12] = value + 5;
        spu->reverb[16] = value + 5;
        spu->reverb[26] = value + 4;
        spu->reverb[27] = value + 2;
    }
}

void func_8008AA18(s16 feedback)
{
    SpuRegs *spu = (SpuRegs *) PSX_IO(0x1F801C00);

    if ((D_80114448.reverbType == 7 || D_80114448.reverbType == 8) && feedback < 0x80)
    {
        spu->reverb[7] = feedback * 0x8100 / 0x7F;
    }
}

void func_8008AA80(u16 mono)
{
    D_80114448.mono = mono;
}

void func_8008AA8C(s16 arg0)
{
    SoundDriver *driver = &D_80114448;

    switch (arg0)
    {
    case 0:
        driver->unk3E = 0x3C;
        break;
    case 1:
        driver->unk3E = 0x32;
        break;
    }
}

s32 func_8008AAC8(s16 mode)
{
    s32 mask = 0;
    u8 i;

    for (i = 0; i < 0x18; i++)
    {
        switch (mode)
        {
        case 0:
            mask |= D_801118F8[i].active << i;
            break;
        case 1:
            if (D_801118F8[i].active == 0)
            {
                mask |= 1 << i;
            }
            break;
        case 2:
            mask |= D_801118F8[i].active << D_801118F8[i].song;
            break;
        }
    }
    return mask;
}

void func_8008ABBC(s32 left, s32 right)
{
    s16 r;

    if (left & 0x80)
    {
        left = (left << 7) + 0x7FFF;
    }
    else
    {
        left = left << 7;
    }
    if (right & 0x80)
    {
        r = (right << 7) + 0x7FFF;
    }
    else
    {
        r = right << 7;
    }
    D_8009C000->mainLeft = left;
    D_8009C000->mainRight = r;
}

s16 func_8008AC04(s16 id, s16 volume)
{
    Song *song = D_80112948;
    Voice *voice;
    s16 old;
    s16 i;

    if (id < 0x18 && volume < 0x80)
    {
        song += id;
        if (song->unk24 != 0)
        {
            D_8009C0DC = song->data;
            old = D_8009C0DC[0];
            D_8009C0DC[0] = volume;
            D_8009C0E0 = ((SongHeader *) song->data)->tracks;
            for (i = 0; i < 0x10; i++)
            {
                D_8009C0E0->unkE = (D_8009C0E0->unk3 * volume) >> 7;
                D_8009C0E0++;
            }
            for (i = 0; i < 0x18; i++)
            {
                voice = &D_801118F8[i];
                if (voice->used == 1 && voice->bank == song->bank && voice->active == 0 && voice->song == id)
                {
                    func_8008924C(i & 0xFF);
                }
            }
        }
        else
        {
            old = -1;
        }
    }
    else
    {
        old = -1;
    }
    return old;
}

s16 func_8008ADA8(s16 id, u16 arg1, s16 arg2, s16 arg3)
{
    Song *song = D_80112948;
    s16 result;

    song += id;
    if (song->unk24 != 0)
    {
        result = func_800896CC(id, arg3, arg1, arg2);
    }
    else
    {
        result = -1;
    }
    return result;
}

s16 func_8008AE1C(s16 bank, s16 volume)
{
    s16 old;
    u8 i;

    D_8009C0CC = D_80112288[bank].bank;
    if (D_80112288[bank].unk0 != 0 && D_8009C0CC->unk20 != -1 && bank < 0x80 && volume < 0x80)
    {
        D_8009C0DC = (u8 *) D_80112288[bank].bank + D_8009C0CC->unk20;
        old = D_8009C0DC[0];
        D_8009C0DC[0] = volume;
        D_8009C0E0 = ((SongHeader *) ((u8 *) D_80112288[bank].bank + D_8009C0CC->unk20))->tracks;
        for (i = 0; i < 0x18; i++)
        {
            D_8009C0E0->unkE = (D_8009C0E0->unk3 * volume) >> 7;
            D_8009C0E0++;
        }
        for (i = 0; i < 0x18; i++)
        {
            if (D_801118F8[i].used == 1 && D_801118F8[i].active == 1 && D_801118F8[i].bank == bank)
            {
                func_8008924C(i);
            }
        }
    }
    else
    {
        old = -1;
    }
    return old;
}

s16 func_8008AFAC(s16 time, s16 volume)
{
    SoundDriver *driver = &D_80114448;
    s16 result;

    if (time < 0x100 && volume < 0x80 && driver->unk27 == 0)
    {
        func_8008ABBC(0, 0);
        driver->unk26 = 1;
        driver->unk28 = time;
        driver->unk2A = volume;
        result = 0;
    }
    else
    {
        result = -1;
    }
    return result;
}

s16 func_8008B04C(s16 time)
{
    SoundDriver *driver = &D_80114448;
    s16 result = -1;

    if (time < 0x100 && driver->unk26 == 0)
    {
        driver->unk27 = 1;
        driver->unk28 = time;
        driver->unk2C = D_8009C000->currentLeft >> 8;
        driver->unk2E = D_8009C000->currentRight >> 8;
        result = 0;
    }
    return result;
}

void func_8008B0B4(s16 on, s16 cd)
{
    if (on != 0)
    {
        if (cd != 0)
        {
            D_8009C000->control |= 1;
        }
        else
        {
            D_8009C000->control |= 2;
        }
    }
    else
    {
        if (cd != 0)
        {
            D_8009C000->control &= ~1;
        }
        else
        {
            D_8009C000->control &= ~2;
        }
    }
}

void func_8008B150(s16 on, s16 cd)
{
    if (on != 0)
    {
        if (cd != 0)
        {
            D_8009C000->control |= 4;
        }
        else
        {
            D_8009C000->control |= 8;
        }
    }
    else
    {
        if (cd != 0)
        {
            D_8009C000->control &= ~4;
        }
        else
        {
            D_8009C000->control &= ~8;
        }
    }
}

void func_8008B1EC(s32 left, s32 right)
{
    SoundDriver *driver = &D_80114448;
    s16 l = left << 8;
    s16 r = right << 8;

    if (driver->mono != 0)
    {
        r = func_80089A6C(l, r);
        l = r;
    }
    D_8009C000->cdLeft = l;
    D_8009C000->cdRight = r;
}

void func_8008B244(s32 left, s32 right)
{
    SoundDriver *driver = &D_80114448;
    s16 l = left << 8;
    s16 r = right << 8;

    if (driver->mono != 0)
    {
        r = func_80089A6C(l, r);
        l = r;
    }
    D_8009C000->extLeft = l;
    D_8009C000->extRight = r;
}

void func_8008B29C(s16 id)
{
    Song *song = D_80112948;

    song += id;
    D_8009C0CC = D_80112288[song->bank].bank;
    if (song->unk24 == 1 && D_8009C0CC->entries[0].unk0 != -1 && D_80112288[song->bank].unk0 == 1)
    {
        song->unk25 = 1;
        song->unkE4 = 0;
    }
    song->unk18 = 0;
}

void func_8008B33C(s16 id, s16 mode)
{
    Song *song = D_80112948;
    Voice *voice;
    u8 reset = 0;
    u8 i;

    song += id;
    D_8009C0CC = D_80112288[song->bank].bank;
    if (song->unk24 == 1 && D_8009C0CC->entries[0].unk0 != -1 && D_80112288[song->bank].unk0 == 1)
    {
        switch (mode)
        {
        case 1:
            reset = 1;
            song->pos = 0x110;
            song->unk25 = 0;
            song->unk18 = 1;
            song->unkE4 = 0;
            song->unk31 = 0;
            break;
        case 0:
            song->pos = 0x110;
            song->unk25 = 0;
            song->unk18 = 1;
            song->unkE4 = 0;
            song->unk31 = 0;
            break;
        case 2:
            if (song->unk25 != 0)
            {
                song->unk25 = 0;
                song->unkE4 = 1;
                break;
            }
            if (song->unk18 == 1)
            {
                break;
            }
            song->unk25 = 1;
            song->unkE4 = 0;
            return;
        case 3:
            if (song->unk25 == 0)
            {
                if (song->unk18 != 1)
                {
                    song->unk25 = 1;
                    song->unkE4 = 0;
                }
            }
            else
            {
                song->unk25 = 0;
                song->unkE4 = 1;
            }
            return;
        default:
            return;
        }
        for (i = 0; i < 0x18; i++)
        {
            voice = &D_801118F8[i];
            if (voice->song == id && voice->active == 0)
            {
                voice->stopping = 1;
                voice->used = 0;
                voice->unk38 = 0x40;
                voice->unk14 = 0;
                voice->unk16 = 0;
                func_80086EB0(id, i);
                if (reset)
                {
                    D_8009C000->voices[i].attack = 0;
                    D_8009C000->voices[i].release = 0;
                }
            }
        }
        D_8009C0E0 = ((SongHeader *) song->data)->tracks;
        for (i = 0; i < 0x10; i++)
        {
            D_8009C0E0->unk9 = 0;
            D_8009C0E0++;
        }
        D_8009C000->keyOffLow = song->unkDE;
        func_800862B8(2);
        D_8009C000->keyOffHigh = song->unkE0;
        song->unkE0 = 0;
        song->unkDE = 0;
    }
}

s16 func_8008B5F8(s16 id, s16 time, s16 volume)
{
    Song *song = D_80112948;
    s16 result;

    song += id;
    D_8009C0DC = song->data;
    if (time < 0x100 && volume < 0x80)
    {
        if (song->unk25 != 0)
        {
            if (song->unk25 != 1 || D_8009C0DC[0] >= volume)
            {
                goto fail;
            }
            song->unk36 = 0;
        }
        else
        {
            func_8008AC04(id, 0);
            func_8008B29C(id);
            song->unk36 = 0;
        }
        result = func_800896CC(id, time, 0xFFFF, volume);
    }
    else
    {
    fail:
        result = -1;
    }
    return result;
}

s16 func_8008B70C(s16 id, s16 time, s16 volume)
{
    Song *song = D_80112948;
    s16 result;

    song += id;
    if (time < 0x100 && volume < 0x80 && song->unk25 != 0)
    {
        if (volume == 0)
        {
            song->unk36 = 1;
        }
        result = func_800896CC(id, time, 0xFFFF, volume);
    }
    else
    {
        result = -1;
    }
    return result;
}

void func_8008B79C(s16 id, u16 arg1)
{
    Song *song = D_80112948;

    song += id;
    if (arg1 <= 0x3C0)
    {
        song->unk104 = arg1;
    }
}

s16 func_8008B7D8(s16 id)
{
    Song *song = D_80112948;

    song += id;
    return song->unk104;
}

s16 func_8008B804(s16 id)
{
    Song *song = D_80112948;
    SoundDriver *driver = &D_80114448;
    s16 flags;
    s16 result;
    s32 other;

    song += id;
    result = song->unk25;
    result |= song->unkE4 << 1;
    flags = result;
    if (song->unk38 != 0)
    {
        other = flags;
        if (song->unk36 == 0)
        {
            other |= 4;
        }
        result = other | (song->unk36 << 3);
    }
    return result | (driver->unk26 << 4) | (driver->unk27 << 5);
}

s16 func_8008B890(s16 id, s16 track, s16 arg2)
{
    Song *song = D_80112948;
    s16 program;

    song += id;
    if (arg2 == 0 && song->unk24 != 0 && track >= 0 && track < 0x10)
    {
        program = (track + ((SongHeader *) song->data)->tracks)->unk2;
        if (program == 0xFF)
        {
            program = -1;
        }
    }
    else
    {
        program = -1;
    }
    return program;
}

s16 func_8008B910(s32 arg0, s32 arg1, s32 arg2)
{
    s32 mask = SetIntrMask(0);
    s16 result = func_800872E4(arg0, arg1, arg2);

    SetIntrMask(mask);
    return result;
}

s16 func_8008B978(u8 bank, u8 program, u8 note, s16 left, s16 right, s16 arg5)
{
    u8 id = bank;
    SoundDriver *driver = &D_80114448;
    s32 mask = SetIntrMask(0);
    s16 result;

    if (bank & 0x80)
    {
        id = bank & 0x7F;
        driver->unk1F = 1;
    }
    driver->unk22 = func_80089A94(0x1000, left);
    driver->unk24 = func_80089A94(0x1000, right);
    driver->unk20 = arg5;
    driver->unk1E = 1;
    result = func_800872E4(id, program, note);
    SetIntrMask(mask);
    return result;
}

void func_8008BA70(s16 arg0)
{
    Song *song = D_80112948;
    s32 mask = SetIntrMask(0);
    Voice *voice;
    u8 i;

    if ((arg0 & 0x7FFF) < 0x18 && arg0 < 0x18)
    {
        song += arg0 & 0x7FFF;
        if (song->unk26 != 0)
        {
            song->unk114 = 0;
            song->unk27 = 0;
            song->unk26 = 0;
            song->unkE3 = 0;
        }
        for (i = 0; i < 0x18; i++)
        {
            voice = &D_801118F8[i];
            if (voice->active != 0 && (voice->song == arg0 || voice->song == (arg0 & 0x7FFF)))
            {
                if (arg0 & 0x8000)
                {
                    D_8009C000->voices[i].attack = 0;
                    D_8009C000->voices[i].release = 0;
                    voice->used = 0;
                }
                voice->stopping = 1;
                if (i < 0x10)
                {
                    D_8009C000->keyOffLow = 1 << i;
                }
                else
                {
                    D_8009C000->keyOffHigh = 1 << (i - 0x10);
                }
                func_800862B8(1);
            }
        }
    }
    SetIntrMask(mask);
}

void func_8008BBF4(s16 arg0)
{
    Song *song = D_80112948;
    s32 mask = SetIntrMask(0);
    Voice *voice;
    u8 i;

    for (i = 0; i < 0x18; i++)
    {
        voice = &D_801118F8[i];
        if (voice->active != 0)
        {
            voice->stopping = 1;
            if (arg0 != 0)
            {
                D_8009C000->voices[i].attack = 0;
                D_8009C000->voices[i].release = 0;
            }
            if (i < 0x10)
            {
                D_8009C000->keyOffLow = 1 << i;
            }
            else
            {
                D_8009C000->keyOffHigh = 1 << (i - 0x10);
            }
            func_800862B8(2);
        }
        if (song->unk26 != 0)
        {
            song->unk114 = 0;
            song->unk26 = 0;
            song->unk27 = 0;
            song->unkEC = 0;
            song->unkEA = 0;
            song->unkE5 = 0;
            song->unkE3 = 0;
        }
        song++;
    }
    SetIntrMask(mask);
}

void func_8008BD34(s16 id, s16 left, s16 right)
{
    Song *song = D_80112948;
    s32 mask;

    song += id;
    mask = SetIntrMask(0);
    song->unkEA = func_80089A94(0x1000, left);
    song->unkEC = func_80089A94(0x1000, right);
    song->unk101 = 1;
    SetIntrMask(mask);
}

void func_8008BDCC(s16 id, s32 arg1)
{
    Song *song = D_80112948;
    s32 mask;

    song += id;
    mask = SetIntrMask(0);
    song->unkE8 = arg1 & 0x3FFF;
    song->unk100 = 1;
    SetIntrMask(mask);
}
