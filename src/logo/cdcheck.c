#include "common.h"
#include "cdcheck.h"

/* Built with GCC 2.7.2, unlike the rest of the overlay (see the Makefile). */

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 60 instructions are in another order or use other registers */
s32 func_80121874(s32 minute, s32 second, s32 frame) {
    s32 result = 0;

    D_80122114[0] = 0x20;
    if (func_80121A20(5) < 0) {
        goto error;
    }
    if (func_80121A20(0) < 0) {
        goto error;
    }
    if (D_8012211C[0] & 0xF0) {
        goto error;
    }
    if (!(D_8012211C[0] & 2)) {
        if (func_80121A20(1) < 0) {
            goto error;
        }
    }
    D_80122114[0] = minute;
    D_80122114[1] = second;
    D_80122114[2] = frame;
    if (func_80121A20(2) < 0) {
        goto error;
    }
    D_80122114[0] = 1;
    if (func_80121A20(4) < 0) {
        goto error;
    }
    VSync(3);
    if (func_80121A20(3) < 0) {
        goto error;
    }
    if (func_80121A20(6) < 0) {
        goto error;
    }
    if (func_80121A20(7) < 0) {
        goto error;
    }
    D_80122114[0] = 4;
    if (func_80121A20(8) < 0) {
        goto error;
    }
    VSync(0xC8);
    D_80122114[0] = 5;
    if (func_80121A20(8) < 0) {
        goto error;
    }
    if (D_8012211C[1] != 0) {
        if (func_80121A20(0) < 0) {
            goto error;
        }
        if (D_8012211C[0] & 0x10) {
error:
            result = -1;
        } else {
            func_80121C4C();
        }
    }
    if (func_80121A20(9) < 0) {
        result = -1;
    }
    return result;
}
#else
INCLUDE_ASM("asm/logo/nonmatchings/cdcheck", func_80121874);
#endif

INCLUDE_ASM("asm/logo/nonmatchings/cdcheck", func_80121A20);

void func_80121C4C(void) {
    DrawEnv draw;
    DispEnv disp;
    DrStp stp;
    Rect rect;
    s32 i;
    s32 mode;

    ResetGraph(3);
    StopCallback();
    ResetGraph(0);
    SetDefDrawEnv(&draw, 0, 0, 0x140, 0xF0);
    SetDefDispEnv(&disp, 0, 0, 0x140, 0xF0);
    if ((s32) GetVideoMode() == (mode = 1)) {
        disp.screen.y = 0x11;
    }
    draw.isbg = mode;
    draw.r0 = 0;
    draw.g0 = 0;
    draw.b0 = 0;
    PutDrawEnv(&draw);
    PutDispEnv(&disp);
    stp.tag = 0x02000000;
    stp.code[0] = 0xE6000002;
    stp.code[1] = 0;
    DrawPrim(&stp);
    D_80122154 = 0xFFFF;
    for (i = 0; i < 2; i++) {
        rect.x = i + 0x50;
        rect.h = 0xF;
        rect.w = 0x10;
        rect.y = i + 0x5C;
        func_80121D94(D_80120320, &rect);
        D_80122154 = 0x8000;
    }
    func_80121F48();
    SetDispMask(1);
    exit();
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: the original keeps one more value in a register and reads the character again */
/* writes a text that mixes Shift-JIS characters and new lines straight to the screen */
void func_80121D94(u8 *text, Rect *rect) {
    u16 pixels[256];
    u8 *end = text + strlen(text);
    s32 left = rect->x;
    u8 *glyph;
    s32 range;
    s32 rows;

    while (text < end) {
        if (*text == '\n') {
            rect->x = left;
            rect->y += rect->h + 3;
        } else {
            if (*text & 0x80) {
                u32 high = *text++;

                range = 7; /* from bit 7 down to bit 0 */
                rows = 30;
                glyph = (u8 *) Krom2RawAdd((high << 8) | *text);
            }
            DrawSync(0);
            func_80121ED4(pixels, glyph, range, rows);
            LoadImage(rect, pixels);
            rect->x++; /* again, one pixel to the right, to make it bold */
            LoadImage(rect, pixels);
            rect->x += rect->w;
        }
        text++;
    }
}
#else
INCLUDE_ASM("asm/logo/nonmatchings/cdcheck", func_80121D94);
#endif

/* turns the bits of a character, one byte per row, into pixels */
void func_80121ED4(u16 *out, u8 *bits, u32 range, s32 rows) {
    s32 row = 0;
    s32 first = range & 0xFFFF;
    s32 last = range >> 16;

    if (rows > 0) {
        s32 *ink = &D_80122154;

        do {
            s32 bit;

            for (bit = first; bit >= last; bit--) {
                u16 *pixel = out++;
                u16 color = 0;

                if ((*bits >> bit) & 1) {
                    color = *ink;
                }
                *pixel = color;
            }
            row++;
            bits++;
        } while (row < rows);
    }
}

void func_80121F48(void) {
    PolyF4 poly;
    s32 i;
    s32 j;
    s32 k;

    poly.tag = 0x05000000;
    poly.color = 0x280000FF;
    for (i = 0; i < 0x10; i++) {
        for (j = 0; j < 4; j++) {
            Dirs dirs = D_8012035C;
            for (k = 0; k < 4; k++) {
                s32 m = (k + 2) >> 2;
                s32 n = i + (k & 1);
                poly.xy[k] = ((dirs.dirs[j].y * D_80122124[0x10 - n][m] + 0x78) << 16) | (dirs.dirs[j].x * D_80122124[n][m] + 0xA0);
            }
            DrawPrim(&poly);
        }
    }
    poly.xy[0] = 0x500070;
    poly.xy[1] = 0x480078;
    poly.xy[2] = 0xA800C8;
    poly.xy[3] = 0xA000D0;
    DrawPrim(&poly);
}
