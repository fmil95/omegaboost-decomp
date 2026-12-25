#include "common.h"
#include "movie.h"

void func_80120190(void) {
    MovieObj_80120190 *ptr;

    struct { u8 pos[4]; u32 size; char name[16]; } sp10;

    func_8007A518(D_8009C07C, 0x801F7F00);
    ptr = &D_80122D1C;
    DsSearchFile(&sp10, ptr->unk14);
    ptr->unk4 = (s32) ((sp10.size / 20480) - 5);
    func_80074B08();
    func_80074484(3);
    func_801217F0(&D_80122D1C, (s32) D_80122BCC, 0x1F);
}

void func_80120214(void) {
    MovieObj_80120190 *ptr;

    struct { u8 pos[4]; u32 size; char name[16]; } sp10;

    func_8007A518(D_8009C07C, 0x801F7F00);
    ptr = &D_80122D34;
    DsSearchFile(&sp10, ptr->unk14);
    ptr->unk4 = (s32) ((sp10.size / 20480) - 5);
    func_80074B08();
    func_80074484(3);
    func_801217F0(&D_80122D34, (s32) D_80122CC4, 0xB);
}

void func_80120298(void) {
    MovieObj_80120298 *ptr;

    struct { u8 pos[4]; u32 size; char name[16]; } sp10;

    func_8007A518(D_8009C07C, 0x801F7F00);
    ptr = &D_80122DAC;
    DsSearchFile(&sp10, ptr->unk14);
    ptr->unk4 = (s32) ((sp10.size / 20480) - 5);
    func_80074B08();
    func_80074484(0);
    func_80120A8C(&D_80122DAC);
}

void func_80120310(void) {
    MovieObj_80120190 *ptr;

    struct { u8 pos[4]; u32 size; char name[16]; } sp10;

    func_8007A518(D_8009C07C, 0x801F7F00);
    ptr = &D_80122D4C;
    DsSearchFile(&sp10, ptr->unk14);
    ptr->unk4 = (s32) ((sp10.size / 20480) - 5);
    func_80074B08();
    func_80074484(3);
    func_801217F0(&D_80122D4C, 0, 0);
}

void func_80120390(void) {
    MovieObj_80120190 *ptr;

    struct { u8 pos[4]; u32 size; char name[16]; } sp10;

    func_8007A518(D_8009C07C, 0x801F7F00);
    ptr = &D_80122D64;
    DsSearchFile(&sp10, ptr->unk14);
    ptr->unk4 = (s32) ((sp10.size / 20480) - 5);
    func_80074B08();
    func_80074484(3);
    func_801217F0(&D_80122D64, 0, 0);
}

void func_80120410(void) {
    MovieObj_80120190 *ptr;

    struct { u8 pos[4]; u32 size; char name[16]; } sp10;

    func_8007A518(D_8009C07C, 0x801F7F00);
    ptr = &D_80122D7C;
    DsSearchFile(&sp10, ptr->unk14);
    ptr->unk4 = (s32) ((sp10.size / 20480) - 5);
    func_80074B08();
    func_80074484(3);
    func_801217F0(&D_80122D7C, 0, 0);
}

void func_80120490(void) {
    MovieObj_80120190 *ptr;

    struct { u8 pos[4]; u32 size; char name[16]; } sp10;

    func_8007A518(D_8009C07C, 0x801F7F00);
    ptr = &D_80122D94;
    DsSearchFile(&sp10, ptr->unk14);
    ptr->unk4 = (s32) ((sp10.size / 20480) - 5);
    func_80074B08();
    func_80074484(3);
    func_801217F0(&D_80122D94, 0, 0);
}

static __inline__ void swapFrameBuffers(void) {
    FrameBuffer *frame;
    u8 *current;

    do {
        frame = &D_800A7F28[0];
        current = D_8009C058;
        if (current == (u8 *) frame) {
            frame++;
        }
    } while (0);
    D_8009C058 = (u8 *) frame;
    ClearOTagR(frame->frontOt, 8);
    ClearOTagR(frame->ot, 0x400);
    D_8009C08C = frame->primitives;
}

static __inline__ void copyPad(PadState *to, PadState *from) {
    to->status = from->status;
    to->type = from->type;
    to->buttons[0] = from->buttons[0];
    to->buttons[1] = from->buttons[1];
    to->rightX = from->rightX;
    to->rightY = from->rightY;
    to->x = from->x;
    to->y = from->y;
}

