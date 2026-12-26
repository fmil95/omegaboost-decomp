#include "common.h"
#include "main.h"

const char D_80023404[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80023414[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80023428[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80023440[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80023454[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80023468[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BFDC[] = "(%4d)\n";

char D_8009BFE4[8] = "(%4d)\n";

s32 func_8007BDB4(char *name) {
    void *data = func_8007A53C(0x18);

    func_8007C1C0(name, data, 0x18);
    return strcmp("OmebArchive 1.0", data);
}

const char D_80023490[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800234A0[20] IN_RODATA = "(%4d, %4d, %4d)\n";

s32 func_8007BE00(char *name) {
    s32 *data = func_8007A53C(0x19);
    s32 ret;

    func_8007C1C0(name, data, 0x18);
    ret = data[4];
    func_8007A6BC(data);
    return ret;
}

void func_8007BE50(ArchiveHeader *arg0, Archive *archive) {
    s16 count = arg0->count;
    s32 i;

    func_8007BEE8(arg0, archive);
    for (i = 0; i < count; i++) {
        ArchiveEntry *entry = &archive->entries[i];

        func_8007BFD8(entry->src, entry->size, entry->dest, entry->type);
    }
}

void func_8007BEE8(ArchiveHeader *arg0, Archive *archive) {
    s16 count = arg0->count;
    s32 offset = count * sizeof(ArchiveEntry) + 4;
    s32 i;

    archive->count = count;
    for (i = 0; i < count; i++) {
        ArchiveEntry *entry = &archive->entries[i];
        ArchiveItem *item = &arg0->items[i];

        entry->unk0 = item->fullSize;
        entry->dest = (u8 *) archive + offset;
        entry->size = item->size;
        entry->type = item->type;
        entry->src = (u8 *) arg0 + item->offset;
        offset += item->fullSize;
    }
}

s32 func_8007BF90(void *arg0, s32 arg1, s32 mode) {
    s32 ret = 0;

    switch (mode) {
    case 0:
        ret = arg1;
        break;
    case 1:
        ret = func_8007C044(arg0, arg1);
        break;
    }
    return ret;
}

s32 func_8007BFD8(void *arg0, s32 size, void *src, s32 mode) {
    s32 ret = 0;

    switch (mode) {
    case 0:
        memcpy(src, arg0, size);
        ret = size;
        break;
    case 1:
        ret = func_8007C0D0(arg0, src);
        break;
    }
    return ret;
}

s32 func_8007C044(u8 *arg0, s32 arg1) {
    s32 bit = 0;
    s32 flags = 0;
    s32 size = 0;
    u8 *src = arg0;

    while (1) {
        if (bit == 0) {
            flags = *src++;
        }
        if ((flags >> bit) & 1) {
            s32 length = (src[1] & 0xF) + 2;
            s32 offset = (src[0] << 4) + (src[1] >> 4);

            if (offset == 0) {
                break;
            }
            size += length;
            src += 2;
        } else {
            src++;
            size++;
        }
        bit = (bit + 1) % 8;
    }
    return size;
}

/* unpacks data that is copied from what was written in the last 0x1000 bytes; returns its size */
s32 func_8007C0D0(u8 *arg0, u8 *dest) {
    u8 window[0x1000];
    s32 bit = 0;
    s32 flags = 0;
    s32 size = 0;
    s32 pos = 1;
    u8 *src = arg0;
    u8 value;
    s32 i;

    while (1) {
        if (bit == 0) {
            flags = *src++;
        }
        if ((flags >> bit) & 1) {
            s32 length = (src[1] & 0xF) + 2;
            s32 offset = (src[0] << 4) + (src[1] >> 4);

            if (offset == 0) {
                break;
            }
            for (i = 0; i < length; i++) {
                u8 *p = &window[pos];

                pos = (pos + 1) & 0xFFF;
                value = window[(offset + i) & 0xFFF];
                *p = (dest + size)[i] = value;
            }
            size += length;
            src += 2;
        } else {
            u8 *p = &window[pos];

            pos = (pos + 1) & 0xFFF;
            value = *src++;
            *p = dest[size++] = value;
        }
        bit = (bit + 1) % 8;
    }
    return size;
}

int func_8007C1C0(char *name, u_long *addr, int mode) {
    return DsReadFile(name, addr, mode);
}

void func_8007C1E0(void) {
}

s32 func_8007C1E8(void) {
    return 0;
}

void func_8007C1F0(SavedReplay *arg0) {
    arg0->selection = D_800A7C30;
    arg0->cues = D_800A7A20;
    arg0->replay = *(ReplayData *) D_800A2140;
    arg0->record = D_800A7980;
    func_8007C6C4(arg0);
}

void func_8007C370(SavedReplay *arg0) {
    D_800A7C30 = arg0->selection;
    D_800A7A20 = arg0->cues;
    *(ReplayData *) D_800A2140 = arg0->replay;
    D_800A7980 = arg0->record;
}

void func_8007C4D8(SaveHeader *arg0) {
    arg0->unk200.data.settings = D_800A7E20;
    arg0->unk200.data.scores = D_8010A058;
    func_8007C6F4(arg0);
}

void func_8007C58C(SaveHeader *arg0) {
    D_800A7E20 = arg0->unk200.data.settings;
    D_8010A058 = arg0->unk200.data.scores;
}

s32 func_8007C628(SaveData *arg0) {
    return func_8007C698(arg0->words, 0x162A) == arg0->checksum;
}

s32 func_8007C660(void *arg0) {
    SaveHeader *save = arg0;

    return func_8007C698(save->unk200.words, 0x44) == save->checksum;
}

s32 func_8007C698(s32 *words, s32 count) {
    s32 sum;
    s32 i;

    for (i = 0, sum = 0; i < count; i++) {
        sum += words[i];
    }
    return sum;
}

void func_8007C6C4(SaveData *arg0) {
    s32 count = 0x162A;
    s32 *words = arg0->words;
    s32 i;
    s32 sum;

    for (sum = 0, i = 0; i < count; i++) {
        sum += *words++;
    }
    arg0->checksum = sum;
}

void func_8007C6F4(SaveHeader *arg0) {
    s32 count = 0x44;
    s32 *words = arg0->unk200.words;
    s32 i;
    s32 sum;

    for (sum = 0, i = 0; i < count; i++) {
        sum += *words++;
    }
    arg0->checksum = sum;
}
