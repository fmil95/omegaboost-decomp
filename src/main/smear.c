#include "common.h"
#include "main.h"
#include "helpers.h"

const char D_80015110[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80015120[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80015134[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8001514C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80015160[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80015174[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BD9C[] = "(%4d)\n";

s32 D_8009BDA4 = 0x3A000000;

#define rejectOldPoint(screen, reject) \
    { \
        s32 _p = (screen); \
        s32 _v = _p >> 16; \
    \
        if (_v < 0 || _v > 0xE0) { \
            reject; \
        } \
        _v = (s16) _p; \
        if (_v < 0) { \
            reject; \
        } \
        if (_v > 0x140) { \
            reject; \
        } \
    }

void func_8005BA3C(Smear *smear, Vec3 *pos, SVECTOR *offset) {
    POLY_G4 *poly;
    s32 from;
    s32 to;
    s32 oldColor;
    s32 first; /* a colour, then an old point */
    s32 second;
    s32 depth;

    pushTranslateFar(pos);
    depth = D_8009C010->t[2];
    if (D_8009C084 / 2 >= depth) {
        popMatrix();
        return;
    }
    loadFarMatrix(D_8009C010, depth);
    popMatrix();
    poly = (POLY_G4 *) D_8009C08C;
    gte_ldVXY0(0);
    gte_ldVZ0(0);
    gte_ldv1(offset);
    first = smear->fromColor;
    gte_nop();
    gte_rtpt_b();
    second = smear->toColor;
    oldColor = D_8009BDA4;
    *(s32 *) &poly->r0 = first;
    *(s32 *) &poly->r1 = second;
    *(s32 *) &poly->r2 = oldColor;
    *(s32 *) &poly->r3 = oldColor;
    gte_read(from, 12);
    gte_read(to, 13);
    if (smear->restart != 0) {
        smear->from = from;
        smear->to = to;
        smear->restart = 0;
    }
    rejectPoint(from, goto fromHidden);
    goto visible;
fromHidden:
    rejectPoint(to, goto hidden);
    goto visible;
hidden:
    rejectOldPoint(smear->from, goto oldHidden);
    goto visible;
oldHidden:
    rejectOldPoint(smear->to, goto allHidden);
    goto visible;
allHidden:
    smear->restart = 1;
    return;
visible:
    if (smear->from == from && smear->to == to) {
        LineG2Packet *packet;
        DR_TPAGE *mode;
        s32 z;
        u8 *ot;

        *(s32 *) &poly->x0 = from;
        *(s32 *) &poly->x1 = to;
        smear->from = from;
        smear->to = to;
        poly->code = 0x52;
        packet = (LineG2Packet *) D_8009C08C;
        D_8009C08C = (u8 *) (packet + 1);
        packet->mode.code[0] = 0xE1000220;
        mode = &packet->mode;
        z = toDepth(depth);
        ot = D_8009C058 + (z * 4 + 0x90);
        addPrimPair(ot, poly, 4, mode, 1);
    } else {
        SmearPacket *packet;
        DR_TPAGE *mode;
        s32 z;
        u8 *ot;

        first = smear->from;
        second = smear->to;
        *(s32 *) &poly->x0 = from;
        *(s32 *) &poly->x1 = to;
        *(s32 *) &poly->x2 = first;
        *(s32 *) &poly->x3 = second;
        smear->from = from;
        smear->to = to;
        packet = (SmearPacket *) D_8009C08C;
        D_8009C08C = (u8 *) (packet + 1);
        packet->mode.code[0] = 0xE1000220;
        mode = &packet->mode;
        z = toDepth(depth);
        ot = D_8009C058 + (z * 4 + 0x90);
        addPrimPair(ot, poly, 8, mode, 1);
    }
}

void func_8005C090(Obj_8005C090 *arg0, s32 arg1, s32 arg2) {
    arg0->unkC = arg1;
    arg0->unk10 = arg2;
    arg0->unk8 = 1;
}