static __inline__ void readPads(void) {
    s32 i;
    PadState *now;
    PadState *last;

    for (i = 0; i < 2; i++) {
        last = &(&D_8009C5A0[0])[i];
        now = &(&D_8009C590[0])[i];
        copyPad(last, now);
        now->status = D_800A7DD8[i].status;
        if (now->status != 0) {
            bzero(&now->type, 3);
        } else {
            now->type = D_800A7DD8[i].type;
            now->buttons[0] = ~D_800A7DD8[i].buttons[0];
            now->buttons[1] = ~D_800A7DD8[i].buttons[1];
            now->rightX = (D_800A7DD8[i].sticks[0] + 0x80) & 0xF0;
            now->rightY = (D_800A7DD8[i].sticks[1] + 0x80) & 0xF0;
            now->x = (D_800A7DD8[i].sticks[2] + 0x80) & 0xF0;
            now->y = (D_800A7DD8[i].sticks[3] + 0x80) & 0xF0;
        }
    }
}

static __inline__ void drawFrame(FrameBuffer *frame) {
    addPrims(&frame->frontOt[3], &frame->ot[0x3FF], &frame->ot[0]);
    DrawOTag(&frame->frontOt[7]);
    D_8009C038 = 0;
}

static __inline__ void showFrame(void) {
    FrameBuffer *frame;

    DrawSync(0);
    VSync(0);
    frame = (FrameBuffer *) D_8009C058;
    PutDispEnv(&frame->disp);
    PutDrawEnv(&frame->draw);
    drawFrame(frame);
}

#define PRESSED(pad, mask) ((((pad).buttons[0] << 8) | (pad).buttons[1]) & (mask))

/* plays a movie; returns whether it was shown to the end */
s32 func_80120510(MovieInfo *movie, s32 (*getFrame)(DecEnv *dec, MovieInfo *movie), s32 arg2, s32 arg3) {
    DslFILE file;
    DslLOC pos;
    DslATV volume;
    s16 status;
    s16 sector;
    s32 backloc;
    s32 isTrueColor = movie->mode & 1;
    s32 height = movie->height;
    s32 x = movie->x;
    s32 y = movie->y;

    SetDispMask(0);
    if (DsSearchFile(&file, movie->name) == 0) {
        PadStop();
        ResetGraph(3);
        StopCallback();
        return 0;
    }
    func_8012287C(arg2, arg3);
    func_80121820(&D_80125048, x, y, x, y + height, isTrueColor);
    if (isTrueColor) {
        func_80121934(&file, func_801213D0, movie);
    } else {
        func_80121934(&file, func_80121500, movie);
    }
    while (getFrame(&D_80125048, movie) == -1) {
        pos = file.pos;
        func_80121B98(&pos);
    }
    func_8008ABBC(0x7F, 0x7F);
    volume.val0 = 0x7F;
    volume.val1 = 0;
    volume.val2 = 0x7F;
    volume.val3 = 0;
    DsMix(&volume);
    D_8012507C = 0;
    ClearImage(&D_80120124, 0, 0, 0);
    DrawSync(0);
    VSync(0);
    for (;;) {
        SetGeomScreen(D_8009C084);
        swapFrameBuffers();
        readPads();
        StRingStatus(&status, &sector);
        if (movie->mode & 1) {
            DecDCTin(D_80125048.vlcbuf[D_80125048.vlcid], 3);
        } else {
            DecDCTin(D_80125048.vlcbuf[D_80125048.vlcid], 2);
        }
        DecDCTout(D_80125048.imgbuf[D_80125048.imgid], D_80125048.slice.w * ((D_80125048.slice.h + 0xF) & ~0xF) / 2);
        while (getFrame(&D_80125048, movie) == -1) {
            backloc = StGetBackloc(&pos);
            if (movie->endFrame < backloc || backloc <= 0) {
                pos = file.pos;
            }
            func_80121B98(&pos);
        }
        func_80122928(D_80125038.frame);
        func_80121B04(&D_80125048, 0);
        showFrame();
        SetDispMask(1);
        do {
            if (D_8012507C == 1 || (PRESSED(D_8009C590[0], 0x800) && !PRESSED(D_8009C5A0[0], 0x800))) {
                goto done;
            }
        } while (0);
    }
done:
    func_801219D4();
    func_80122920();
    if (D_8012507C != 0) {
        return 1;
    }
    SetDispMask(0);
    ClearImage(&D_80120124, 0, 0, 0);
    DrawSync(0);
    SetDispMask(1);
    return 0;
}

