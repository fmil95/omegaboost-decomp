#include "common.h"
#include "sound.h"

SpuRegs *D_8009C000;
u8 *D_8009C0B0;
u8 *D_8009C0B4;
u8 *D_8009C0B8;
u8 *D_8009C0BC;
u8 *D_8009C0C0;
u8 *D_8009C0C4;
SoundBankHeader *D_8009C0CC;
s32 D_8009C0D0;
ToneRange *D_8009C0D8;
Obj_8009C0E0 *D_8009C0E0;

INCLUDE_ASM("asm/nonmatchings/sound", func_80084704);

INCLUDE_ASM("asm/nonmatchings/sound", func_80084C5C);

INCLUDE_ASM("asm/nonmatchings/sound", func_80085380);

INCLUDE_ASM("asm/nonmatchings/sound", func_800859F4);

void func_800862B8(s32 time) {
    time *= 0x300;
    while (--time != -1) {
    }
}

INCLUDE_ASM("asm/nonmatchings/sound", func_800862E4);

INCLUDE_ASM("asm/nonmatchings/sound", func_80086374);

INCLUDE_ASM("asm/nonmatchings/sound", func_80086510);

INCLUDE_ASM("asm/nonmatchings/sound", func_800866F4);

INCLUDE_ASM("asm/nonmatchings/sound", func_80086B68);

INCLUDE_ASM("asm/nonmatchings/sound", func_80086CB4);

void func_80086E0C(u8 id, u8 voice) {
    Song *song = D_80112948;

    song += id;
    if (voice < 0x10) {
        song->unkDA |= 1 << voice;
    } else {
        song->unkDC |= 1 << (voice - 0x10);
    }
}

void func_80086E68(s32 arg0, u8 voice) {
    SoundDriver *driver = &D_80114448;

    if (voice < 0x10) {
        driver->unk14 |= 1 << voice;
    } else {
        driver->unk16 |= 1 << (voice - 0x10);
    }
}

void func_80086EB0(u8 id, u8 voice) {
    Song *song = D_80112948;

    song += id;
    if (voice < 0x10) {
        song->unkDE |= 1 << voice;
    } else {
        song->unkE0 |= 1 << (voice - 0x10);
    }
}

INCLUDE_ASM("asm/nonmatchings/sound", func_80086F0C);

INCLUDE_ASM("asm/nonmatchings/sound", func_80086F68);

INCLUDE_ASM("asm/nonmatchings/sound", func_80087088);

INCLUDE_ASM("asm/nonmatchings/sound", func_8008714C);

INCLUDE_ASM("asm/nonmatchings/sound", func_800871E8);

INCLUDE_ASM("asm/nonmatchings/sound", func_800872E4);

INCLUDE_ASM("asm/nonmatchings/sound", func_800874DC);

void func_800875B8(u8 id) {
    Song *song = D_80112948;
    u8 *p;

    song += id;
    p = song->data + song->pos;
    song->unk104 = (p[3] << 8) | p[2];
    song->pos += 4;
}

void func_80087604(u8 id) {
    Song *song = D_80112948;

    song += id;
    if (song->unk27 == 0) {
        D_8009C0E0->unk2 = D_8009C0B0[song->pos + 1];
        D_8009C0E0->unkA = 0x40;
        D_8009C0E0->unkB = 0x40;
    }
    song->pos += 2;
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008767C);

INCLUDE_ASM("asm/nonmatchings/sound", func_80087850);

INCLUDE_ASM("asm/nonmatchings/sound", func_80087A80);

INCLUDE_ASM("asm/nonmatchings/sound", func_80087C2C);

INCLUDE_ASM("asm/nonmatchings/sound", func_80087F60);

INCLUDE_ASM("asm/nonmatchings/sound", func_80088278);

INCLUDE_ASM("asm/nonmatchings/sound", func_800883E8);

INCLUDE_ASM("asm/nonmatchings/sound", func_800884D4);