static __inline__ void flipFrame(void) {
    FrameBuffer *frame;

    DrawSync(0);
    VSync(0);
    frame = (FrameBuffer *) D_8009C058;
    PutDispEnv(&frame->disp);
    PutDrawEnv(&frame->draw);
}

/* plays the movie behind the credits; returns whether it was shown to the end */
s32 func_80120A8C(MovieInfo *movie) {
    DslFILE file;
    DslLOC pos;
    RECT bars[4]; /* above and below the movie, in both frame buffers */
    DslATV volume;
    s16 status;
    s16 sector;
    s32 backloc;
    FrameBuffer *frame;
    s32 isTrueColor = movie->mode & 1;
    s32 height = movie->height;
    s32 x = movie->x;
    s32 y = movie->y;

    SetDispMask(0);
    if (DsSearchFile(&file, movie->name) == 0) {
        PadStop();
        ResetGraph(3);
        StopCallback();
        return 0;
    }
    func_8008ABBC(0x7F, 0x7F);
    volume.val0 = 0x7F;
    volume.val1 = 0;
    volume.val2 = 0x7F;
    volume.val3 = 0;
    DsMix(&volume);
    func_80122578(D_80124908, 0x73);
    func_801224A4();
    func_80121820(&D_80125048, x, y, x, y + height, isTrueColor);
    func_80121934(&file, func_80121500, movie);
    while (func_80121A6C(&D_80125048, movie) == -1) {
        pos = file.pos;
        func_80121B98(&pos);
    }
    D_8012507C = 0;
    ClearImage(&D_8012012C, 0, 0, 0);
    DrawSync(0);
    VSync(0);
    setRECT(&bars[0], 0, 0, 0x140, 0x14);
    setRECT(&bars[1], 0, 0xF0, 0x140, 0x14);
    setRECT(&bars[2], 0, 0xCA, 0x140, 0x16);
    setRECT(&bars[3], 0, 0x1BA, 0x140, 0x16);
    for (;;) {
        SetGeomScreen(D_8009C084);
        swapFrameBuffers();
        readPads();
        ClearImage(&bars[D_80125048.vlcid], 0, 0, 0);
        ClearImage(&bars[D_80125048.vlcid + 2], 0, 0, 0);
        StRingStatus(&status, &sector);
        DecDCTin(D_80125048.vlcbuf[D_80125048.vlcid], 2);
        DecDCTout(D_80125048.imgbuf[D_80125048.imgid], D_80125048.slice.w * ((D_80125048.slice.h + 0xF) & ~0xF) / 2);
        while (func_80121A6C(&D_80125048, movie) == -1) {
            backloc = StGetBackloc(&pos);
            if (movie->endFrame < backloc || backloc <= 0) {
                pos = file.pos;
            }
            func_80121B98(&pos);
        }
        func_80121B04(&D_80125048, 0);
        if (D_80122DD0 != 0) {
            D_80122DD0 = func_801225C8();
        } else {
            printf(D_80120134);
        }
        drawFrame((FrameBuffer *) D_8009C058);
        flipFrame();
        SetDispMask(1);
        if (D_8012507C == 1) {
            break;
        }
        if (PRESSED(D_8009C590[0], 0x800) && !PRESSED(D_8009C5A0[0], 0x800)) {
            D_80122DCC = 1;
            break;
        }
    }
    ClearImage(&bars[0], 0, 0, 0);
    ClearImage(&bars[1], 0, 0, 0);
    ClearImage(&bars[2], 0, 0, 0);
    ClearImage(&bars[3], 0, 0, 0);
    func_801219D4();
    while (D_80122DCC == 0) {
        SetGeomScreen(D_8009C084);
        swapFrameBuffers();
        readPads();
        if (PRESSED(D_8009C590[0], 0xFFFF) && !PRESSED(D_8009C5A0[0], 0xFFFF)) {
            break;
        }
        if (((FrameBuffer *) D_8009C058)->disp.disp.y == 0) {
            ClearImage(&bars[0], 0, 0, 0);
            ClearImage(&bars[2], 0, 0, 0);
        } else {
            ClearImage(&bars[1], 0, 0, 0);
            ClearImage(&bars[3], 0, 0, 0);
        }
        if (D_80122DD4 != 0) {
            D_80122DD4 = func_801225C8();
        } else {
            printf(D_80120134);
        }
        DrawSync(0);
        VSync(4);
        frame = (FrameBuffer *) D_8009C058;
        PutDispEnv(&frame->disp);
        PutDrawEnv(&frame->draw);
        ClearImage(&frame->draw.clip, 0, 0, 0);
        D_80125048.vlcid = D_80125048.vlcid == 0;
        drawFrame(frame);
        SetDispMask(1);
    }
    func_801225C0();
    if (D_8012507C != 0) {
        return 1;
    }
    SetDispMask(0);
    ClearImage(&D_8012012C, 0, 0, 0);
    DrawSync(0);
    SetDispMask(1);
    return 0;
}

/* a slice of the picture is decoded: starts the next one and sends this one to VRAM */
static __inline__ void showSlice(void) {
    s32 id = D_80125048.imgid;
    Rect16 rect = D_80125048.slice;

    D_80125048.imgid = D_80125048.imgid == 0;
    D_80125048.slice.x += D_80125048.slice.w;
    if (D_80125048.slice.x < D_80125048.rect[D_80125048.rectid].x + D_80125048.rect[D_80125048.rectid].w) {
        DecDCTout(D_80125048.imgbuf[D_80125048.imgid], D_80125048.slice.w * (((D_80125048.slice.h) + 0xF) & ~0xF) / 2);
    } else {
        D_80125048.done = 1;
        D_80125048.rectid = D_80125048.rectid == 0;
        D_80125048.slice.x = D_80125048.rect[D_80125048.rectid].x;
        D_80125048.slice.y = D_80125048.rect[D_80125048.rectid].y;
    }
    LoadImage(&rect, D_80125048.imgbuf[id]);
}

void func_801213D0(void) {
    if (StCdIntrFlag != 0) {
        StCdInterrupt();
        StCdIntrFlag = 0;
    }
    showSlice();
}

void func_80121500(void) {
    showSlice();
}


s32 func_80121614(DecEnv *dec, MovieInfo *info) {
    RECT rect;
    u_long *addr;
    StHEADER *sector;
    s32 cnt = 0x7D0;

    if (dec->inMemory) {
        while (StGetNextS(&addr, (u_long **) &sector)) {
            if (--cnt == 0) {
                return 0;
            }
        }
    } else {
        while (StGetNext(&addr, (u_long **) &sector)) {
            if (--cnt == 0) {
                return 0;
            }
        }
    }
    D_80125038.frame = sector->frameCount;
    if (D_80125038.frame >= info->endFrame) {
        D_8012507C = 1;
    }
    if (D_80122DC4 != sector->width || D_80122DC8 != sector->height) {
        if (info->mode & 1) {
            setRECT(&rect, 0, 0, info->width * 3 / 2, info->height * 2);
        } else {
            setRECT(&rect, 0, 0, info->width, info->height * 2);
        }
        ClearImage(&rect, 0, 0, 0);
        D_80122DC4 = sector->width;
        D_80122DC8 = sector->height;
    }
    if (info->mode & 1) {
        dec->rect[0].w = dec->rect[1].w = D_80122DC4 * 3 / 2;
    } else {
        dec->rect[0].w = dec->rect[1].w = D_80122DC4;
    }
    dec->rect[0].h = dec->rect[1].h = D_80122DC8;
    dec->slice.h = D_80122DC8;
    return (s32) addr;
}

void func_801217F0(MovieObj_80120190 *arg0, s32 arg1, s32 arg2) {
    func_80120510(arg0, func_80121A6C, arg1, arg2);
}