void func_80088864(u8 id) {
    Song *song = D_80112948;

    song += id;
    switch (song->unk11A) {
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

INCLUDE_ASM("asm/nonmatchings/sound", func_800888E8);

INCLUDE_ASM("asm/nonmatchings/sound", func_80088A00);

INCLUDE_ASM("asm/nonmatchings/sound", func_80088B5C);

INCLUDE_ASM("asm/nonmatchings/sound", func_80088D6C);

INCLUDE_ASM("asm/nonmatchings/sound", func_80088E34);

void func_800890D4(void (*callback)()) {
    DMACallback(4, callback);
}

INCLUDE_ASM("asm/nonmatchings/sound", func_800890F8);

INCLUDE_ASM("asm/nonmatchings/sound", func_8008924C);

INCLUDE_ASM("asm/nonmatchings/sound", func_80089390);

u8 func_80089438(u8 from, u8 to, u8 length, u8 time) {
    return from + (to - from) * time / length;
}

INCLUDE_ASM("asm/nonmatchings/sound", func_80089494);

INCLUDE_ASM("asm/nonmatchings/sound", func_800896CC);

INCLUDE_ASM("asm/nonmatchings/sound", func_800897A0);

INCLUDE_ASM("asm/nonmatchings/sound", func_80089924);

s32 func_80089A6C(s16 a, s16 b) {
    if (b < a) {
        return a;
    }
    return b;
}

s16 func_80089A94(s16 max, s16 value) {
    if (value & 0x8000) {
        value = -value;
        if (value > max) {
            value = max;
        }
        value |= 0x8000;
    } else {
        if (value > max) {
            value = max;
        }
    }
    return value;
}

INCLUDE_ASM("asm/nonmatchings/sound", func_80089AF4);

INCLUDE_ASM("asm/nonmatchings/sound", func_80089B44);

INCLUDE_ASM("asm/nonmatchings/sound", func_80089C58);

INCLUDE_ASM("asm/nonmatchings/sound", func_80089E1C);

INCLUDE_ASM("asm/nonmatchings/sound", func_80089F74);

INCLUDE_ASM("asm/nonmatchings/sound", func_8008A070);

s16 func_8008A168(void) {
    return D_80114448.unk1C;
}

void func_8008A178(s32 arg0) {
    SoundDriver *driver = &D_80114448;

    if (arg0 == 0) {
        driver->unk34 = 0;
    } else {
        D_8009C0D0 = arg0;
        driver->unk34 = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008A19C);

s16 func_8008A360(void) {
    return func_8008A168();
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008A384);

INCLUDE_ASM("asm/nonmatchings/sound", func_8008A508);

s16 func_8008A72C(s16 id) {
    Song *song = D_80112948;
    s16 result;

    song += id;
    if (song->unk25 != 0) {
        result = -1;
    } else {
        song->unk24 = 0;
        result = 0;
    }
    return result;
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008A778);

INCLUDE_ASM("asm/nonmatchings/sound", func_8008A81C);

void func_8008A8E0(s32 left, s32 right) {
    SoundDriver *driver = &D_80114448;
    SpuRegs *spu = (SpuRegs *) 0x1F801C00;
    s32 l, r;

    if (driver->reverbType != 0 && (s16) left < 0x80 && (s16) right < 0x80) {
        l = left << 8;
        r = right << 8;
        if (driver->mono != 0) {
            r = func_80089A6C(l, r);
            l = r;
        }
        spu->reverbLeft = l;
        spu->reverbRight = r;
    }
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008A970);

void func_8008AA18(s16 feedback) {
    SpuRegs *spu = (SpuRegs *) 0x1F801C00;

    if ((D_80114448.reverbType == 7 || D_80114448.reverbType == 8) && feedback < 0x80) {
        spu->reverbWall = feedback * 0x8100 / 0x7F;
    }
}

void func_8008AA80(u16 mono) {
    D_80114448.mono = mono;
}

void func_8008AA8C(s16 arg0) {
    SoundDriver *driver = &D_80114448;

    switch (arg0) {
        case 0:
            driver->unk3E = 0x3C;
            break;
        case 1:
            driver->unk3E = 0x32;
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008AAC8);

void func_8008ABBC(s32 left, s32 right) {
    s16 r;

    if (left & 0x80) {
        left = (left << 7) + 0x7FFF;
    } else {
        left = left << 7;
    }
    if (right & 0x80) {
        r = (right << 7) + 0x7FFF;
    } else {
        r = right << 7;
    }
    D_8009C000->mainLeft = left;
    D_8009C000->mainRight = r;
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008AC04);

s16 func_8008ADA8(s16 id, u16 arg1, s16 arg2, s16 arg3) {
    Song *song = D_80112948;
    s16 result;

    song += id;
    if (song->unk24 != 0) {
        result = func_800896CC(id, arg3, arg1, arg2);
    } else {
        result = -1;
    }
    return result;
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008AE1C);

INCLUDE_ASM("asm/nonmatchings/sound", func_8008AFAC);

s16 func_8008B04C(s16 time) {
    SoundDriver *driver = &D_80114448;
    s16 result = -1;

    if (time < 0x100 && driver->unk26 == 0) {
        driver->unk27 = 1;
        driver->unk28 = time;
        driver->unk2C = D_8009C000->currentLeft >> 8;
        driver->unk2E = D_8009C000->currentRight >> 8;
        result = 0;
    }
    return result;
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008B0B4);

INCLUDE_ASM("asm/nonmatchings/sound", func_8008B150);

void func_8008B1EC(s32 left, s32 right) {
    SoundDriver *driver = &D_80114448;
    s32 l = left << 8;
    s32 r = right << 8;

    if (driver->mono != 0) {
        r = func_80089A6C(l, r);
        l = r;
    }
    D_8009C000->cdLeft = l;
    D_8009C000->cdRight = r;
}

void func_8008B244(s32 left, s32 right) {
    SoundDriver *driver = &D_80114448;
    s32 l = left << 8;
    s32 r = right << 8;

    if (driver->mono != 0) {
        r = func_80089A6C(l, r);
        l = r;
    }
    D_8009C000->extLeft = l;
    D_8009C000->extRight = r;
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008B29C);

INCLUDE_ASM("asm/nonmatchings/sound", func_8008B33C);

INCLUDE_ASM("asm/nonmatchings/sound", func_8008B5F8);

s16 func_8008B70C(s16 id, s16 time, s16 volume) {
    Song *song = D_80112948;
    s16 result;

    song += id;
    if (time < 0x100 && volume < 0x80 && song->unk25 != 0) {
        if (volume == 0) {
            song->unk36 = 1;
        }
        result = func_800896CC(id, time, 0xFFFF, volume);
    } else {
        result = -1;
    }
    return result;
}

void func_8008B79C(s16 id, u16 arg1) {
    Song *song = D_80112948;

    song += id;
    if (arg1 <= 0x3C0) {
        song->unk104 = arg1;
    }
}

s16 func_8008B7D8(s16 id) {
    Song *song = D_80112948;

    song += id;
    return song->unk104;
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008B804);

s16 func_8008B890(s16 id, s16 track, s16 arg2) {
    Song *song = D_80112948;
    s16 program;

    song += id;
    if (arg2 == 0 && song->unk24 != 0 && track >= 0 && track < 0x10) {
        program = (track + ((SongHeader *) song->data)->tracks)->unk2;
        if (program == 0xFF) {
            program = -1;
        }
    } else {
        program = -1;
    }
    return program;
}

s16 func_8008B910(s32 arg0, s32 arg1, s32 arg2) {
    s32 mask = SetIntrMask(0);
    s32 result = func_800872E4(arg0, arg1, arg2);

    SetIntrMask(mask);
    return result;
}

INCLUDE_ASM("asm/nonmatchings/sound", func_8008B978);

INCLUDE_ASM("asm/nonmatchings/sound", func_8008BA70);

INCLUDE_ASM("asm/nonmatchings/sound", func_8008BBF4);

void func_8008BD34(s16 id, s16 left, s16 right) {
    Song *song = D_80112948;
    s32 mask;

    song += id;
    mask = SetIntrMask(0);
    song->unkEA = func_80089A94(0x1000, left);
    song->unkEC = func_80089A94(0x1000, right);
    song->unk101 = 1;
    SetIntrMask(mask);
}

void func_8008BDCC(s16 id, s32 arg1) {
    Song *song = D_80112948;
    s32 mask;

    song += id;
    mask = SetIntrMask(0);
    song->unkE8 = arg1 & 0x3FFF;
    song->unk100 = 1;
    SetIntrMask(mask);
}