void func_80121820(MovieObj_80121820 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0->unk0 = func_8007A53C(0x28000);
    arg0->unk4 = func_8007A53C(0x28000);
    arg0->unk28 = 0;
    arg0->unk8 = func_8007A53C(0x2D00);
    arg0->unkC = func_8007A53C(0x2D00);
    arg0->unk2A = 0;
    if ((arg0->unk0 == NULL) || (arg0->unk4 == NULL) || (arg0->unk8 == NULL) || (arg0->unkC == NULL)) {
        exit(0);
    }
    arg0->unk10 = arg1;
    arg0->unk12 = arg2;
    arg0->unk18 = arg3;
    arg0->unk1A = arg4;
    arg0->unk2C = 0;
    arg0->unk20 = arg1;
    arg0->unk22 = arg2;
    if (arg5 != 0) {
        arg0->unk24 = 0x18;
    } else {
        arg0->unk24 = 0x10;
    }
    arg0->unk26 = 0xF0;
    arg0->unk2E = 0;
    arg0->unk30 = 0;
}

void func_80121934(s32 arg0, void (*callback)(), MovieInfo *info) {
    DecDCTReset(0);
    DecDCToutCallback(callback);
    D_80125080 = func_8007A53C(0x18000);
    if (D_80125080 == 0) {
        exit(0);
    }
    StSetRing(D_80125080, 0x30);
    StSetStream(info->mode & 1, 0, -1, 0, func_80121C0C);
    func_80121B98(arg0);
}

void func_801219D4(void) {
    DecEnv *ptr = &D_80125048;

    func_8007A6BC(D_80125080);
    func_8007A6BC(ptr->vlcbuf[1]);
    func_8007A6BC(ptr->vlcbuf[0]);
    func_8007A6BC(ptr->imgbuf[1]);
    func_8007A6BC(ptr->imgbuf[0]);
    DecDCToutCallback(0);
    DecDCTinCallback(0);
    StUnSetRing();
    do {
    } while (DsControlB(8, 0, 0) == 0);
}

s32 func_80121A6C(MovieDecEnv *arg0, void *arg1) {
    s32 frame;
    s32 timeout = 0x7D0;

    while ((frame = func_80121614(arg0, arg1)) == 0) {
        if (--timeout == 0) {
            return -1;
        }
    }
    arg0->id = arg0->id == 0;
    func_80121CEC((PackedFrame *) frame, arg0->buffers[arg0->id]);
    StFreeRing(frame);
    return 0;
}














/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
/* waits for a frame to be decoded; same loop as strSync() in PsyQ's movie sample */
void func_80121B04(MovieDecodeState *dec, s32 mode) {
    volatile u32 timeout = 0x800000;
    while (dec->done == 0) {
        if (--timeout == 0) {
            dec->done = 1;
            dec->rectId = dec->rectId == 0;
            dec->sliceX = dec->rect[dec->rectId].x;
            dec->sliceY = dec->rect[dec->rectId].y;
        }
    }
    dec->done = 0;
}













void func_80121B98(s32 arg0) {
    u8 sp10;

    sp10 = 0x80;
    do {
loop_1:
        if (DsControl(2, arg0, 0) == 0) {
            goto loop_1;
        }
loop_3:
        if (DsControl(0xE, (s32) &sp10, 0) == 0) {
            goto loop_3;
        }
        VSync(3);
    } while (DsRead2(arg0, 0x1E0) == 0);
}

void func_80121C0C(void) {
    D_80125078 = 1;
}

u8 *func_80121C1C(u8 *dst, u8 *src, u32 size) {
    u8 *out = dst;
    u8 *from;
    s32 flags;
    s32 i;
    s32 count;
    u32 offset;
    u8 c;
    u8 d;

    while (size != 0) {
        flags = *src++;
        for (i = 7; i != -1; i--) {
            if (size == 0) {
                goto end;
            }
            c = *src++;
            if (!(flags & 1)) {
                *out++ = c;
                size--;
            } else {
                count = c;
                offset = *src++;
                if (!(offset & 0x80)) {
                    offset &= 0x7F;
                } else {
                    offset = ((offset & 0x7F) << 8) | *src++;
                }
                count += 3;
                offset++;
                from = out - offset;

                if (size < count) {
                    count = size;
                }
                size -= count;
                while (count--) {
                    *out++ = *from++;
                }
            }
            flags >>= 1;
        }
    }
end:
    return dst;
}

/* the bits are read from the top of a 32-bit window, at least 16 are always there */
#define skipBits(n) \
    bits <<= (n); \
    left -= (n); \
    if (left <= 0) { \
        left += 16; \
        bits |= *src++ << (16 - left); \
    }

/* turns a compressed frame into the codes that the MDEC takes (dst: size, magic, codes) */
void func_80121CEC(PackedFrame *frame, u16 *dst) {
    u16 *out;
    u16 *src;
    u8 *high;
    u8 *low;
    s32 blocks;
    s32 left;
    u32 bits;
    s32 zeros;
    s32 length;
    u32 code;
    s32 prefix;
    u8 *packed;
    u16 *end;
    u8 *unpacked;

    dst[0] = frame->size;
    dst[1] = frame->magic;
    blocks = ((frame->width + 15) >> 4) * ((frame->height + 15) >> 4) * 6;
    src = (u16 *) frame->data;
    packed = (u8 *) src;
    src = (u16 *) (packed + frame->dcSize);
    unpacked = func_80121C1C(alloca(blocks * 2), packed, blocks * 2);
    bits = (src[0] << 16) | src[1];
    src += 2;
    left = 16;
    high = unpacked;
    low = high + blocks;
    out = dst + 2;
    while (--blocks != -1) {
        *out++ = (*high++ << 8) | *low++;
        for (;;) {
            gte_ldlzc(bits);
            if ((s32) bits < 0) {
                prefix = bits >> 29;
                length = 3;
                if (prefix < 6) {
                    *out++ = 0xFE00;
                    skipBits(2);
                    break;
                }
                code = 0x3FF;
                if (prefix == 6) {
                    code = 1;
                }
                *out++ = code;
            } else {
                gte_readlzc(zeros);
                length = zeros << 8;
                if (bits >> 23 == 0) {
                    skipBits(9);
                    zeros -= 9;
                } else if (zeros == 5) {
                    skipBits(6);
                    *out++ = bits >> 16;
                    length = 16;
                    goto next;
                }
                length += (bits >> (23 - zeros)) & 0xFC;
                code = *(u32 *) ((u8 *) D_80122CD8 + length);
                out++;
                length = code >> 26;
                out[-1] = code;
            next:;
            }
            skipBits(length);
        }
    }
    end = dst + (dst[0] * 2 + 2);
    while (out < end) {
        *out++ = 0xFE00;
    }
}

/* a speed of -0x8000 means that it does not move */
#define moveCredit(p) \
    if ((u16) (p)->speed.vy != 0x8000) { \
        (p)->pos.vx += (p)->speed.vx; \
        (p)->pos.vy += (p)->speed.vy; \
    }

/* moves a credit and draws it */
s32 func_80121F74(CreditTask *obj) {
    Credit *p = &obj->credit;
    CreditShape *s = &p->shape;
    POLY_FT4 *prim = (POLY_FT4 *) D_8009C08C;
    s32 x;
    s32 y;
    u8 *ot;

    switch (obj->credit.state) {
    case 1:
        if (obj->credit.pos.vy < obj->credit.middle.vy) {
            if (obj->credit.wait == -1) {
                obj->credit.state = 3;
            } else {
                obj->credit.state = 2;
            }
        }
        moveCredit(p);
        break;
    case 2:
        if (obj->credit.wait != -2 && obj->credit.wait-- < 0) {
            obj->credit.state = 3;
        }
        break;
    case 3:
        if (obj->credit.pos.vy < obj->credit.end.vy) {
            obj->isActive = 0;
        }
        moveCredit(&obj->credit);
        break;
    }
    x = p->pos.vx - p->start.vx;
    y = p->pos.vy - p->start.vy;
    setlen(prim, 9);
    prim->code = 0x2C;
    prim->r0 = s->color.r;
    prim->g0 = s->color.g;
    prim->b0 = s->color.b;
    prim->x0 = s->pos[0].vx + x;
    prim->y0 = s->pos[0].vy + y;
    prim->x1 = s->pos[1].vx + x;
    prim->y1 = s->pos[1].vy + y;
    prim->x2 = s->pos[2].vx + x;
    prim->y2 = s->pos[2].vy + y;
    prim->x3 = s->pos[3].vx + x;
    prim->y3 = s->pos[3].vy + y;
    prim->u0 = s->tex[0].u;
    prim->v0 = s->tex[0].v;
    prim->u1 = s->tex[1].u;
    prim->v1 = s->tex[1].v;
    prim->u2 = s->tex[2].u;
    prim->v2 = s->tex[2].v;
    prim->u3 = s->tex[3].u;
    prim->v3 = s->tex[3].v;
    prim->clut = s->tex[0].attr;
    prim->tpage = s->tex[1].attr;
    ot = D_8009C058;
    addPrimFast(ot + 0x74, prim, 9);
    D_8009C08C = (u8 *) (prim + 1);
    return 1;
}

void func_80122208(CreditTask *obj) {
    Credit *p = &obj->credit;
    CreditShape *s = &p->shape;
    s32 x;
    s32 y;
    s32 h;

    p->shape = D_801238D8[D_80124904++];
    x = s->pos[0].vx;
    y = s->pos[0].vy;
    h = s->pos[2].vy - s->pos[1].vy;
    p->speed.vx = p->end.vx = p->middle.vx = -0x8000;
    p->speed.vy = -1;
    p->state = 1;
    p->wait = -1;
    p->pos.vx = x;
    p->pos.vy = y;
    p->start.vx = x;
    p->start.vy = y;
    p->middle.vy = (0xF0 - h) / 2;
    p->end.vy = -h;
}


void func_80122354(CreditTask *obj) {
    Credit *p = &obj->credit;
    CreditShape *s = &p->shape;
    s32 x;
    s32 y;
    s32 h;

    p->shape = D_801238D8[D_80124904++];
    x = s->pos[0].vx;
    y = s->pos[0].vy;
    h = s->pos[2].vy - s->pos[1].vy;
    p->speed.vx = p->end.vx = p->middle.vx = -0x8000;
    p->speed.vy = -1;
    p->state = 1;
    p->wait = -2;
    p->start.vx = p->pos.vx = x;
    p->start.vy = p->pos.vy = y;
    p->middle.vy = (0xF0 - h) / 2;
    p->end.vy = -h;
}


void func_801224A4(void) {
}

u32 func_801224AC(MovieObj_801224AC *arg0) {
    u16 temp_v0;

    temp_v0 = arg0->unkC;
    arg0->unkC = (u16) (temp_v0 - 1);
    return (u32) (temp_v0 << 0x10) >> 0x1F;
}

s32 func_801224C8(void *arg0, MovieObj_801224C8 *arg1) {
    Vec4 *step;
    MovieObj_801224C8_2 *task;
    s32 next;

    arg1->unk0++;
    task = func_80122698(arg0, 0x14);
    if (task == NULL) {
        exit(-1);
    }
    step = (Vec4 *) (arg1->unk0 * 0x10 + (s32) D_801255E0);
    if (step->y != 0) {
        ((s32 (*)()) step->y)(task, step);
    }
    next = ((Vec4 *) D_801255E0)[arg1->unk0].x;
    if (next != 0) {
        task->unk4 = next;
    }
    return arg1->unk2 - arg1->unk0;
}













void func_80122578(s32 arg0, s16 arg1) {
    s32 i;
    MovieTask *p;

    D_801255E0 = arg0;
    D_801255D4.current = -1;
    D_801255D4.count = arg1;
    D_801255D4.tasks = D_80125084;
    p = D_80125084;
    for (i = 0; i < 20; i++) {
        p[i].func = 0;
    }
}
































void func_801225C0(void) {
}

s32 func_801225C8(void) {
    s32 (*func)(MovieTask *);
    MovieTask *task;
    s32 i;
    task = D_80125084;
    if (func_801226D0(D_80125084, &D_801255D4) != 0) {
        func_801224C8(D_80125084, &D_801255D4);
    }
    for (i = 0; i < 20; i++) {
        func = task->func;
        if (func != NULL) {
            func(task);
        }
        task++;
    }
    return func_80122658(D_80125084, &D_801255D4);
}
































s32 func_80122658(MovieTask *arg0, MovieList *arg1) {
    s32 i;

    if (arg1->current != arg1->count) {
        return 1;
    }
    for (i = 0; i < 20; i++) {
        if (arg0->func != 0) {
            return 1;
        }
        arg0++;
    }
    return 0;
}
































void *func_80122698(void *arg0, s32 arg1) {
    MovieSlot *slots = arg0;
    s32 i;

    for (i = 0; i < arg1; i++) {
        if (slots[i].unk4 == 0) {
            return &slots[i];
        }
    }
    return 0;
}























s32 func_801226D0(MovieTask *arg0, MovieList *arg1) {
    s16 current;
    s32 var_v0;
    MovieStep *step;

    current = arg1->current;
    step = &D_801255E0[current];
    var_v0 = 1;
    if (current != -1) {
        if (current != (arg1->count - 1)) {
            return step->start(step, arg1, current) == 1;
        }
        var_v0 = 0;
        return var_v0;
    }
    return var_v0;
}
































/* turns the gray pixels of the strip into 24-bit ones */
void func_8012273C(void) {
    MovieStrip *strip = D_80134640;
    u32 *dst;
    u8 *src;
    u32 size;
    u32 i;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    i = 0;
    src = strip->pixels;
    size = (strip->size - 0xC) / 3;
    dst = (u32 *) D_801255E4.data[D_801255E4.unk14];
    for (; i < size / 4; i++) {
        a = src[0];
        b = src[1];
        c = src[2];
        d = src[3];
        src += 4;
        dst[0] = (a << 0x18) | (a << 0x10) | (a << 8) | b;
        dst[1] = (b << 0x18) | (b << 0x10) | (c << 8) | c;
        dst[2] = (c << 0x18) | (d << 0x10) | (d << 8) | d;
        dst += 3;
    }
    D_80134634.unkC += (size + 0x14) / 4 * 4;
    D_801255E4.unk18 = D_801255E4.unk14;
    D_801255E4.unk14 = (D_801255E4.unk14 + 1) % 2;
}

void func_8012287C(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        D_80134634.unk0 = 0;
        D_80134634.unk4 = arg1;
        D_80134634.unk6 = 0;
        D_80134634.unk8 = arg0;
        D_801255E4.current = 1;
        D_801255E4.rects[0].y = 0xC8;
        D_801255E4.rects[0].x = 0;
        D_801255E4.rects[0].w = 0x3C0;
        D_801255E4.rects[0].h = 0x10;
        D_801255E4.rects[1].x = 0;
        D_801255E4.rects[1].y = 0x1B8;
        D_801255E4.rects[1].w = 0x3C0;
        D_801255E4.rects[1].h = 0x10;
        D_801255E4.unk14 = 0;
        D_801255E4.unk18 = 0;
        D_80134634.unkC = (s32) (D_8009C03C + 4);
        func_8012273C();
        return;
    }
    D_80134638 = 0;
}

void func_80122920(void) {
}

void func_80122928(s32 arg0) {
    D_80134634.unk0 = arg0;
    func_80122B74();
    if (func_801229A0() == 0) {
        if (func_80122AB4() != 0) {
            func_80122B3C();
        }
        if (func_80122A04() == 1) {
            func_80122A58();
            return;
        }
        goto block_5;
    }
block_5:
    func_80122B8C();
}

s32 func_801229A0(void) {
    MovieObj_801229A0 *p = &D_80134634;

    if (p->unk4 != 0 && (func_80122A04() != 2 || p->unk6 < p->unk4)) {
        return 0;
    }
    return 1;
}



















s32 func_80122A04(void) {
    MovieObj_801229A0 *ptr = &D_80134634;
    s32 *e = (s32 *) (ptr->unk8 + ptr->unk6 * 8);
    s32 t = ptr->unk0;

    if (t < e[0]) {
        return 0;
    }
    if (t >= e[1]) {
        return 2;
    }
    return 1;
}

void func_80122A58(void) {
    LoadImage(&D_801255E4.rects[D_801255E4.current], D_801255E4.data[D_801255E4.unk18]);
}
































static __inline__ s32 getState(void) {
    MovieObj_801229A0 *p = &D_80134634;
    MovieObj_80122AB4 *q = p->unk8 + p->unk6 * 8;

    if (p->unk0 < q->unk0) {
        return 0;
    }
    if (p->unk0 >= q->unk4) {
        return 2;
    }
    return 1;
}

static __inline__ s32 hasNext(void) {
    MovieObj_801229A0 *p = &D_80134634;

    if (p->unk6 < p->unk4 - 1) {
        return 1;
    }
    return 0;
}

s32 func_80122AB4(void) {
    if (getState() == 2 && hasNext()) {
        return 1;
    }
    return 0;
}














void func_80122B3C(void) {
    MovieObj_801229A0 *ptr;

    func_8012273C();
    ptr = &D_80134634;
    ptr->unk6++;
}

void func_80122B74(void) {
    D_801255E4.current = !D_801255E4.current;
}

void func_80122B8C(void) {
    ClearImage(&D_801255E4.rects[D_801255E4.current], 0, 0, 0);
}
