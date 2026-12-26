#include "common.h"
#include "title.h"


s32 D_80120000 IN_RODATA = 30;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088 IN_RODATA = 0x64342528;

s32 D_8012008C IN_RODATA = 2601;

const char D_80120090[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801200A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801200B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801200CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801200E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801200F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_8012010C[4] IN_RODATA = "%2d";

u8 D_80120110[4] IN_RODATA = "%3d";

u8 D_80120114[4] IN_RODATA = "%8d";

u8 **D_801380C4[7] = {
    (void *)&D_8009785C, (void *)&D_80097840, (void *)&D_80097798, (void *)&D_80097824,
    (void *)&D_8009777C, (void *)&D_80097808, (void *)&D_80097D10,
};

s32 D_801380E0[14] = { 32768, 8192, 8192, 16384, 4096, 4096, 32768, 16384, 4096, 8192, 32768, 16384, 8, 4 };

u8 **D_80138118[7] = {
    (void *)&D_800974F8, (void *)&D_80097530, (void *)&D_800975D8, (void *)&D_80097610,
    (void *)&D_80097648, (void *)&D_80097680, (void *)&D_800976B8,
};

s32 D_80138134[13] = { 16384, 32768, 8192, 16384, 32768, 8192, 16384, 32768, 8192, 16384, 32768, 8192, 16384 };

s32 D_80138168 = 0;

s32 D_8013816C = 0;

s32 D_80138170 = 0;

s32 D_80138174 = 0;

s32 D_80138178 = 0;

s32 D_8013817C = 1;

s32 D_80138180 = 0;

s32 D_80138184 = 0;

s32 D_80138188 = 0;

s32 D_8013818C = 0;

s32 D_80138190 = 0;

s32 D_80138194 = 0;

s32 D_80138198[5] = { 0x00380038, 0x00500038, 0x00680038, 0x00800038, 0x00980038 };

u8 D_801381AC[40] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ-.?0123456789";

IconClut D_801381D4 = {
    {
        1090, 5287, 23221, 22164, 20050, 17936, 15822, 13708, 7366, 4195, 32767, 17969, 2089, 13291, 11594,
        33825,
    },
};

IconFrame D_801381F4 = {
    {
        4369, 4369, 4369, 4369, 256, 16, 4097, 256, 4369, 4369, 4369, 4369, 96, 24576, 0, 1536, 2048, 32768,
        0, 128, 16384, 32768, 0, 4, 0, 24582, 24576, 0, 0, 128, 2048, 0, 26758, 1024, 64, 26758, 0, 24704,
        2048, 0, 0, 32774, 24576, 0, 16384, 32768, 0, 4, 2048, 24576, 0, 128, 4369, 4369, 4369, 4369, 256, 16,
        4097, 256, 4369, 4369, 4369, 4369,
    },
};

IconFrame D_80138274 = {
    {
        4369, 4369, 4369, 4369, 16, 4097, 256, 16, 4369, 4369, 4369, 4369, 128, 32768, 0, 2048, 1024, 32768,
        0, 64, 24576, 24576, 0, 6, 0, 32776, 32768, 0, 0, 64, 1024, 0, 34440, 1536, 96, 34920, 0, 32832, 1024,
        0, 0, 24584, 32768, 0, 24576, 32768, 0, 6, 1024, 32768, 0, 64, 4369, 4369, 4369, 4369, 16, 4097, 256,
        16, 4369, 4369, 4369, 4369,
    },
};

IconFrame D_801382F4 = {
    {
        4369, 4369, 4369, 4369, 4097, 256, 16, 4097, 4369, 4369, 4369, 4369, 64, 32768, 0, 1024, 1536, 24576,
        0, 96, 32768, 32768, 0, 8, 0, 32772, 16384, 0, 0, 96, 1536, 0, 34920, 2048, 128, 34440, 0, 32864,
        1536, 0, 0, 32772, 16384, 0, 32768, 24576, 0, 8, 1536, 32768, 0, 96, 4369, 4369, 4369, 4369, 4097,
        256, 16, 4097, 4369, 4369, 4369, 4369,
    },
};

IconClut D_80138374 = {
    {
        32768, 65535, 61307, 58136, 54965, 50737, 47566, 44395, 40167, 36996, 33825, 3122, 44743, 7653, 2404,
        9469,
    },
};

IconFrame D_80138394 = {
    {
        0, 0, 0, 0, 0, 17200, 1876, 0, 32768, 17187, 30292, 8, 20480, 45857, 30299, 8, 21264, 45857, 30299,
        1896, 24336, 37938, 30297, 1976, 7984, 8721, 25923, 1976, 10816, 56810, 44782, 2216, 36688, 52322,
        35565, 2232, 36704, 12820, 34661, 2232, 0, 34374, 34952, 0, 0, 25626, 43143, 0, 0, 25770, 39559, 0,
        28688, 26536, 43671, 1961, 37632, 43690, 43690, 138, 32768, 17239, 34661, 9,
    },
};

IconFrame D_80138414 = {
    {
        0, 0, 0, 0, 0, 13392, 1347, 0, 32768, 4935, 29745, 8, 32768, 45894, 25659, 8, 34656, 62278, 25663,
        1656, 35680, 37702, 25657, 1720, 27504, 4660, 17185, 1974, 31344, 57066, 44781, 1959, 36704, 52581,
        23260, 1784, 35712, 4935, 29745, 2232, 0, 13688, 34659, 0, 0, 9352, 43057, 0, 0, 9896, 39537, 0,
        28736, 19112, 43667, 1193, 38144, 43690, 43690, 90, 32768, 17239, 34661, 9,
    },
};

IconFrame D_80138494 = {
    {
        0, 0, 0, 0, 0, 22400, 1365, 0, 36864, 18056, 21300, 8, 36864, 46712, 12859, 7, 38512, 46712, 4667,
        309, 39792, 38520, 9033, 501, 35696, 17767, 4643, 1009, 35456, 61162, 44509, 1186, 39808, 55944,
        16076, 1528, 39808, 18040, 21283, 1784, 0, 30856, 25142, 0, 0, 26792, 42037, 0, 0, 26794, 39493, 0,
        28784, 31146, 43671, 425, 38912, 43690, 43690, 58, 32768, 17239, 34661, 9,
    },
};

IconClut D_80138514 = {
    {
        32768, 20282, 16055, 12884, 10771, 8624, 7533, 6442, 5351, 3171, 7353, 5232, 25420, 16935, 8482, 4169,
    },
};

IconFrame D_80138534 = {
    {
        0, 0, 0, 0, 512, 0, 0, 96, 33024, 21328, 135, 121, 28928, 12560, 2439, 121, 27136, 37923, 39049, 136,
        56064, 37915, 55433, 153, 42496, 15020, 40183, 153, 46448, 48590, 40655, 2441, 12608, 52394, 40940,
        2169, 29824, 48586, 40655, 2441, 45056, 27372, 40183, 9, 0, 17067, 40838, 0, 0, 16752, 2438, 0, 64,
        17920, 135, 2457, 38144, 0, 0, 153, 24576, 12580, 34917, 9,
    },
};

IconFrame D_801385B4 = {
    {
        0, 0, 0, 0, 1024, 0, 0, 64, 38144, 17920, 100, 89, 34048, 4992, 2097, 88, 26368, 29557, 22329, 118,
        55040, 29547, 46649, 125, 34816, 6844, 52129, 136, 30848, 44494, 60634, 2168, 17792, 51894, 27564,
        2132, 22144, 44267, 48842, 2149, 61440, 23246, 60581, 15, 0, 5055, 64305, 0, 0, 9840, 1890, 0, 112,
        18176, 116, 1945, 38400, 0, 0, 105, 32768, 4951, 34097, 9,
    },
};

IconFrame D_80138634 = {
    {
        0, 0, 0, 0, 1536, 0, 0, 16, 38656, 30720, 86, 40, 38656, 30864, 581, 55, 34816, 39049, 4937, 162,
        39168, 39053, 45641, 189, 39168, 32713, 51877, 106, 39056, 64745, 60635, 1883, 38784, 52985, 43724,
        1043, 39056, 64745, 44251, 2119, 36864, 36809, 52903, 11, 0, 30969, 47654, 0, 0, 26768, 1812, 0,
        39312, 30720, 100, 1024, 39168, 0, 0, 89, 36864, 22152, 16915, 6,
    },
};

s32 D_801386B4 = 0;

s32 D_801386B8 = 0;

s32 D_801386BC = 0;

s32 D_801386C0 = 0;

s32 D_801386C4[3] = { 0xE1000217, 0x3BB14000, 0x00080008 };

s32 D_801386D0[2] = { 8307, 18633 };

s32 D_801386D8[2] = { 18633, 8307 };

TitleGridSet D_801386E0[2] = {
    {
        {
            { 120, 40, 8, 8, 3, 6, (void *)&D_801386C4, (void *)&D_801386D0 },
            { 148, 40, 8, 8, 3, 6, (void *)&D_801386C4, (void *)&D_801386D0 },
            { 176, 40, 8, 8, 3, 6, (void *)&D_801386C4, (void *)&D_801386D0 },
        },
        0,
    },
    {
        {
            { 221, 40, 8, 8, 3, 6, (void *)&D_801386C4, (void *)&D_801386D8 },
            { 249, 40, 8, 8, 3, 6, (void *)&D_801386C4, (void *)&D_801386D8 },
            { 277, 40, 8, 8, 3, 6, (void *)&D_801386C4, (void *)&D_801386D8 },
        },
        0,
    },
};

s32 D_801387A8 = 0;

s32 D_801387AC = 0;

u8 D_801387B0[40] = { 0 };

u8 D_801387D8[40] = { 0 };

TitleObj_80138800 *D_80138800 = 0;

s32 D_80138804 = 0;

u8 D_80138808[1080] = { 0 };

u8 D_80138C40[600] = { 0 };

CardRequest D_80138E98 = { 0 };

s32 D_801391D0[64] = { 0 };

CardMenu D_801392D0 = { 0 };

s32 D_8013932C = 0;

TitleObj_80139330 D_80139330 = { 0 };

s32 D_80139338[4] = { 0 };

s32 D_80139348 = 0;

s32 D_8013934C = 0;

u8 D_80139350[512] = { 0 };

u8 D_80139550[408] = { 0 };

u8 D_801396E8[512] = { 0 };

u8 D_801398E8[22896] = { 0 };

char D_8013F258[16] = { 0 };

s32 D_8013F268 = 0;

s32 D_8013F26C = 0;

TextMenu D_8013F270 = { 0 };

s32 D_8013F48C = 0;

TextMenu D_8013F490 = { 0 };

s32 D_8013F6AC = 0;

TextMenu D_8013F6B0 = { 0 };

s32 D_8013F8CC = 0;

TextMenu D_8013F8D0 = { 0 };

s32 D_8013FAEC = 0;

u8 D_8013FAF0[200] = { 0 };

s32 D_8013FBB8 = 0;

s32 D_8013FBBC = 0;

u8 D_8013FBC0[420] = { 0 };

TitleObj_801322E8 D_8013FD64 = { 0 };

s32 D_8013FD90[4] = { 0 };

u8 D_8013FDA0[512] = { 0 };

u8 D_8013FFA0[404] = { 0 };

s32 D_80140134 = 0;

static __inline__ void setBusy(s32 v) {
    Obj20_2 *g = &D_8009C5B0;

    g->unk1C = v;
}

void func_801221F4(void) {
    Obj20_2 *g;

    func_8008A81C(1);
    func_8008A8E0(0, 0);
    func_8008A970(0);
    func_8008AA18(0);
    setBusy(1);
    g = &D_8009C5B0;
    D_8009C084 = 0x100;
    if (g->unk8 == 1) {
        if (g->unk4 == 0xB) {
            func_8012D2F0(1, 1, g);
        } else if (g->unk4 == 0xC) {
            func_8012D2F0(1, 8, g);
        } else {
            func_8012D2F0(1, 0, g);
        }
    } else if (g->unk8 == 2) {
        func_8012D2F0(2, 0, g);
    } else if (g->unk8 == 3) {
        func_8012D2F0(3, 0, g);
    } else if (g->unk8 == 4) {
        func_8012D2F0(4, 3, g);
    } else {
        func_8012D2F0(0, 0, g);
    }
}

void func_801222C4(void) {
    func_80067244(&D_80120088, 0, D_8009C03C);
    setMainTask(func_801221F4);
}

static __inline__ void slideLine(TitleRecordLine *line) {
    switch (line->motion) {
    case 0:
        switch (line->state) {
        case 0:
            line->state = 1;
        case 1:
            if (--line->timer < 0) {
                line->state++;
            }
            break;
        case 2:
            if (line->x > 0x3C) {
                line->x -= 0x18;
                if (line->x <= 0x3C) {
                    line->x = 0x3C;
                    line->motion = 4;
                    line->state = 0;
                }
            }
            break;
        }
        break;
    case 1:
        switch (line->state) {
        case 0:
            line->state = 1;
        case 1:
            if (--line->timer < 0) {
                line->state++;
            }
            break;
        case 2:
            if (line->x < 0x3C) {
                line->x += 0x18;
                if (line->x >= 0x3C) {
                    line->x = 0x3C;
                    line->motion = 4;
                    line->state = 0;
                }
            }
            break;
        }
        break;
    case 2:
        switch (line->state) {
        case 0:
            line->state = 1;
        case 1:
            if (--line->timer < 0) {
                line->state++;
            }
            break;
        case 2:
            if (line->x > -0x12C) {
                line->x -= 0x18;
                if (line->x <= -0x12C) {
                    line->x = -0x12C;
                    line->motion = 4;
                    line->state = 0;
                }
            }
            break;
        }
        break;
    case 3:
        switch (line->state) {
        case 0:
            line->state = 1;
        case 1:
            if (--line->timer < 0) {
                line->state++;
            }
            break;
        case 2:
            if (line->x < 0x118) {
                line->x += 0x18;
                if (line->x >= 0x118) {
                    line->x = 0x118;
                    line->motion = 4;
                    line->state = 0;
                }
            }
            break;
        }
        break;
    case 4:
        break;
    }
}

static __inline__ void startLine(TitleRecordLine *line, s32 motion, s32 timer, s32 x) {
    line->motion = motion;
    line->state = 0;
    line->timer = timer;
    line->x = x;
}

static __inline__ void slideLines(TitleRecordMenu *menu) {
    s32 i;

    for (i = 0; i < 10; i++) {
        slideLine(&menu->lines[i]);
    }
}

void func_80122324(TitleRecordMenu *menu) {
    s32 i;

    switch (menu->state) {
    case 0:
        menu->state = 1;
        menu->timer = 0xF;
        func_8012EF88();
    case 1:
        if (isPadRepeated(PADLleft, 0x1E, 4)) {
            if (menu->page > 0) {
                for (i = 0; i < 5; i++) {
                    startLine(&menu->lines[i], 1, i * 6, -0x12C);
                }
                for (; i < 10; i++) {
                    startLine(&menu->lines[i], 3, (i - 5) * 6, 0x3C);
                }
                menu->page--;
                playSound(0, 0);
                menu->selected = 2;
            }
        }
        if (isPadRepeated(PADLright, 0x1E, 4)) {
            if (menu->page <= 0) {
                for (i = 0; i < 5; i++) {
                    startLine(&menu->lines[i], 2, i * 6, 0x3C);
                }
                for (; i < 10; i++) {
                    startLine(&menu->lines[i], 0, (i - 5) * 6, 0x118);
                }
                menu->page++;
                playSound(0, 0);
                menu->selected = 3;
            }
        }
        menu->active = 0;
        for (i = 0; i < 10; i++) {
            if (menu->lines[i].motion != 4) {
                menu->active = 1;
                break;
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
            menu->state = 2;
            menu->timer = 0xF;
            func_8012EFB4();
            playSound(0, 3);
        }
        break;
    case 2:
        if (--menu->timer < 0) {
            func_8012EFE0(1);
        }
        break;
    }
    slideLines(menu);
}

u8 D_8012012C[8] IN_RODATA = "%s %s";

u8 D_80120134[12] IN_RODATA = "%s.%s.%s.";

u8 D_80120140[4] IN_RODATA = "%s";

u8 D_80120144[4] IN_RODATA = ".";

u8 D_80120148[4] IN_RODATA = "%s.";

const char D_8012014C[] IN_RODATA = "(%4d)\n";

const char D_80120154[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120164[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120178[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120190[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801201A4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801201B8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801201D0[8] IN_RODATA = "X:%d";

u8 D_801201D8[8] IN_RODATA = "Y:%d";

const char D_801201E0[] IN_RODATA = "(%4d)\n";

const char D_801201E8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801201F8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012020C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120224[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120238[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012024C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120264[] IN_RODATA = "(%4d)\n";

const char D_8012026C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012027C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120290[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_801202A8[4] IN_RODATA = "%s";

u8 D_801202AC[8] IN_RODATA = "%s %s";

u8 D_801202B4[8] IN_RODATA = "/%s?";

u8 D_801202BC[8] IN_RODATA = "/%s%c";

u8 D_801202C4[4] IN_RODATA = "/%s";

u8 D_801202C8[8] IN_RODATA = "%s--:--";

u8 D_801202D0[12] IN_RODATA = "%s%2d:%02d";

const char D_801202DC[] IN_RODATA = "(%4d)\n";

const char D_801202E4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801202F4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120308[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120320[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120334[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120348[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

TitleReplay D_80120360[0x13] IN_RODATA = {
    {
        3, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        0, { 176, 4, 0, 0, 0, 16, 0, 0 }, 3682,
    },
    {
        4, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        1, { 176, 4, 0, 0, 0, 16, 0, 0 }, 6841,
    },
    {
        5, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        2, { 176, 4, 0, 0, 0, 16, 0, 0 }, 8073,
    },
    {
        6, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        3, { 176, 4, 0, 0, 0, 16, 0, 0 }, 7065,
    },
    {
        7, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        4, { 176, 4, 0, 0, 0, 16, 0, 0 }, 7461,
    },
    {
        8, 1,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        5, { 232, 3, 0, 0, 0, 16, 0, 0 }, 7076,
    },
    {
        9, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        6, { 176, 4, 0, 0, 0, 16, 0, 0 }, 8195,
    },
    {
        10, 1,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        7, { 232, 3, 0, 0, 0, 16, 0, 0 }, 3128,
    },
    {
        11, 1,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        8, { 232, 3, 0, 0, 0, 16, 0, 0 }, 8901,
    },
    {
        12, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        10, { 176, 4, 0, 0, 0, 16, 0, 0 }, 5020,
    },
    {
        13, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        8, { 176, 4, 0, 0, 0, 16, 0, 0 }, 4273,
    },
    {
        14, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        12, { 176, 4, 0, 0, 0, 16, 0, 0 }, 1977,
    },
    {
        15, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        3, { 176, 4, 0, 0, 0, 16, 0, 0 }, 3511,
    },
    {
        16, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        4, { 176, 4, 0, 0, 0, 16, 0, 0 }, 2016,
    },
    {
        17, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        8, { 176, 4, 0, 0, 0, 16, 0, 0 }, 2223,
    },
    {
        18, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        4, { 176, 4, 0, 0, 0, 16, 0, 0 }, 3188,
    },
    {
        19, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        8, { 176, 4, 0, 0, 0, 16, 0, 0 }, 2326,
    },
    {
        20, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        8, { 176, 4, 0, 0, 0, 16, 0, 0 }, 3755,
    },
    {
        21, 0,
        {
            0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 46,
            46, 46, 46, 46, 46, 46, 46,
        },
        0, { 176, 4, 0, 0, 0, 16, 0, 0 }, 1859,
    },
};

u8 D_80120820[4] IN_RODATA = "%s";

u8 D_80120824[8] IN_RODATA = "%s %s";

u8 D_8012082C[8] IN_RODATA = "%s %c";

u8 D_80120834[16] IN_RODATA = "%s%2d:%02d /%s";

const char D_80120844[] IN_RODATA = "(%4d)\n";

const char D_8012084C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012085C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120870[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120888[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012089C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208B0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801208C8[20] IN_RODATA = "%s %s /%s %c /%s";

const char D_801208DC[] IN_RODATA = "(%4d)\n";

const char D_801208E4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208F4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120908[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120920[] IN_RODATA = "(%4d)\n";

const char D_80120928[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120938[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012094C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120964[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120978[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012098C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801209A4[16] IN_RODATA = { 1, 12, 6, 2, 9, 7, 5, 11, 8, 10, 3, 4, 0, 0, 0, 0 };

OptionImage D_801209B4[13] IN_RODATA = {
    { { 0xE100020B, 0x38289600, 0x000E0090 } },
    { { 0xE100020B, 0x38280000, 0x000E0090 } },
    { { 0xE100020B, 0x38282900, 0x000E0090 } },
    { { 0xE100020B, 0x38287A00, 0x000E0090 } },
    { { 0xE100020B, 0x38288800, 0x000E0090 } },
    { { 0xE100020B, 0x38285200, 0x000E0090 } },
    { { 0xE100020B, 0x38281B00, 0x000E0090 } },
    { { 0xE100020B, 0x38284400, 0x000E0090 } },
    { { 0xE100020B, 0x38285F00, 0x000E0090 } },
    { { 0xE100020B, 0x38283700, 0x000E0090 } },
    { { 0xE100020B, 0x38286C00, 0x000E0090 } },
    { { 0xE100020B, 0x3828A300, 0x000E0090 } },
    { { 0xE100020B, 0x38280D00, 0x000E0090 } },
};

OptionImage D_80120A50 IN_RODATA = { { 0xE1000209, 0x37280000, 0x006B0094 } };

OptionImage D_80120A5C IN_RODATA = { { 0xE1000209, 0x37286B00, 0x00680094 } };

OptionImage D_80120A68 IN_RODATA = { { 0xE1000209, 0x3729D300, 0x00200070 } };

TitleSpot D_80120A74[11] IN_RODATA = {
    { 129, 56 }, { 116, 69 }, { 116, 43 }, { 103, 56 }, { 115, 18 }, { 113, 10 }, { 33, 18 }, { 35, 10 },
    { 32, 46 }, { 32, 66 }, { 66, 65 },
};

TitleSpot D_80120AA0[11] IN_RODATA = {
    { 128, 54 }, { 116, 67 }, { 116, 42 }, { 103, 54 }, { 115, 17 }, { 113, 9 }, { 31, 18 }, { 33, 9 },
    { 55, 69 }, { 51, 87 }, { 59, 54 },
};

TitleSpot D_80120ACC[11] IN_RODATA = {
    { 296, 99 }, { 296, 118 }, { 296, 61 }, { 296, 80 }, { 296, 42 }, { 296, 23 }, { 24, 61 }, { 24, 42 },
    { 24, 80 }, { 24, 99 }, { 24, 137 },
};

OptionImage D_80120AF8 IN_RODATA = { { 0xE100020E, 0x39A90B30, 0x000B000C } };

OptionImage D_80120B04 IN_RODATA = { { 0xE100020E, 0x39A90B3C, 0x000B000C } };

OptionImage D_80120B10 IN_RODATA = { { 0xE100020E, 0x39A90B48, 0x000B000C } };

OptionImage D_80120B1C IN_RODATA = { { 0xE100020E, 0x39A90B54, 0x000B000C } };

OptionImage D_80120B28 IN_RODATA = { { 0xE100020E, 0x39A90B60, 0x000B0018 } };

OptionImage D_80120B34 IN_RODATA = { { 0xE100020E, 0x39A90B90, 0x000B0018 } };

OptionImage D_80120B40 IN_RODATA = { { 0xE100020E, 0x39A90B78, 0x000B0018 } };

OptionImage D_80120B4C IN_RODATA = { { 0xE100020E, 0x39A90BA8, 0x000B0018 } };

s32 D_80120B58[8] IN_RODATA = { 32, 64, 16, 128, 8, 2, 4, 1 };

s32 D_80120B78[4] IN_RODATA = { 2, 2, 2, -1 };

static __inline__ void drawRecord(TitleRecordLine *line) {
    s32 color = 0x2073;
    TitleRecord *record = &D_8010A058.entries[line->index];

    if (line->index == D_8010A058.newest) {
        color = 0x48C9;
    }
    func_8003D3B8();
    func_8003D22C(1, 0);
    func_8003D2EC(color);
    func_8003D194(line->x + 0x14, line->y);
    func_8003CAE0(D_8012010C, line->index + 1);
    if (record->stage == 9) {
        s32 width = strlen(D_80097974[D_800A7D90.stage]) * 5 - 0x42;

        func_8003D194(line->x - width, line->y);
        func_8003CAE0(D_80097974[D_800A7D90.stage]);
    } else {
        func_8003D194(line->x + 0x38, line->y);
        func_8003CAE0(D_8012010C, record->stage + 1);
    }
    func_8003D194(line->x + 0x52, line->y);
    func_8003CAE0(D_80120110, record->rate * 100 / 0x1000);
    func_8003D194(line->x + 0x74, line->y);
    func_8003CAE0(D_80120114, record->score);
    func_8003D194(line->x + 0xC4, line->y);
    func_8003CAE0(record->name);
    func_8003D410();
}

void func_80122B60(TitleRecordMenu *menu) {
    s32 i;

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D2EC(0x48C9);
    func_8003D194(0x3C, 0x32);
    func_8003CAE0(D_80096FD4[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x12C - (strlen(D_800974A4[D_800A7D90.stage]) + strlen(D_800974C0[D_800A7D90.stage]) + 2) * 8, 0x3E);
    func_8003CAE0(D_8012012C, D_800974A4[D_800A7D90.stage], D_800974C0[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x46, 0x54);
    func_8003CAE0(D_80120134, D_800971B0[D_800A7D90.stage], D_80096C8C[D_800A7D90.stage], D_8009746C[D_800A7D90.stage]);
    func_8003D194(0xFA - strlen(D_80096C1C[D_800A7D90.stage]) * 8, 0x54);
    func_8003CAE0(D_80120140, D_80096C1C[D_800A7D90.stage]);
    if (D_800A7D90.stage != 5) {
        func_8003CAE0(D_80120144);
    }
    func_8003D194(0x100, 0x54);
    func_8003CAE0(D_80120148, D_80097488[D_800A7D90.stage]);
    func_8003D410();
    if (menu->active != 0 && menu->selected == 2) {
        func_8012F4CC(0x120 - (strlen(D_800974A4[D_800A7D90.stage]) + strlen(D_800974C0[D_800A7D90.stage]) + 1) * 8, 0x41, 0x48C9, 2);
    } else {
        func_8012F4CC(0x120 - (strlen(D_800974A4[D_800A7D90.stage]) + strlen(D_800974C0[D_800A7D90.stage]) + 1) * 8, 0x41, 0x2073, 2);
    }
    if (menu->active != 0 && menu->selected == 3) {
        func_8012F4CC(0x128, 0x41, 0x48C9, 3);
    } else {
        func_8012F4CC(0x128, 0x41, 0x2073, 3);
    }
    for (i = 0; i < 10; i++) {
        drawRecord(&menu->lines[i]);
    }
    func_8012F8D0(2);
    func_8012F974(4);
    func_8012F974(7);
    func_8012F6B0(2);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    for (i = 0; i < 5; i++) {
        func_8012F7B0(0x3C, 0x5D + i * 0x13, 0xF0, 0x2073);
    }
    func_8012F340();
}

void func_80123114(TitleObj_80123114 *arg0) {
    s32 i;
    TitleItem *item;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 2;
    arg0->unk10 = 0;
    for (i = 0; i < 10; i++) {
        item = (TitleItem *) (i * sizeof(TitleItem) + (s32) arg0);
        item = (TitleItem *) ((u8 *) item + 0x14);
        if (i < 5) {
            item->unk0 = 0;
        } else {
            item->unk0 = 4;
        }
        item->unk4 = 0;
        item->y = i * 6 + 0xF;
        item->index = i;
        item->unk10 = 0x118;
        item->unk14 = ((i % 5) + 5) * 0x13;
    }
}

void func_801231CC(TitleObj_801231CC *arg0, s32 arg1) {
    if (arg1 < 5) {
        arg0->unk0 = 0;
    } else {
        arg0->unk0 = 4;
    }
    arg0->unk8 = (s32) ((arg1 * 6) + 0xF);
    arg0->unk4 = 0;
    arg0->unkC = arg1;
    arg0->unk10 = 0x118;
    arg0->unk14 = (s32) (((arg1 % 5) + 5) * 0x13);
}

static __inline__ void setScreenX(s32 x) {
    D_800A7E20.unk58 = x;
}

static __inline__ void setScreenY(s32 y) {
    D_800A7E20.unk5A = y;
}

static __inline__ void resetPosition(TitleScreenPosition *menu, s32 x, s32 y) {
    setScreenX(x);
    setScreenY(y);
    playSound(0, 0);
    func_80074C30();
    menu->savedX = x;
    menu->savedY = y;
}

void func_8012324C(TitleScreenPosition *menu) {
    s32 position;

    switch (menu->state) {
    case 0:
        menu->state = 1;
        menu->timer = 0xF;
        func_8012EF88();
    case 1:
        if (isPadRepeated(PADLleft, 0x1E, 4)) {
            position = D_800A7E20.unk58 - 1;
            if (position >= -9) {
                D_800A7E20.unk58 = position;
                playSound(0, 0);
            } else {
                playSound(0, 2);
            }
            func_80074C30();
        }
        if (isPadRepeated(PADLright, 0x1E, 4)) {
            position = D_800A7E20.unk58 + 1;
            if (position < 0xA) {
                D_800A7E20.unk58 = position;
                playSound(0, 0);
            } else {
                playSound(0, 2);
            }
            func_80074C30();
        }
        if (isPadRepeated(PADLup, 0x1E, 4)) {
            position = D_800A7E20.unk5A - 1;
            if (position > 0) {
                D_800A7E20.unk5A = position;
                playSound(0, 0);
            } else {
                playSound(0, 2);
            }
            func_80074C30();
        }
        if (isPadRepeated(PADLdown, 0x1E, 4)) {
            position = D_800A7E20.unk5A + 1;
            if (position < 0x14) {
                D_800A7E20.unk5A = position;
                playSound(0, 0);
            } else {
                playSound(0, 2);
            }
            func_80074C30();
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x100) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x100)) {
            resetPosition(menu, 0, 0xA);
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
            menu->state++;
            menu->timer = 0xF;
            func_8012EFB4();
            playSound(0, 1);
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
            setScreenX(menu->savedX);
            setScreenY(menu->savedY);
            func_80074C30();
            menu->state++;
            menu->timer = 0xF;
            func_8012EFB4();
            playSound(0, 3);
        }
        break;
    case 2:
        if (--menu->timer < 0) {
            func_8012EFE0(5);
        }
        break;
    }
}

void func_80123D10(void *menu) {
    s32 i;

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D2EC(0x48C9);
    func_8003D194(0x3C, 0x32);
    func_8003CAE0(D_8009769C[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x16, 0xB0);
    func_8003CED8(D_800976D4[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0xC8, 0x77);
    func_8003CAE0(D_801201D0, D_800A7E20.unk58);
    func_8003D194(0xF0, 0x77);
    func_8003CAE0(D_801201D8, D_800A7E20.unk5A - 0xA);
    func_8003D410();
    func_8012F4CC(0x8C, 0x79, isPadRepeated(PADLleft, 0x1E, 4) ? 0x48C9 : 0x2073, 2);
    func_8012F4CC(0xB4, 0x79, isPadRepeated(PADLright, 0x1E, 4) ? 0x48C9 : 0x2073, 3);
    func_8012F4CC(0xA0, 0x68, isPadRepeated(PADLup, 0x1E, 4) ? 0x48C9 : 0x2073, 0);
    func_8012F4CC(0xA0, 0x8B, isPadRepeated(PADLdown, 0x1E, 4) ? 0x48C9 : 0x2073, 1);
    func_8012F8D0(1);
    func_8012F974(3);
    func_8012F974(0);
    func_8012F974(7);
    func_8012F6B0(0);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    for (i = 0; i < 5; i++) {
        func_8012F7B0(0x3C, 0x5D + i * 0x13, 0xF0, 0x2073);
    }
    func_8012F340();
}

static __inline__ void initStar(TitleStar *p) {
    p->x = ((nextRandom() >> 0x10) * 3) >> 4;
    p->y = ((nextRandom() >> 0x10) * 3) >> 4;
    p->z = ((nextRandom() >> 0x10) * 3) >> 4;
    p->screen = 0;
    p->hidden = 1;
}

void func_801245F8(TitleBody_801245F8 *arg0) {
    s32 i;
    u32 temp_a2;
    u32 temp_a3;

    for (i = 0; i < 0x400; i++) {
        initStar((TitleStar *) (i * 0xC + (u8 *) arg0 + 0xC));
    }
    arg0->pos.x = 0;
    arg0->unk300C.x = 0;
    arg0->unk300C.y = 0;
    arg0->unk300C.z = 0;
    arg0->unk3018.x = 0;
    arg0->unk3018.y = 0;
    arg0->unk3018.z = 0;
    arg0->pos.y = 0;
    arg0->pos.z = 0;
    arg0->unk3030.x = 0;
    arg0->unk3030.y = 0;
    arg0->unk3030.z = 0;
    arg0->unk303C.x = 0;
    arg0->unk303C.y = 0;
    arg0->unk303C.z = 0;
    arg0->rot[0] = 0;
    arg0->rot[1] = 0;
    arg0->rot[2] = 0;
    D_800A7D18.unk0 = arg0->pos.x;
    D_800A7D18.unk4 = arg0->pos.y;
    D_800A7D18.unk8 = arg0->pos.z;
    temp_a2 = arg0->rot[0];
    D_800A7D18.unkC = temp_a2;
    temp_a3 = arg0->rot[1];
    D_800A7D18.unk10 = temp_a3;
    D_800A7D18.unk14 = arg0->rot[2];
    func_8007897C(&arg0->view, 0x2000, temp_a2, temp_a3);
    arg0->view.x = (s32) (arg0->view.x + D_800A7D18.unk0);
    arg0->view.y = (s32) (arg0->view.y + D_800A7D18.unk4);
    arg0->view.z = (s32) (arg0->view.z + D_800A7D18.unk8);
    arg0->unk3054 = 0;
}

/* time until the roll changes direction */
static __inline__ u32 nextMenuRandom(void) {
    D_8009C024 = D_8009C024 * 0x5D588B65 + 1;
    return D_8009C024 >> 0x10;
}

static __inline__ s32 randomTime(s32 min, s32 max) {
    return ((nextMenuRandom() * (max - min)) >> 0x10) + min;
}

void func_801247C4(TitleBackground *obj) {
    if (D_800A7D90.unk4[2] == 0) {
            obj->motion.speed.z = 0x80000;
        } else {
            obj->motion.speed.z = 0x100000;
        }

    if (obj->rollTime < 0) {
        if (D_800A7D90.unk4[2] == 0) {
            obj->spin.accel.z += 0x102E8;
        } else {
            obj->spin.accel.z += 0x19E40;
        }
        if (++obj->rollTime >= 0) {
            obj->rollTime = randomTime(0x78, 0x168);
        }
    } else {
        if (D_800A7D90.unk4[2] == 0) {
            obj->spin.accel.z += -0x102E8;
        } else {
            obj->spin.accel.z += -0x19E40;
        }
        if (--obj->rollTime < 0) {
            obj->rollTime = randomTime(-0x168, -0x78);
        }
    }
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 0x28);
    D_800A7D18.unk0 = obj->motion.pos.x;
    D_800A7D18.unk4 = obj->motion.pos.y;
    D_800A7D18.unk8 = obj->motion.pos.z;
    D_800A7D18.unkC = obj->spin.pos.x;
    D_800A7D18.unk10 = obj->spin.pos.y;
    D_800A7D18.unk14 = obj->spin.pos.z;
}

static __inline__ void hideTitleStar(TitleStar *star) {
    star->hidden = 1;
}

static __inline__ void drawStars(StarScratch *s, TitleStar *stars) {
    s32 i;
    TitleStar *star;
    s32 x, y, z;
    LINE_G2 *prim;
    DR_MODE *mode;

    gte_ldrgbc(0x52C0C0C0);
    prim = (LINE_G2 *) D_8009C08C;
    for (i = 0x3FF; i >= 0; i--) {
        s32 fade;
        s32 depth;
        s32 here;
        s32 there;
        s32 old;
        s32 code;

        star = &stars[i];
        s->point.vx = star->x + s->moved.vx;
        if (s->point.vx > s->limit) {
            s->point.vx = s->point.vx - s->size;
            star->hidden = 1;
        } else if (s->point.vx < -s->limit) {
            s->point.vx = s->point.vx + s->size;
            star->hidden = 1;
        }
        s->point.vy = star->y + s->moved.vy;
        if (s->point.vy > s->limit) {
            s->point.vy = s->point.vy - s->size;
            star->hidden = 1;
        } else if (s->point.vy < -s->limit) {
            s->point.vy = s->point.vy + s->size;
            star->hidden = 1;
        }
        s->point.vz = star->z + s->moved.vz;
        if (s->point.vz > s->limit) {
            s->point.vz = s->point.vz - s->size;
            star->hidden = 1;
        } else if (s->point.vz < -s->limit) {
            s->point.vz = s->point.vz + s->size;
            star->hidden = 1;
        }
        x = s->point.vx;
        y = s->point.vy;
        z = s->point.vz;
        star->x = x;
        star->y = y;
        star->z = z;
        code = 0x52000000;
        gte_ldv0(&s->point);
        gte_nop();
        gte_rtps_b();
        old = star->screen;
        *(s32 *) &prim->r1 = code;
        *(s32 *) &s->last = old;
        gte_stsxy(&s->screen);
        if (s->screen.vx < 0 || s->screen.vx > s->width || s->screen.vy < 0 || s->screen.vy > s->height) {
            goto hide;
        }
        if (star->hidden) {
            here = *(s32 *) &s->screen;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = here;
            star->screen = here;
            star->hidden = 0;
        } else {
            if (s->last.vx < 0 || s->last.vx > s->width || s->last.vy < 0 || s->last.vy > s->height) {
            hide:
                star->hidden = 1;
                continue;
            }
            here = *(s32 *) &s->screen;
            there = *(s32 *) &s->last;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = there;
            star->screen = here;
        }
        gte_read(fade, 19);
        fade <<= s->shift;
        depth = ((u32) fade >> 2) - ((u32) fade >> 4);
        gte_lddp(depth);
        gte_dpcs();
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x80, prim, 4);
        }
        gte_strgb(&prim->r0);
        prim++;
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) (&mode->code[1]);
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x80, mode, 1);
    }
}

void func_80124C40(TitleBody_801245F8 *field) {
    s32 x, y, z;
    s32 i;
    Vec3 *angle = (Vec3 *) &D_800A7D18.unkC;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    moveStarCenter(&STAR_SCRATCH->center, angle);
    x = field->view.x - STAR_CENTER_X;
    y = field->view.y - STAR_CENTER_Y;
    z = field->view.z - STAR_CENTER_Z;
    if (!(abs(x) <= 0x2000 && abs(y) <= 0x2000 && abs(z) <= 0x2000)) {
        for (i = 0; i < 0x400; i++) {
            hideTitleStar(&field->stars[i]);
        }
        clearMoved(STAR_SCRATCH);
    } else {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->view, &STAR_SCRATCH->center);
    pushStarCenter(&STAR_SCRATCH->center);
    STAR_SCRATCH->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    STAR_FALL = 0x80;
    STAR_SIZE = 0x3000;
    STAR_LIMIT = 0x1800;
    STAR_SCREEN_WIDTH = 0x140;
    STAR_SCREEN_HEIGHT = 0xE0;
    drawStars(STAR_SCRATCH, field->stars);
}

void func_80125490(void *arg0) {
    func_801245F8(func_8007A198(arg0, 0x3058, func_801247C4, func_80124C40, 0));
}

static __inline__ u8 **getWord(u8 **words) {
    return &words[D_800A7DB4];
}

void func_801254CC(TitleSave *obj, s32 x, s32 y, s32 color) {
    u8 name[12];
    s32 isEmpty = 0;
    s32 i;

    func_8012F7B0(x, y - 5, 0xC0, color);
    func_8012F7B0(x, y + 0x1B, 0xC0, color);
    if ((u32) (obj->level - 3) >= 0x13) {
        func_8003D2EC(color);
        func_8003D194(x / 2 + 0x84, y + 3);
        func_8003CAE0(D_800972AC[D_800A7DB4]);
        return;
    }
    func_8003D22C(0, 0);
    func_8003D2EC(color);
    func_8003D194(x, y + 3);
    if (obj->level == 0xB && D_800A7DB4 == 5) {
        func_8003CAE0(D_801202A8, D_80097E48[obj->level - 3][D_800A7DB4]);
    } else {
        s32 lang = D_800A7DB4;

        func_8003CAE0(D_801202AC, D_80097E48[obj->level - 3][lang], D_80096C8C[lang]);
    }
    func_8003D194(x + 0x48, y + 3);
    if (obj->rank >= 0xE) {
        func_8003CAE0(D_801202B4, D_80096C38[D_800A7DB4]);
        isEmpty = 1;
    } else {
        func_8003CAE0(D_801202BC, *getWord(D_80096C38), func_800561D8(obj->rank));
    }
    func_8003D194(x + 0x88, y + 3);
    if (obj->unk4 == 0) {
        func_8003CAE0(D_801202C4, D_80096C54[D_800A7DB4]);
    } else {
        func_8003CAE0(D_801202C4, D_80096C70[D_800A7DB4]);
    }
    func_8003D194(x, y + 0xD);
    if (obj->time < 0) {
        func_8003CAE0(D_801202C8, D_80096F2C[D_800A7DB4]);
        isEmpty = 1;
    } else {
        func_8003CAE0(D_801202D0, D_80096F2C[D_800A7DB4], obj->time / 1800, obj->time % 1800 / 30);
    }
    func_8003D194(x + 0x50, y + 0xD);
    if (!isEmpty) {
        for (i = 0; i < 8; i++) {
            name[i] = obj->name[i];
        }
        name[i] = 0;
        func_8003CAE0(D_801202C4, name);
    }
}

static __inline__ s32 toStageIndex(s32 stage) {
    if (stage >= 3 && stage < 0x18) {
        return stage - 3;
    }
    return -1;
}

static __inline__ s32 getStageFlag(s32 stage) {
    if (stage < 0 || stage >= 0x14) {
        return 0;
    }
    return D_800A7E20.stageFlags[stage];
}

static __inline__ s32 getRankFlag(s32 rank) {
    if (rank < 0 || rank >= 0x14) {
        return 0;
    }
    return D_800A7E20.rankFlags[rank];
}

static __inline__ s32 isItemOpen(s32 *item) {
    s32 stage = toStageIndex(D_80120360[*item].stage);
    s32 rank = D_80120360[*item].rank;
    s32 rankFlag;

    if (stage < 6 && rank < 9) {
        return 1;
    }
    if (getStageFlag(stage)) {
        rankFlag = getRankFlag(rank);
        if (rankFlag) {
            return 1;
        }
    }
    return 0;
}

static __inline__ void setNextMode(s32 mode) {
    Obj20_2 *game = &D_8009C5B0;
    s32 previous = game->unk0;

    game->unk0 = mode;
    game->unk8 = -1;
    game->unkC = 0;
    game->unk4 = previous;
}

void func_80125830(TitleReplayList *list) {
    s32 item;

    switch (list->state) {
    case 0:
        list->state = 1;
        list->timer = 0xF;
        func_8012EF88();
    case 1:
        if (isPadRepeated(PADLup, 0x1E, 4)) {
            item = D_800A7D90.unk4[3] - 1;
            if (item >= 0) {
                D_800A7D90.unk4[3] = item;
                playSound(0, 0);
                list->scrollEnd += 0x13;
                func_8003D158();
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4)) {
            item = D_800A7D90.unk4[3] + 1;
            if (item < 0x13) {
                D_800A7D90.unk4[3] = item;
                playSound(0, 0);
                list->scrollEnd -= 0x13;
                func_8003D158();
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
            if (isItemOpen(&list->items[D_800A7DA0.unk0])) {
                playSound(0, 1);
                func_80057378(5);
                setNextMode(5);
                list->state++;
            } else {
                playSound(0, 2);
            }
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
            list->state = 3;
            list->timer = 0xF;
            func_8012EFB4();
            playSound(0, 3);
        }
        break;
    case 2:
        break;
    case 3:
        if (--list->timer < 0) {
            func_8012EFE0(2);
        }
        break;
    }
    if (list->scroll < list->scrollEnd) {
        list->scroll += 4;
        if (list->scroll > list->scrollEnd) {
            list->scroll = list->scrollEnd;
        }
    }
    if (list->scroll > list->scrollEnd) {
        list->scroll -= 4;
        if (list->scroll < list->scrollEnd) {
            list->scroll = list->scrollEnd;
        }
    }
}

static __inline__ u8 **getStageWord(u8 **words) {
    return &words[D_800A7D90.stage];
}

static __inline__ void drawReplayName(s32 *item) {
    if (*item == 8 && D_800A7D90.stage == 5) {
        s32 stage = D_80120360[8].stage - 3;

        func_8003CAE0(D_80120820, D_80097E48[stage][5]);
    } else {
        u8 **names = D_80097E48[D_80120360[*item].stage - 3];

        func_8003CAE0(D_80120824, names[D_800A7D90.stage], *getStageWord(D_80096C8C));
    }
}

static __inline__ void drawReplayTime(TitleReplay *replay) {
    s32 minutes = replay->time / 1800;
    s32 seconds = replay->time % 1800 / 30;

    sprintf(D_801387B0, D_80120834, *getStageWord(D_80096F2C), minutes, seconds, func_800561F0(replay->unk4));
    func_8003CED8(D_801387B0);
}

static __inline__ void drawReplay(s32 *item, s32 scroll) {
    s32 y = *item * 19 + scroll;

    if (y >= 0x4B) {
        if (y < 0xBC) {
            if (D_800A7D90.unk4[3] == *item) {
                func_8003D22C(2, 0);
                func_8003D2EC(0x48C9);
                func_8003D194(0x3C, 0x32);
                drawReplayName(item);
            }
            func_80074C74();
            func_8003D22C(1, 0);
            func_8003D2EC(D_800A7D90.unk4[3] == *item ? 0x48C9 : 0x2073);
            func_8003D194(0xA0, *item * 19 + scroll + 2);
            drawReplayName(item);
            func_80074CFC(0, 0x5E, 0x140, 0x5E);
            func_8003D22C(0, 0);
            func_8003D2EC(0x808080);
            func_8003D194(0x12C - (strlen(D_80096C38[D_800A7D90.stage]) + 2) * 8, *item * 19 + scroll + 7);
            func_8003CAE0(D_8012082C, *getStageWord(D_80096C38), func_800561D8(D_80120360[*item].rank));
            func_8003D22C(0, 0);
            func_8003D194(0x44, *item * 19 + scroll + 7);
            if (isItemOpen(item)) {
                func_8003D2EC(0x808080);
                func_8003CAE0(D_80096FF0[D_800A7D90.stage]);
            } else {
                func_8003D2EC(0x404040);
                func_8003CAE0(D_80097044[D_800A7D90.stage]);
            }
            func_80074CFC(0, 0x84, 0x140, 0x12);
            if (D_800A7D90.unk4[3] == *item) {
                func_8003D22C(0, 0);
                func_8003D2EC(0x808080);
                func_8003D194(0x78, 0x51);
                drawReplayTime(&D_80120360[*item]);
            }
        }
    }
}

void func_80125F28(TitleReplayList *list) {
    s32 i;

    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D194(0xBE, 0x3E);
    func_8003D2EC(0x808080);
    func_8003CAE0(D_80097220[D_800A7D90.stage]);
    for (i = 0; i < 0x13; i++) {
        drawReplay(&list->items[i], list->scroll);
    }
    func_8003D410();
    func_8012F4CC(0x64, 0x7D, list->scroll < list->scrollEnd ? 0x48C9 : 0x2073, 0);
    func_8012F4CC(0x64, 0x9D, list->scroll > list->scrollEnd ? 0x48C9 : 0x2073, 1);
    func_8012F8D0(3);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(0);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    func_8012F7B0(0x3C, 0x5D, 0xF0, 0x48C9);
    for (i = 0; i < 4; i++) {
        func_8012F7B0(0x3C, 0x70 + i * 0x13, 0xF0, 0x2073);
    }
    func_8012F340();
}

void func_801265B0(TitleObj_801265B0 *arg0) {
    s32 y;
    s32 i;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    y = 0x83 - (D_800A7DA0.unk0 * 0x13);
    arg0->unk8 = y;
    arg0->unkC = y;
    i = 0;
loop:
    *(s32 *) (i * 4 + (s32) arg0->unk10) = i;
    i++;
    if (i < 0x13) {
        goto loop;
    }
}

void func_80126608(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

static __inline__ s32 isStageChosen(void) {
    s32 isChosen = 0;

    if ((D_800A7C30.unk0 >= 3 && D_800A7C30.unk0 < 0x16) || D_800A7C30.unk0 == 0x17) {
        isChosen = 1;
    }
    return isChosen;
}

static __inline__ void setMainStep(s32 step, s32 mode) {
    MainTask *task = &D_800A7940;

    task->unk14 = mode;
    task->unk4 = step;
}

void func_80126610(TitleStageMenu *menu) {
    switch (menu->state) {
    case 0:
        menu->state = 1;
        menu->timer = 0xF;
        func_8012EF88();
    case 1:
        if (isPadRepeated(PADLup, 0x1E, 4)) {
            if (--menu->selected < 0) {
                menu->selected = 3;
            }
            playSound(0, 0);
        }
        if (isPadRepeated(PADLdown, 0x1E, 4)) {
            if (++menu->selected >= 4) {
                menu->selected = 0;
            }
            playSound(0, 0);
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
            switch (menu->selected) {
            case 0:
                if (isStageChosen()) {
                    playSound(0, 1);
                    menu->state++;
                    menu->timer = 0xF;
                    func_8012EFB4();
                } else {
                    playSound(0, 2);
                }
                break;
            case 1:
                if (!isStageChosen()) {
                    playSound(0, 2);
                    break;
                }
            case 2:
                menu->state++;
                playSound(0, 1);
                menu->timer = 0xF;
                func_8012EFB4();
                break;
            case 3:
                menu->state++;
                playSound(0, 1);
                menu->timer = 0xF;
                func_8012EFB4();
                break;
            }
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
            menu->state = 3;
            menu->timer = 0xF;
            func_8012EFB4();
            playSound(0, 3);
        }
        break;
    case 2:
        if (--menu->timer < 0) {
            switch (menu->selected) {
            case 0:
                setNextMode(0xA);
                setMainStep(1, 7);
                break;
            case 1:
                func_801318F8();
                menu->state = 0;
                break;
            case 2:
                func_80131874();
                menu->state = 0;
                break;
            case 3:
                func_8012EFE0(4);
                break;
            }
        }
        break;
    case 3:
        if (--menu->timer < 0) {
            func_8012EFE0(1);
        }
        break;
    }
}

static __inline__ s32 getStageIndex(void) {
    s32 stage = D_800A7C30.unk0;

    if (stage >= 3 && stage < 0x18) {
        return stage - 3;
    }
    return -1;
}

static __inline__ s32 getLanguage(void) {
    return D_800A7DB4;
}

void func_80126D5C(TitleStageMenu *menu) {
    s32 row = 5;
    s32 i;

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D2EC(0x48C9);
    func_8003D194(0x3C, 0x32);
    switch (menu->selected) {
    case 0:
        func_8003CAE0(D_800971CC[D_800A7DB4]);
        break;
    case 1:
        func_8003CAE0(D_800971E8[D_800A7DB4]);
        break;
    case 2:
        func_8003CAE0(D_80097204[D_800A7DB4]);
        break;
    case 3:
        func_8003CAE0(D_80097220[D_800A7DB4]);
        break;
    }
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x3C, 0x51);
    switch (menu->selected) {
    case 0:
    case 1:
        if (isStageChosen()) {
            s32 index = getStageIndex();
            s32 lang = D_800A7DB4;

            sprintf(D_801387D8, D_801208C8, *(getLanguage() + D_80097E48[index]), *getWord(D_80096C8C), *getWord(D_80096C38), func_800561D8(D_800A7C30.start.unk28), func_800561F0(D_800A7C30.unk4));
            func_8003CED8(D_801387D8);
        } else {
            func_8003CED8(D_800978E8[D_800A7DB4]);
        }
        break;
    case 2:
        func_8003CED8(D_8009723C[D_800A7DB4]);
        break;
    case 3:
        func_8003CED8(D_80097258[D_800A7DB4]);
        break;
    }
    func_8003D22C(0, 0);
    func_8003D194(0x48, row * 19 + 5);
    if (isStageChosen()) {
        func_8003D2EC(func_8012F09C());
        func_8003CAE0(D_80096FF0[D_800A7DB4]);
    } else {
        func_8003D2EC(0x404040);
        func_8003CAE0(D_80097044[D_800A7DB4]);
    }
    func_8003D22C(1, 0);
    func_8003D194(0xA0, row * 19);
    if (menu->selected == 0) {
        func_8003D2EC(0x48C9);
    } else {
        func_8003D2EC(0x2073);
    }
    row++;
    func_8003CAE0(D_800971CC[D_800A7DB4]);
    func_8003D22C(0, 0);
    func_8003D194(0x48, row * 19 + 5);
    if (isStageChosen()) {
        func_8003D2EC(func_8012F09C());
        func_8003CAE0(D_80096FF0[D_800A7DB4]);
    } else {
        func_8003D2EC(0x404040);
        func_8003CAE0(D_80097044[D_800A7DB4]);
    }
    func_8003D22C(1, 0);
    func_8003D194(0xA0, row * 19);
    if (menu->selected == 1) {
        func_8003D2EC(0x48C9);
    } else {
        func_8003D2EC(0x2073);
    }
    row++;
    func_8003CAE0(D_800971E8[D_800A7DB4]);
    func_8003D22C(1, 0);
    func_8003D194(0xA0, row * 19);
    if (menu->selected == 2) {
        func_8003D2EC(0x48C9);
    } else {
        func_8003D2EC(0x2073);
    }
    row++;
    func_8003CAE0(D_80097204[D_800A7DB4]);
    func_8003D22C(1, 0);
    func_8003D194(0xA0, row * 19);
    if (menu->selected == 3) {
        func_8003D2EC(0x48C9);
    } else {
        func_8003D2EC(0x2073);
    }
    func_8003CAE0(D_80097220[D_800A7DB4]);
    func_8003D410();
    func_8012F8D0(3);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(0);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    func_8012F7B0(0x3C, 0x5D, 0xF0, 0x48C9);
    for (i = 0; i < 4; i++) {
        func_8012F7B0(0x3C, 0x70 + i * 0x13, 0xF0, 0x2073);
    }
    func_8012F340();
}

void func_80127368(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    ModeSprt *prim;

    prim = (ModeSprt *) D_8009C08C;
    *(s32 *) &prim->tpage = arg3;
    *(s32 *) &prim->r0 = arg0;
    *(s32 *) &prim->x0 = arg1;
    *(s32 *) &prim->u0 = arg2;
    *(s32 *) &prim->w = 0x55555555;
    ot = D_8009C058;
    addPrimFast(ot + 0x74, prim, 5);
    D_8009C08C = (u8 *) (prim + 1);
}

s32 func_801273B8(s32 arg0) {
    Obj5C *p = &D_800A7E20;

    if (p->unk38 & D_80120B58[arg0]) {
        return 0;
    }
    if (p->unk3C & D_80120B58[arg0]) {
        return 1;
    }
    if (p->unk40 & D_80120B58[arg0]) {
        return 2;
    }
    if (p->unk44 & D_80120B58[arg0]) {
        return 3;
    }
    if (p->unk48 & D_80120B58[arg0]) {
        return 4;
    }
    if (p->unk4C & D_80120B58[arg0]) {
        return 5;
    }
    return 6;
}

static __inline__ void setItem(TitleBody_8012745C_Item *item, s32 value, s32 id) {
    item->value = value;
    item->id = id;
}

void func_8012745C(TitleBody_8012745C *arg0) {
    s32 sp10[4];
    s32 i;
    s32 j;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    if (D_800A7E20.unk30 != 0) {
        sp10[0] = 1;
    } else {
        sp10[0] = 0;
    }
    if (D_800A7E20.unk34 != 0) {
        sp10[1] = 1;
    } else {
        sp10[1] = 0;
    }
    if (D_8009C014 == 0) {
        sp10[2] = 1;
    } else {
        sp10[2] = 0;
    }
    sp10[3] = -1;
    for (i = 0; i < 4; i++) {
        setItem(&arg0->unk10[i], sp10[i], D_80120B78[i]);
    }
    for (j = 0; j < 8; j++) {
        setItem(&arg0->unk30[j], D_80120B58[j], func_801273B8(j));
    }
    setItem(&arg0->unk30[j], -1, 0);
    arg0->unk7C = 0;
    arg0->unk78 = func_80079AF4(0x480050E8, 0x48002880, (((TitleSineTable *) 0x1F80039C)->sine[0] + 0x1000) / 2);
}

void func_801275D0(TitleObj_801275D0 *arg0) {
    u32 temp_a2;

    switch (arg0->unk4) {
    case 0:
        arg0->unk4 = 1;
        arg0->unk8 = 0;
        arg0->unk0 = 0;
        func_8012EF88();
    case 1:
        func_80127704(arg0);
        break;
    case 2:
        func_80128064(arg0);
        break;
    case 3:
        switch (arg0->unk8) {
        case 0:
            arg0->unk8 = 1;
            arg0->unkC = 0xF;
            func_8012EFB4();
        case 1:
            if (--arg0->unkC < 0) {
                func_8012EFE0(5);
            }
            break;
        }
        break;
    }
    temp_a2 = getSine(arg0->unk7C) + 0x1000;
    arg0->unk78 = func_80079AF4(0x480050E8, 0x48002880, (s32) (temp_a2 + (temp_a2 >> 0x1F)) >> 1);
    arg0->unk7C += 0x22222222;
}

static __inline__ void previousChoice(TitleChoice *choice) {
    if (choice->value > 0) {
        choice->value--;
    }
}

static __inline__ void nextChoice(TitleChoice *choice) {
    if (choice->value < choice->count - 1) {
        choice->value++;
    }
}

void func_80127704(TitleObj_801275D0 *page) {
    switch (page->unk8) {
    case 0:
        page->unk8 = 1;
        page->unkC = 0;
    case 1:
        if (isPadPressed(PADLleft)) {
            switch (page->unk0) {
            case 0:
                if (D_800A7E20.unk30 != 0) {
                    playSound(0, 1);
                    D_800A7E20.unk30 = 0;
                }
                break;
            case 1:
                if (D_800A7E20.unk34 != 0) {
                    playSound(0, 1);
                    D_800A7E20.unk34 = 0;
                }
                break;
            case 2:
                if (D_8009C014 == 0) {
                    D_8009C014 = 1;
                    if (D_800A7E94 == 0) {
                        D_8010A100.unk8[1] = 4;
                        D_8010A100.active[1] = 0xFF;
                    }
                    playSound(0, 1);
                }
                break;
            }
            previousChoice(&page->choices[page->unk0]);
        }
        if (isPadPressed(PADLright)) {
            switch (page->unk0) {
            case 0:
                if (D_800A7E20.unk30 != 1) {
                    D_800A7E20.unk30 = 1;
                    playSound(0, 1);
                }
                break;
            case 1:
                if (D_800A7E20.unk34 != 1) {
                    D_800A7E20.unk34 = 1;
                    playSound(0, 1);
                }
                break;
            case 2:
                if (D_8009C014 != 0) {
                    D_8009C014 = 0;
                    playSound(0, 1);
                }
                break;
            }
            nextChoice(&page->choices[page->unk0]);
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
            if (page->unk0 == 3) {
                playSound(0, 1);
                page->unk8++;
                page->unkC = 0;
            }
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
            playSound(0, 3);
            page->unk4 = 3;
            page->unk8 = 0;
        }
        if (isPadRepeated(PADLup, 0x1E, 4)) {
            playSound(0, 0);
            if (--page->unk0 < 0) {
                page->unk0 = 3;
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4)) {
            playSound(0, 0);
            if (++page->unk0 >= 4) {
                page->unk0 = 0;
            }
        }
        break;
    case 2:
        if (--page->unkC < 0) {
            func_8012EF88();
            page->unk4 = 2;
            page->unk8 = 0;
            page->unk0 = 0;
        }
        break;
    }
}

/* gives a button to the action that is chosen for it */
static __inline__ void assignButton(TitleBody_8012745C_Item *button) {
    D_800A7E20.unk38 &= ~button->value;
    D_800A7E20.unk3C &= ~button->value;
    D_800A7E20.unk40 &= ~button->value;
    D_800A7E20.unk44 &= ~button->value;
    D_800A7E20.unk48 &= ~button->value;
    D_800A7E20.unk4C &= ~button->value;
    switch (button->id) {
    case 0:
        D_800A7E20.unk38 |= button->value;
        break;
    case 1:
        D_800A7E20.unk3C |= button->value;
        break;
    case 2:
        D_800A7E20.unk40 |= button->value;
        break;
    case 3:
        D_800A7E20.unk44 |= button->value;
        break;
    case 4:
        D_800A7E20.unk48 |= button->value;
        break;
    case 5:
        D_800A7E20.unk4C |= button->value;
        break;
    case 6:
        break;
    }
}

static __inline__ void previousAction(TitleBody_8012745C_Item *button) {
    if (--button->id < 0) {
        button->id = 6;
    }
    assignButton(button);
}

static __inline__ void nextAction(TitleBody_8012745C_Item *button) {
    if (++button->id >= 7) {
        button->id = 0;
    }
    assignButton(button);
}

static __inline__ void resetButtons(void) {
    D_800A7E20.unk38 = 0xC0;
    D_800A7E20.unk3C = 0x30;
    D_800A7E20.unk40 = 4;
    D_800A7E20.unk44 = 8;
    D_800A7E20.unk48 = 1;
    D_800A7E20.unk4C = 2;
}

static __inline__ void setAction(TitleBody_8012745C_Item *button, s32 action) {
    button->id = action;
}

void func_80128064(TitleBody_8012745C *page) {
    s32 i;

    switch (page->unk8) {
    case 0:
        page->unk8 = 1;
        page->unkC = 0;
        page->unk0 = 0;
    case 1:
        if (isPadRepeated(PADLup, 0x1E, 4)) {
            playSound(0, 0);
            if (--page->unk0 < 0) {
                page->unk0 = 8;
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4)) {
            playSound(0, 0);
            if (++page->unk0 >= 9) {
                page->unk0 = 0;
            }
        }
        if (isPadRepeated(PADLleft, 0x1E, 4)) {
            if (page->unk0 != 8) {
                playSound(0, 1);
                previousAction(&page->unk30[page->unk0]);
            }
        }
        if (isPadRepeated(PADLright, 0x1E, 4)) {
            if (page->unk0 != 8) {
                playSound(0, 1);
                nextAction(&page->unk30[page->unk0]);
            }
        }
        if (page->unk0 == 8) {
            if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
                playSound(0, 1);
                resetButtons();
                for (i = 0; i < 8; i++) {
                    setAction(&page->unk30[i], func_801273B8(i));
                }
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
            playSound(0, 1);
            page->unk8++;
            page->unkC = 0;
        }
        break;
    case 2:
        if (--page->unkC < 0) {
            func_8012EF88();
            page->unk4 = 1;
            page->unk8 = 0;
            page->unk0 = 3;
        }
        break;
    }
}

u8 D_80120BC4[4] IN_RODATA = "A";

u8 D_80120BC8[8] IN_RODATA = "B";

s32 jtbl_80120BD0[10] IN_RODATA = {
    0x801295E0, 0x801295E0, 0x801295E0, 0x801295E0, 0x801295F0, 0x801295E0, 0x801295E0, 0x801295FC,
    0x801295E0, 0,
};

s32 jtbl_80120BF8[8] IN_RODATA = { 0x80129A74, 0x80129A7C, 0x80129A84, 0x80129A8C, 0x80129AA8, 0x80129AB0, 0x80129AB8, 0 };

s32 jtbl_80120C18[9] IN_RODATA = {
    0x80129BF0, 0x80129BF0, 0x80129BF0, 0x80129BF0, 0x80129C00, 0x80129BF0, 0x80129BF0, 0x80129C0C,
    0x80129BF0,
};

const char D_80120C3C[] IN_RODATA = "(%4d)\n";

const char D_80120C44[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120C54[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120C68[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120C80[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120C94[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120CA8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120CC0[4] IN_RODATA = "%c";

u8 D_80120CC4[4] IN_RODATA = "%s";

u8 D_80120CC8[8] IN_RODATA = "%s %s";

u8 D_80120CD0[4] IN_RODATA = "/%s";

const char D_80120CD4[] IN_RODATA = "(%4d)\n";

const char D_80120CDC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120CEC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120D00[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120D18[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120D2C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120D40[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120D58[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120D68[16] IN_RODATA = "\\OBBGM2.XA;1";

u8 D_80120D78[20] IN_RODATA = "\\OBBGM3.XA;1";

#ifdef NON_MATCHING
/* Equivalent, but not matching: the address of the table of labels is loaded twice in the original */
static __inline__ void startText(s32 color, s32 x, s32 y) {
    func_8003D22C(0, 0);
    func_8003D2EC(color);
    func_8003D194(x, y);
}

/* where the buttons of the kind of pad that is connected are drawn */
static __inline__ TitleSpot *getPadSpots(void) {
    s32 kind = D_8009C591 >> 4;

    if (kind == 4) {
        return D_80120A74;
    }
    if (kind == 7) {
        return D_80120AA0;
    }
    return NULL;
}

/* the name of what a button does */
static __inline__ u8 *getActionName(s32 action) {
    if (action == 3 && D_800A7E54 != 0) {
        return D_80097D2C[D_800A7D90.stage];
    }
    return D_801380C4[action][D_800A7D90.stage];
}

/* a line with a corner */
static __inline__ void drawCorner(s16 x0, s16 y0, s16 x1, s16 y1, s16 x2, s16 y2, s32 color) {
    func_80127368((y0 << 0x10) | (u16) x0, (y1 << 0x10) | (u16) x1, (y2 << 0x10) | (u16) x2, color);
}

static __inline__ void drawButtonRow(TitleBody_8012745C_Item *button, s32 isSelected) {
    func_8003D22C(0, 0);
    func_8003D2EC(isSelected ? 0x48C9 : 0x2073);
    switch (button->value) {
    case 0x20:
        func_80036F18(&D_80120AF8, 0x1600BC, 1, 0x64808080);
        func_8003D194(0xD0, 0x18);
        break;
    case 0x40:
        func_80036F18(&D_80120B04, 0x2900BC, 1, 0x64808080);
        func_8003D194(0xD0, 0x2B);
        break;
    case 0x10:
        func_80036F18(&D_80120B10, 0x3C00BC, 1, 0x64808080);
        func_8003D194(0xD0, 0x3E);
        break;
    case 0x80:
        func_80036F18(&D_80120B1C, 0x4F00BC, 1, 0x64808080);
        func_8003D194(0xD0, 0x51);
        break;
    case 8:
        func_80036F18(&D_80120B28, 0x6200B8, 1, 0x64808080);
        func_8003D194(0xD0, 0x64);
        break;
    case 2:
        func_80036F18(&D_80120B34, 0x7500B8, 1, 0x64808080);
        func_8003D194(0xD0, 0x77);
        break;
    case 4:
        func_80036F18(&D_80120B40, 0x8800B8, 1, 0x64808080);
        func_8003D194(0xD0, 0x8A);
        break;
    case 1:
        func_80036F18(&D_80120B4C, 0x9B00B8, 1, 0x64808080);
        func_8003D194(0xD0, 0x9D);
        break;
    }
    func_8003CAE0(getActionName(button->id));
}

void func_80128D90(TitleBody_8012745C *page) {
    switch (page->unk4) {
    case 0:
    case 1:
    case 3: {
        TitleSpot *spots;
        s32 i;
        s32 *stage;

        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0x48C9);
        func_8003D194(0x1A, 0x13);
        func_8003CED8(D_800974F8[D_800A7D90.stage]);
        stage = &D_800A7D90.stage;
        startText(page->unk0 == 0 ? 0x808080 : 0x404040, 0xA8, 0x99);
        func_8003CAE0(D_8009770C[D_800A7D90.stage]);
        startText(D_800A7E20.unk30 == 0 ? 0x808080 : 0x404040, 0xFC, 0x99);
        func_8003CAE0(D_80120BC4);
        startText(D_800A7E20.unk30 == 0 ? 0x404040 : 0x808080, 0x11C, 0x99);
        func_8003CAE0(D_80120BC8);
        startText(page->unk0 == 1 ? 0x808080 : 0x404040, 0xA8, 0xA5);
        func_8003CAE0(D_800974DC[D_800A7D90.stage]);
        startText(D_800A7E20.unk34 == 0 ? 0x808080 : 0x404040, 0xFC, 0xA5);
        func_8003CAE0(D_80120BC4);
        startText(D_800A7E20.unk34 == 0 ? 0x404040 : 0x808080, 0x11C, 0xA5);
        func_8003CAE0(D_80120BC8);
        startText(page->unk0 == 2 ? 0x808080 : 0x404040, 0xA8, 0xB2);
        func_8003CAE0(D_80097728[D_800A7D90.stage]);
        startText(D_8009C014 != 0 ? 0x808080 : 0x404040, 0xF8, 0xB2);
        func_8003CAE0(D_80097744[D_800A7D90.stage]);
        startText(D_8009C014 != 0 ? 0x404040 : 0x808080, 0x114, 0xB2);
        func_8003CAE0(D_80097760[D_800A7D90.stage]);
        startText(page->unk0 == 3 ? 0x808080 : 0x404040, 0x1C, 0x99);
        func_8003CAE0(D_800976F0[*stage]);
        spots = getPadSpots();
        if (spots != NULL) {
            func_8003D22C(0, 0);
            func_8003D2EC(0x2073);
            for (i = 0; i < 8; i++) {
                s32 action = func_801273B8(i);

                if (action != 6) {
                    u8 *name = getActionName(action);
                    s16 x0, y0, x1, y1, x2, y2;

                    if (i < 6) {
                        func_8003D194(D_80120ACC[i].x - strlen(name) * 8, D_80120ACC[i].y);
                    } else {
                        func_8003D194(D_80120ACC[i].x, D_80120ACC[i].y);
                    }
                    func_8003CAE0(name);
                    x0 = D_80120ACC[i].x;
                    y0 = D_80120ACC[i].y + 3;
                    x1 = spots[i].x + 0x58;
                    y1 = y0;
                    x2 = x1;
                    y2 = spots[i].y + 0x24;
                    if (i < 6) {
                        x0 -= strlen(name) * 8;
                    } else {
                        x0 += strlen(name) * 8;
                    }
                    drawCorner(x0, y0, x1, y1, x2, y2, page->unk78);
                }
            }
            drawCorner(0x38, D_80120ACC[8].y + 3, spots[8].x + 0x58, D_80120ACC[8].y + 3, spots[8].x + 0x58, spots[8].y + 0x24,
                       page->unk78);
            drawCorner(0x38, D_80120ACC[9].y + 3, spots[9].x + 0x58, D_80120ACC[9].y + 3, spots[9].x + 0x58, spots[9].y + 0x24,
                       page->unk78);
            drawCorner(0x70, D_80120ACC[10].y + 3, spots[10].x + 0x58, D_80120ACC[10].y + 3, spots[10].x + 0x58,
                       spots[10].y + 0x24, page->unk78);
            if (D_800A7E50 != 0) {
                func_8003D194(D_80120ACC[8].x, D_80120ACC[8].y);
                func_8003CAE0(D_800977D0[D_800A7D90.stage]);
                func_8003D194(D_80120ACC[9].x, D_80120ACC[9].y);
                func_8003CAE0(D_800977B4[D_800A7D90.stage]);
            } else {
                func_8003D194(D_80120ACC[8].x, D_80120ACC[8].y);
                func_8003CAE0(D_800977B4[D_800A7D90.stage]);
                func_8003D194(D_80120ACC[9].x, D_80120ACC[9].y);
                func_8003CAE0(D_800977D0[D_800A7D90.stage]);
            }
            func_8003D194(D_80120ACC[10].x, D_80120ACC[10].y);
            func_8003CAE0(D_800977EC[D_800A7D90.stage]);
        }
        if (page->unk0 >= 0) {
            func_80036F18(&D_801209B4[D_801209A4[page->unk0]], 0xA90014, 0, 0x64808080);
        }
        func_8003D410();
        switch (D_8009C591 >> 4) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
        case 8:
            func_80036F18(&D_80120A68, 0x4A0058, 1, 0x64808080);
            break;
        case 4:
            func_80036F18(&D_80120A50, 0x240058, 1, 0x64808080);
            break;
        case 7:
            func_80036F18(&D_80120A5C, 0x240058, 1, 0x64808080);
            break;
        }
        func_8012F974(1);
        func_8012F974(2);
        func_8012F974(7);
        func_8012F6B0(1);
        func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
        for (i = 0; i < 6; i++) {
            func_8012F7B0(0x14, 0x24 + i * 0x13, 0x118, 0x2073);
        }
        func_8012F7B0(0x14, 0x96, 0x118, 0x48C9);
        func_8012F7B0(0x14, 0xA2, 0x118, 0x2073);
        func_8012F7B0(0xA0, 0xAF, 0x8C, 0x2073);
        func_8012F810(0xA0, 0x96, 0x26, 0x2073);
        func_8012F7B0(0x14, 0xBB, 0x118, 0x48C9);
        func_8012F340();
        break;
    }
    case 2: {
        TitleSpot *spots;
        s32 i;
        s32 image;
        s32 color;

        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0x48C9);
        func_8003D194(0x1A, 0x13);
        func_8003CED8(D_800976F0[D_800A7D90.stage]);
        for (i = 0; i < 8; i++) {
            drawButtonRow(&page->unk30[i], i == page->unk0);
        }
        color = page->unk0 == i ? 0x808080 : 0x404040;
        func_8003D22C(0, 0);
        func_8003D194(0xD0, 0xB0);
        func_8003D2EC(color);
        func_8003CAE0(D_80097878[D_800A7D90.stage]);
        image = -1;
        if (page->unk30[page->unk0].value < 0) {
            image = 0;
        } else {
            switch (page->unk30[page->unk0].id) {
            case 0:
                image = 9;
                break;
            case 1:
                image = 7;
                break;
            case 2:
                image = 5;
                break;
            case 3:
                image = D_800A7E54 != 0 ? 0xB : 8;
                break;
            case 4:
                image = 0xA;
                break;
            case 5:
                image = 3;
                break;
            case 6:
                image = 4;
                break;
            }
        }
        if (image >= 0) {
            func_80036F18(&D_801209B4[image], 0xAC0014, 0, 0x64808080);
        }
        func_8003D410();
        spots = getPadSpots();
        if (spots != NULL && page->unk0 < 8) {
            s16 x0 = 0xB7;
            s16 x1 = spots[page->unk0].x + 0x1C;
            s16 y2 = spots[page->unk0].y + 0x2C;
            s16 y0;

            if (page->unk0 < 4) {
                x0 = 0xBB;
            }
            y0 = (page->unk0 + 1) * 0x13 + 7;
            drawCorner(x0, y0, x1, y0, x1, y2, page->unk78);
        }
        switch (D_8009C591 >> 4) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
        case 8:
            func_80036F18(&D_80120A68, 0x52001C, 1, 0x909090);
            break;
        case 4:
            func_80036F18(&D_80120A50, 0x2C001C, 1, 0x909090);
            break;
        case 7:
            func_80036F18(&D_80120A5C, 0x2C001C, 1, 0x909090);
            break;
        }
        func_8012F974(3);
        func_8012F974(2);
        func_8012F974(7);
        func_8012F6B0(1);
        func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
        for (i = 0; i < 7; i++) {
            func_8012F7B0(0x14, 0x24 + i * 0x13, 0x118, 0x2073);
        }
        func_8012F7B0(0x14, 0xA9, 0x118, 0x48C9);
        func_8012F810(0xC8, 0xA9, 0x13, 0x48C9);
        func_8012F7B0(0x14, 0xBB, 0x118, 0x48C9);
        func_8012F340();
        break;
    }
    }
}
#else
INCLUDE_ASM("asm/title/nonmatchings/title", func_80128D90);
#endif

static __inline__ void setIndex(s32 *p, s32 i) {
    *p = i;
}

static __inline__ void initItem(TitleBody_80129D04_Item *item, s32 id) {
    item->id = id;
    item->unk4 = func_800561D8(id);
}

void func_80129D04(TitleBody_80129D04 *arg0) {
    s32 i;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0xB4;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    i = 0;
loop_1:
    initItem(&arg0->items[i], i);
    if (++i < 0xE) {
        goto loop_1;
    }
    i = 0;
loop_2:
    setIndex(&arg0->unk9C[i], i);
    if (++i < 0x13) {
        goto loop_2;
    }
    arg0->unk18 = 0;
    arg0->unk24 = arg0->unk1C = 0x9C - D_800A7D90.unk4[1] * 0x10;
    arg0->unk28 = arg0->unk20 = 0x83 - (D_800A7D90.unk4[0] - 3) * 0x13;
}

static __inline__ void openAllStages(void) {
    s32 i;

    for (i = 0; i < 0x14; i++) {
        D_800A7E20.stageFlags[i] = 1;
    }
    for (i = 0; i < 0x14; i++) {
        D_800A7E20.rankFlags[i] = 1;
    }
    D_800A7E20.unk28 = 1;
    D_800A7E20.unk2C = 1;
}

static __inline__ void moveTo(s32 *value, s32 *target) {
    if (*value < *target) {
        *value += 4;
        if (*value > *target) {
            *value = *target;
        }
    }
    if (*value > *target) {
        *value -= 4;
        if (*value < *target) {
            *value = *target;
        }
    }
}

void func_80129DEC(TitleStageSelect *menu) {
    switch (menu->isAsking) {
    case 0:
        if (isPadPressed(0xF00F)) {
            if (isPadPressed(D_801380E0[menu->codeStep])) {
                if (++menu->codeStep == 0xE) {
                    playSound(0, 0xC);
                    openAllStages();
                    menu->codeStep = 0;
                }
            } else {
                menu->codeStep = 0;
            }
        }
        switch (menu->state) {
        case 0:
            menu->state = 1;
            menu->timer = 0xF;
            func_8012EF88();
        case 1:
        if (isPadRepeated(PADLup, 0x1E, 4)) {
            if (D_800A7D90.unk4[0] - 3 > 0) {
                D_800A7D90.unk4[0]--;
                playSound(0, 0);
                menu->targetY += 0x13;
                func_8003D158();
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4)) {
            if (D_800A7D90.unk4[0] - 3 < 0x12) {
                D_800A7D90.unk4[0]++;
                playSound(0, 0);
                menu->targetY -= 0x13;
                func_8003D158();
            }
        }
        if (isPadRepeated(PADLleft, 0x1E, 4)) {
            if (D_800A7D90.unk4[1] > 0) {
                D_800A7D90.unk4[1]--;
                playSound(0, 0);
                menu->targetX += 0x10;
                func_8003D158();
            }
        }
        if (isPadRepeated(PADLright, 0x1E, 4)) {
            if (D_800A7D90.unk4[1] < 0xD) {
                D_800A7D90.unk4[1]++;
                playSound(0, 0);
                menu->targetX -= 0x10;
                func_8003D158();
            }
        }
            if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
                if (getStageFlag(D_800A7D90.unk4[0] - 3) && getRankFlag(D_800A7D90.unk4[1])) {
                    menu->isAsking = 1;
                    menu->isYes = 0;
                    playSound(0, 1);
                } else {
                    playSound(0, 2);
                }
            } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
                menu->timer = 0xF;
                menu->state += 2;
                func_8012EFB4();
                playSound(0, 3);
            }
            break;
        case 2:
            if (--menu->timer < 0) {
                setNextMode(9);
                setMainStep(1, 7);
            }
            break;
        case 3:
            if (--menu->timer < 0) {
                func_8012EFE0(1);
            }
            break;
        }
        break;
    case 1:
        if (isPadPressed(PADLleft) && menu->isYes == 0) {
            playSound(0, 0);
            menu->isYes = 1;
        }
        if (isPadPressed(PADLright) && menu->isYes != 0) {
            playSound(0, 0);
            menu->isYes = 0;
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
            if (menu->isYes != 0) {
                menu->isAsking = 0;
                menu->timer = 0xF;
                menu->state++;
                func_8012EFB4();
                playSound(0, 1);
            } else {
                menu->isAsking = 0;
                playSound(0, 3);
            }
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
            menu->isAsking = 0;
            playSound(0, 3);
        }
        break;
    }
    if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 8) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 8) && D_800A7D90.unk4[2] == 0) {
        D_800A7D90.unk4[2] = 1;
        playSound(0, 1);
    }
    if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 4) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 4) && D_800A7D90.unk4[2] == 1) {
        D_800A7D90.unk4[2] = 0;
        playSound(0, 1);
    }
    moveTo(&menu->x, &menu->targetX);
    moveTo(&menu->y, &menu->targetY);
    if (menu->isAsking == 0) {
        if (menu->brightness > 0x90) {
            menu->brightness -= 0xA;
            if (menu->brightness < 0x90) {
                menu->brightness = 0x90;
            }
        }
    } else {
        if (menu->brightness < 0xDC) {
            menu->brightness += 0xA;
            if (menu->brightness > 0xDC) {
                menu->brightness = 0xDC;
            }
        }
    }
}

static __inline__ void drawRankItem(TitleBody_80129D04_Item *item, s32 scroll) {
    s32 rank;
    s32 x = item->id * 0x10 + scroll;

    if (x < 0x65) {
        return;
    }
    if (x < 0xC8) {
        func_80074C74();
        func_8003D22C(0, 0);
        rank = D_800A7D90.unk4[1];
        if (item->id == rank) {
            func_8003D2EC(0x808080);
        } else {
            func_8003D2EC(0x404040);
        }
        func_8003D194(item->id * 0x10 + scroll, 0x51);
        func_8003CAE0(D_80120CC0, item->unk4);
        func_80074CFC(0x79, 0, 0x4F, 0xE0);
        rank = D_800A7D90.unk4[1];
        if (item->id == rank) {
            func_8003D22C(0, 0);
            func_8003D194(0xDC, 0x51);
            if (getRankFlag(item->id)) {
                func_8003D2EC(0x808080);
                func_8003CAE0(D_8009700C[D_800A7D90.stage]);
            } else {
                func_8003D2EC(0x404040);
                func_8003CAE0(D_80097028[D_800A7D90.stage]);
            }
        }
    }
}

static __inline__ void drawStageName(s32 *item) {
    if (*item == 8 && D_800A7D90.stage == 5) {
        func_8003CAE0(D_80120CC4, D_80097E48[8][5]);
    } else {
        u8 **names = D_80097E48[*item];

        func_8003CAE0(D_80120CC8, names[D_800A7D90.stage], *getStageWord(D_80096C8C));
    }
}

static __inline__ void drawStageItem(s32 *item, s32 scroll) {
    s32 y = *item * 19 + scroll;

    if (y < 0x4B) {
        return;
    }
    if (y < 0xBC) {
        if (*item == D_800A7D90.unk4[0] - 3) {
            func_8003D22C(2, 0);
            func_8003D2EC(0x48C9);
            func_8003D194(0x3C, 0x32);
            drawStageName(item);
        }
        func_80074C74();
        func_8003D22C(1, 0);
        func_8003D2EC(*item == D_800A7D90.unk4[0] - 3 ? 0x48C9 : 0x2073);
        func_8003D194(0x8C, *item * 19 + scroll + 2);
        drawStageName(item);
        func_80074CFC(0, 0x5E, 0x140, 0x5E);
        func_8003D22C(0, 0);
        func_8003D194(0x4C, *item * 19 + scroll + 7);
        if (getStageFlag(*item)) {
            func_8003D2EC(0x808080);
            func_8003CAE0(D_8009700C[D_800A7D90.stage]);
        } else {
            func_8003D2EC(0x404040);
            func_8003CAE0(D_80097028[D_800A7D90.stage]);
        }
        func_80074CFC(0, 0x84, 0x140, 0x12);
    }
}

void func_8012B170(TitleStageSelect *menu) {
    s32 i;

    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D194(0xC8, 0x3E);
    if (getStageFlag(D_800A7D90.unk4[0] - 3) && getRankFlag(D_800A7D90.unk4[1])) {
        func_8003D2EC(0x808080);
        func_8003CED8(D_80096FF0[D_800A7DB4]);
    } else {
        func_8003D2EC(0x404040);
        func_8003CED8(D_80097044[D_800A7DB4]);
    }
    func_8003D22C(0, 0);
    func_8003D194(0xC8, 0x34);
    if (((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0xC) {
        func_8003D2EC(0x808080);
    } else {
        func_8003D2EC(0x404040);
    }
    func_8003CAE0(D_80120CD0, func_800561F0(D_800A7D90.unk4[2]));
    func_8003D22C(0, 0);
    func_8003D194(0x3C, 0x51);
    func_8003D2EC(0x808080);
    func_8003CAE0(D_80096C38[D_800A7D90.stage]);
    for (i = 0; i < 14; i++) {
        drawRankItem(&menu->ranks[i], menu->x);
    }
    for (i = 0; i < 19; i++) {
        drawStageItem(&menu->stages[i], menu->y);
    }
    func_8003D410();
    func_80074C74();
    func_8012F4CC(menu->brightness + 7, 0x8D, isPadPressed(PADLleft) ? 0x48C9 : 0x2073, 2);
    func_8012F4CC(menu->brightness + 0x45, 0x8D, isPadPressed(PADLright) ? 0x48C9 : 0x2073, 3);
    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D194(menu->brightness + 8, 0x8A);
    if (menu->isYes) {
        func_8003D2EC(0x808080);
    } else {
        func_8003D2EC(0x404040);
    }
    func_8003CAE0(D_80097060[D_800A7DB4]);
    func_8003D194(menu->brightness + 0x24, 0x8A);
    if (menu->isYes == 0) {
        func_8003D2EC(0x808080);
    } else {
        func_8003D2EC(0x404040);
    }
    func_8003CAE0(D_8009707C[D_800A7DB4]);
    func_8003D410();
    func_80074CFC(0xDC, 0, 0x50, 0xE0);
    func_8012F4CC(0x76, 0x54, menu->x < menu->targetX ? 0x48C9 : 0x2073, 2);
    func_8012F4CC(0xCA, 0x54, menu->x > menu->targetX ? 0x48C9 : 0x2073, 3);
    func_8012F4CC(0x64, 0x7D, menu->y < menu->targetY ? 0x48C9 : 0x2073, 0);
    func_8012F4CC(0x64, 0x9D, menu->y > menu->targetY ? 0x48C9 : 0x2073, 1);
    func_8012F8D0(5);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(0);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    for (i = 0; i < 5; i++) {
        func_8012F7B0(0x3C, 0x5D + i * 0x13, 0xF0, 0x2073);
    }
    func_8012F340();
}

static __inline__ void setCdVolume(s32 volume) {
    DslATV mix;

    mix.val0 = volume;
    mix.val1 = 0;
    mix.val2 = volume;
    mix.val3 = 0;
    DsMix(&mix);
}

static __inline__ void setVolumeB(s32 level) {
    s16 volume = level;

    if (volume >= 0x80) {
        volume = 0x7F;
    }
    func_8008AE1C(D_800A7C20.banks[0], volume);
}

static __inline__ void setVolume(s32 level) {
    s16 volume = level;

    if (volume >= 0x80) {
        volume = 0x7F;
    }
    func_8008AE1C(D_800A7C20.banks[1], volume);
}

void func_8012BB78(TitleSettings *menu) {
    switch (menu->state) {
    case 0:
        menu->state++;
        menu->timer = 0xF;
        func_8012EF88();
    case 1:
        if (isPadRepeated(PADLup, 0x1E, 4)) {
            menu->selected--;
            playSound(0, 0);
            if (menu->selected < 0) {
                menu->selected = 6;
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4)) {
            menu->selected++;
            playSound(0, 0);
            if (menu->selected >= 7) {
                menu->selected = 0;
            }
        }
        if (isPadRepeated(PADLleft, 0x1E, 4)) {
            switch (menu->selected) {
            case 0:
                break;
            case 1:
                playSound(0, 0);
                if (--menu->music < 0) {
                    menu->music = 0x13;
                }
                break;
            case 2: {
                s32 volume;

                volume = D_800A7E20.musicVolume;
                if (volume > 0) {
                    volume -= 8;
                    if (volume < 0) {
                        volume = 0;
                    }
                    D_800A7E20.musicVolume = volume;
                    setCdVolume(volume);
                    playSound(0, 0);
                }
                break;
            }
            case 3: {
                s32 volume;

                volume = D_800A7E20.soundVolume;
                if (volume > 0) {
                    volume -= 8;
                    if (volume < 0) {
                        volume = 0;
                    }
                    D_800A7E20.soundVolume = volume;
                    setVolumeB(volume);
                    setVolume(volume);
                    playSound(0, 0);
                }
                break;
            }
            case 4:
                if (D_800A7D90.unk4[2] > 0) {
                    D_800A7D90.unk4[2]--;
                    playSound(0, 1);
                }
                break;
            case 5:
                if (D_800A7D90.unk0 == 0) {
                    D_800A7D90.unk0 = 1;
                    playSound(0, 1);
                }
                break;
            case 6:
            case 7:
                break;
            }
        }
        if (isPadRepeated(PADLright, 0x1E, 4)) {
            switch (menu->selected) {
            case 0:
                break;
            case 1:
                playSound(0, 0);
                if (++menu->music >= 0x14) {
                    menu->music = 0;
                }
                break;
            case 2: {
                s32 volume;

                volume = D_800A7E20.musicVolume;
                if (volume < 0x80) {
                    volume += 8;
                    if (volume > 0x80) {
                        volume = 0x80;
                    }
                    D_800A7E20.musicVolume = volume;
                    setCdVolume(volume);
                    playSound(0, 0);
                }
                break;
            }
            case 3: {
                s32 volume;

                volume = D_800A7E20.soundVolume;
                if (volume < 0x80) {
                    volume += 8;
                    if (volume > 0x80) {
                        volume = 0x80;
                    }
                    D_800A7E20.soundVolume = volume;
                    setVolumeB(volume);
                    setVolume(volume);
                    playSound(0, 0);
                }
                break;
            }
            case 4:
                if (D_800A7D90.unk4[2] <= 0) {
                    D_800A7D90.unk4[2]++;
                    playSound(0, 1);
                }
                break;
            case 5:
                if (D_800A7D90.unk0 != 0) {
                    D_800A7D90.unk0 = 0;
                    playSound(0, 1);
                }
                break;
            case 6:
            case 7:
                break;
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
            switch (menu->selected) {
            case 0:
                playSound(0, 1);
                func_8012EFB4();
                menu->state = 3;
                break;
            case 1:
                playSound(0, 1);
                switch (menu->music) {
                case 0x0:
                    func_800769C0(D_80120D58, 0, 0xB7FC, 1);
                    break;
                case 0x1:
                    func_800769C0(D_80120D58, 1, 0x98EE, 1);
                    break;
                case 0x2:
                    func_800769C0(D_80120D58, 2, 0xA6FE, 1);
                    break;
                case 0x3:
                    func_800769C0(D_80120D58, 3, 0xA08C, 1);
                    break;
                case 0x4:
                    func_800769C0(D_80120D58, 4, 0xA53C, 1);
                    break;
                case 0x5:
                    func_800769C0(D_80120D58, 0, 0xB7FC, 1);
                    break;
                case 0x6:
                    func_800769C0(D_80120D58, 5, 0xA4A6, 1);
                    break;
                case 0x7:
                    func_800769C0(D_80120D58, 6, 0xA9EC, 1);
                    break;
                case 0x8:
                    func_800769C0(D_80120D58, 7, 0xA6FE, 1);
                    break;
                case 0x9:
                    func_800769C0(D_80120D68, 0, 0x781E, 1);
                    break;
                case 0xA:
                    func_800769C0(D_80120D68, 1, 0x6F54, 1);
                    break;
                case 0xB:
                    func_800769C0(D_80120D68, 2, 0x7788, 1);
                    break;
                case 0xC:
                    func_800769C0(D_80120D68, 3, 0x6BD0, 1);
                    break;
                case 0xD:
                    func_800769C0(D_80120D68, 4, 0x3390, 1);
                    break;
                case 0xE:
                    func_800769C0(D_80120D68, 5, 0x35E8, 1);
                    break;
                case 0xF:
                    func_800769C0(D_80120D68, 1, 0x6F54, 1);
                    break;
                case 0x10:
                    func_800769C0(D_80120D68, 6, 0x7BC1, 1);
                    break;
                case 0x11:
                    func_800769C0(D_80120D78, 0, 0x901, 0);
                    break;
                case 0x12:
                    func_800769C0(D_80120D78, 1, 0xAEF, 0);
                    break;
                case 0x13:
                    func_800769C0(D_80120D78, 2, 0x7BC1, 1);
                    break;
                }
                break;
            case 6:
                playSound(0, 1);
                func_8012EFB4();
                menu->state = 5;
                break;
            }
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
            menu->state++;
            menu->timer = 0xF;
            func_8012EFB4();
            playSound(0, 3);
        }
        break;
    case 2:
        if (--menu->timer < 0) {
            func_8012EFE0(1);
        }
        break;
    case 3:
        if (--menu->timer < 0) {
            func_8012EFE0(6);
        }
        break;
    case 4:
    case 5:
        if (--menu->timer < 0) {
            func_8012EFE0(8);
        }
        break;
    }
}

u8 D_80120E34[8] IN_RODATA = "%s%d";

const char D_80120E3C[] IN_RODATA = "(%4d)\n";

const char D_80120E44[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120E54[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120E68[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120E80[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120E94[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120EA8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120EC0[20] IN_RODATA = "\\OBBGM3.XA;1";

void func_8012CB0C(TitleSettings *menu) {
    s32 row;
    s32 lang;
    s32 i;

    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0x46, 0x2D);
    lang = D_800A7DB4;
    func_8003CED8(D_80138118[menu->selected][lang]);
    row = 3;
    func_8003D22C(1, 0);
    if (menu->selected == 0) {
        func_8003D2EC(0x48C9);
    } else {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_800974DC[D_800A7DB4]);
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 1) {
        func_8003D2EC(0x48C9);
    } else {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_80097514[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(0xC8, row * 19 + 5);
    if (menu->music < 9) {
        func_8003CAE0(D_80120E34, D_80096C8C[D_800A7D90.stage], menu->music + 1);
    } else if (menu->music < 0x11) {
        s32 number;

        if (menu->music < 0x10) {
            number = menu->music - 8;
        } else {
            number = menu->music - 7;
        }
        func_8003CAE0(D_80120E34, D_800975A0[D_800A7DB4], number);
    } else {
        switch (menu->music) {
        case 0x11:
            func_8003CAE0(D_80097584[D_800A7D90.stage]);
            break;
        case 0x12:
            func_8003CAE0(D_80097568[D_800A7D90.stage]);
            break;
        case 0x13:
            func_8003CAE0(D_8009754C[D_800A7D90.stage]);
            break;
        }
    }
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 2) {
        func_8003D2EC(0x48C9);
    } else {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_800975BC[D_800A7DB4]);
    for (i = 0; i < 16; i++) {
        s32 volume = D_800A7E20.musicVolume / 8;
        s32 color = 0x404040;
        s32 x;

        if (i < volume) {
            color = 0x48C9;
        }
        if (i < 8) {
            x = i * 5 + 0xC8;
        } else {
            x = i * 5 + 0xCA;
        }
        func_8012F870(((row * 19 + 2) << 0x10) | (x & 0xFFFF), 0xC0003, color, 2);
    }
    func_8012F810(0xF0, 0x5D, 0x13, 0x2073);
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 3) {
        func_8003D2EC(0x48C9);
    } else {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_800975F4[D_800A7DB4]);
    for (i = 0; i < 16; i++) {
        s32 volume = D_800A7E20.soundVolume / 8;
        s32 color = 0x404040;
        s32 x;

        if (i < volume) {
            color = 0x48C9;
        }
        if (i < 8) {
            x = i * 5 + 0xC8;
        } else {
            x = i * 5 + 0xCA;
        }
        func_8012F870(((row * 19 + 2) << 0x10) | (x & 0xFFFF), 0xC0003, color, 2);
    }
    func_8012F810(0xF0, 0x70, 0x13, 0x2073);
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 4) {
        func_8003D2EC(0x48C9);
    } else {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_8009762C[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    if (D_800A7D90.unk4[2] == 0) {
        func_8003D2EC(0x808080);
    } else {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0xC8, row * 19 + 5);
    func_8003CAE0(D_80096C54[D_800A7D90.stage]);
    if (D_800A7D90.unk4[2] == 1) {
        func_8003D2EC(0x808080);
    } else {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0xFC, row * 19 + 5);
    func_8003CAE0(D_80096C70[D_800A7DB4]);
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 5) {
        func_8003D2EC(0x48C9);
    } else {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_80097664[D_800A7D90.stage]);
    func_8003D22C(0, 0);
    if (D_800A7D90.unk0 != 0) {
        func_8003D2EC(0x808080);
    } else {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0xC8, row * 19 + 5);
    func_8003CAE0(D_80097744[D_800A7D90.stage]);
    if (D_800A7D90.unk0 == 0) {
        func_8003D2EC(0x808080);
    } else {
        func_8003D2EC(0x404040);
    }
    func_8003D194(0x104, row * 19 + 5);
    func_8003CAE0(D_80097760[D_800A7DB4]);
    row++;
    func_8003D22C(1, 0);
    if (menu->selected == 6) {
        func_8003D2EC(0x48C9);
    } else {
        func_8003D2EC(0x2073);
    }
    func_8003D194(0x46, row * 19);
    func_8003CAE0(D_8009769C[D_800A7DB4]);
    func_8003D410();
    func_8012F8D0(1);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(0);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_8012F7B0(0x3C, 0x37, 0xF0, 0x48C9);
    for (i = 0; i < 6; i++) {
        func_8012F7B0(0x3C, 0x4A + i * 0x13, 0xF0, 0x2073);
    }
    func_8012F340();
}

static __inline__ void selectStage(s32 stage) {
    D_800A7D90.unk4[0] = stage + 3;
    D_800A7D90.unk4[1] = D_800A7C30.start.unk28;
}

static __inline__ void setCursor(TitleMenu *obj, s32 cursor) {
    obj->unk38 = cursor;
    obj->unk3C = 0;
    obj->unk40 = 0;
}

static __inline__ void initOptions(TitleMenu *obj, s32 cursor) {
    obj->unk188 = cursor;
    obj->unk18C = 0x13;
    obj->unk190 = 0;
    obj->unk194 = 0;
}

void func_8012D2F0(s32 mode, s32 arg1, void *arg2) {
    s32 id;
    TitleMenu *obj = func_8007A198(func_8007A2A4(), sizeof(TitleMenu), func_8012E61C, func_8012EE4C, 0);

    D_80138800 = (void *) obj;
    obj->mode = mode;
    obj->unk4 = 0;
    obj->unk8 = 0;
    obj->unk10 = 0;
    obj->unk14 = 0;
    obj->unk18 = 0;
    switch (obj->mode) {
        case 0:
            if (D_800A7DB0 == 0) {
                playSound(0, 4);
            }
            obj->screen = 0;
            break;
        case 1:
            playSound(0, 7);
            obj->screen = arg1;
            break;
        case 2:
            playSound(0, 0xB);
            obj->screen = 3;
            break;
        case 3:
            playSound(0, 6);
            obj->screen = 2;
            break;
        case 4:
            playSound(0, 9);
            obj->screen = 3;
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            obj->screen = 6;
            break;
    }
    obj->color = 0xC0C000;
    obj->scale = 0x1000;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    if (mode == 2) {
        setCursor(obj, arg1);
    } else if (mode == 3) {
        setCursor(obj, 0);
    } else if (mode == 4) {
        setCursor(obj, arg1);
    } else {
        setCursor(obj, 0);
    }
    if (mode == 3) {
        s32 stage = getStageIndex();

        selectStage(stage);
        func_80129D04((void *) obj->panel);
    } else {
        func_80129D04((void *) obj->panel);
    }
    func_801265B0((void *) obj->list);
    if (mode == 5) {
        initOptions(obj, arg1);
    } else {
        initOptions(obj, 0);
    }
    func_8012745C((void *) obj->options);
    func_80123114((void *) obj->records);
    obj->unk31C = 0;
    obj->unk320 = 0;
    obj->screenX = D_800A7E20.unk58;
    obj->screenY = D_800A7E20.unk5A;
    SetDispMask(0);
    func_80074484(4);
    if (obj->mode != 0) {
        func_800748B8();
    }
    SetDispMask(1);
    if (D_800A7DB0 == 0) {
        obj->music = -1;
        func_800769C0(D_80120EC0, 2, 0x7BC1, 1);
    } else {
        obj->music = func_80130698();
        func_80076ABC(D_80120EC0, 2, 0x7BC1, 1);
    }
    func_801245F8((void *) obj->stars);
}

s32 D_80120EF8 IN_RODATA = 0;

void func_8012D640(TitleCardCheck *check) {
    switch (check->state) {
    case 0:
        func_8012EF88();
        check->state++;
        if (D_800A7D90.unk4[7] != 0) {
            check->result = 0;
            check->timer = -1;
            check->fade = 0;
        } else {
            check->state++;
            check->result = -1;
            check->fade = 0x1000;
        }
        break;
    case 1:
        if (check->result == 0) {
            check->result = func_80130698();
            if (check->result != 0) {
                D_800A7D90.unk4[7] = 0;
                if (check->result == 1 || check->result == 3) {
                    setCdVolume(D_800A7E20.musicVolume);
                    setVolumeB(D_800A7E20.soundVolume);
                    setVolume(D_800A7E20.soundVolume);
                    func_80074C30();
                }
                check->timer = 0x78;
                check->isResultShown = 1;
                playSound(0, 4);
            }
        } else {
            if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
                check->timer = 0;
            }
            if (--check->timer < 0) {
                check->isResultShown = 0;
                check->state++;
                func_80076BBC();
            }
        }
        break;
    case 2:
        check->state = 3;
        check->timer = 0x384;
        check->unk20 = 0;
        check->unk24 = 0;
        check->unk28 = 0;
    case 3:
        if (check->fade < 0x1000) {
            check->fade += 0x44;
            if (check->fade > 0x1000) {
                check->fade = 0x1000;
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
            check->timer = 0xF;
            check->state++;
            func_8012EFB4();
            playSound(0, 5);
        }
        if (--check->timer < 0) {
            func_80076CD4();
            func_80057378(5);
            if (check->unk14 != 0) {
                setNextMode(1);
            } else {
                setNextMode(4);
            }
            check->state = 0x64;
        }
        break;
    case 4:
        if (--check->timer < 0) {
            check->isDone = 1;
            check->state = 0;
        }
        break;
    case 0x64:
        break;
    }
}

static __inline__ void swapFrameBuffers(void) {
    FrameBuffer *frame;
    u8 *current = D_8009C058;

    frame = &D_800A7F28[0];
    if (current == (u8 *) frame) {
        frame++;
    }
    D_8009C058 = (u8 *) frame;
    ClearOTagR(frame->frontOt, 8);
    ClearOTagR(frame->ot, 0x400);
    D_8009C08C = frame->primitives;
}

void func_8012D9E8(TitleMainMenu *menu) {
    if (isPadPressed(0xF00F)) {
        if (isPadPressed(D_80138134[menu->codeStep])) {
            if (++menu->codeStep == 0xD) {
                playSound(0, 0xC);
                D_800A7DA8 = 1;
                menu->codeStep = 0;
            }
        } else {
            menu->codeStep = 0;
        }
    }
    switch (menu->state) {
    case 0:
        func_8012EF88();
        menu->state++;
        menu->timer = 0xF;
    case 1:
        if (--menu->timer < 0) {
            menu->state++;
        }
        break;
    case 2:
        if (isPadRepeated(PADLup, 0x1E, 4)) {
            menu->selected--;
            playSound(0, 0);
            if (menu->selected < 0) {
                menu->selected = 6;
            }
        }
        if (isPadRepeated(PADLdown, 0x1E, 4)) {
            menu->selected++;
            playSound(0, 0);
            if (menu->selected >= 7) {
                menu->selected = 0;
            }
        }
        if (D_800A7D90.unk4[5] != 0) {
            if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 8) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 8) && D_800A7D90.unk4[2] == 0) {
                D_800A7D90.unk4[2] = 1;
                playSound(0, 1);
            }
            if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 4) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 4) && D_800A7D90.unk4[2] == 1) {
                D_800A7D90.unk4[2] = 0;
                playSound(0, 1);
            }
        }
        if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x860) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x860)) {
            func_8012EFB4();
            playSound(0, 1);
            menu->timer = 0xF;
            menu->state++;
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x90) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x90)) {
            func_8012EFB4();
            playSound(0, 3);
            menu->timer = 0xF;
            menu->state = 0x64;
            menu->isLeft = 1;
        }
        break;
    case 3:
        if (--menu->timer < 0) {
            switch (menu->selected) {
            case 0:
                setNextMode(8);
                menu->state++;
                setMainStep(1, 7);
                break;
            case 1:
                setNextMode(0xB);
                menu->state++;
                setMainStep(1, 7);
                break;
            case 2:
                func_8012EFE0(3);
                menu->state++;
                break;
            case 3:
                func_8012EFE0(2);
                break;
            case 4:
                SetGeomScreen(D_8009C084);
                swapFrameBuffers();
                func_80131764();
                setCdVolume(D_800A7E20.musicVolume);
                setVolumeB(D_800A7E20.soundVolume);
                setVolume(D_800A7E20.soundVolume);
                func_80074C30();
                menu->state = 0;
                break;
            case 5:
                func_8012EFE0(7);
                break;
            case 6:
                func_8012EFE0(5);
                break;
            }
        }
        break;
    case 4:
        break;
    case 0x64:
        if (--menu->timer < 0) {
            menu->unk0 = 0;
            menu->state = 0;
        }
        break;
    }
}

s32 D_80120F18 IN_RODATA = 0;

void func_8012E61C(TitleObj_8012E61C *arg0) {
    D_8009C024 = D_8009C024 * 0x5D588B65 + 1;
    switch (arg0->unk0) {
    case 0:
        func_8012D640(arg0);
        break;
    case 1:
        func_8012D9E8(arg0);
        func_801247C4((u8 *) arg0 + 0x32C);
        break;
    case 2:
        func_80126610((u8 *) arg0 + 0x38);
        func_801247C4((u8 *) arg0 + 0x32C);
        break;
    case 3:
        func_80129DEC((u8 *) arg0 + 0x44);
        func_801247C4((u8 *) arg0 + 0x32C);
        break;
    case 4:
        func_80125830((u8 *) arg0 + 0x12C);
        func_801247C4((u8 *) arg0 + 0x32C);
        break;
    case 5:
        func_8012BB78((u8 *) arg0 + 0x188);
        func_801247C4((u8 *) arg0 + 0x32C);
        break;
    case 6:
        func_801275D0((u8 *) arg0 + 0x198);
        break;
    case 7:
        func_80122324((u8 *) arg0 + 0x218);
        func_801247C4((u8 *) arg0 + 0x32C);
        break;
    case 8:
        func_8012324C((u8 *) arg0 + 0x31C);
        break;
    }
}

static __inline__ void pullFade(TitleQuestion *obj, s32 target, s32 strength) {
    s32 pull = target - obj->fade;

    pull *= strength;
    obj->accel += pull;
}

void func_8012E718(TitleQuestion *obj) {
    pullFade(obj, 0x800, 0x14);
    obj->speed += obj->accel;
    obj->fade += obj->speed >> 12;
    obj->accel = 0;
    if (obj->answer != 0 && obj->unk18 == 0) {
        func_8003D3B8();
        func_8003D22C(0, 0);
        func_8003D2EC(func_80079AF4(0x30A8D8, 0x18546C, obj->fade));
        func_8003D194(0xA0 - strlen(D_80096A24[D_800A7D90.stage]) * 4, 0xB0);
        func_8003CAE0(D_80096A24[D_800A7D90.stage]);
        func_8003D410();
        func_8003D2EC(func_80079AF4(0x20E0E0, 0, obj->fade));
        func_8012F190(0x140, 0, 0x3528, func_80079AF4(0x66404000, 0x66808080, obj->light));
    } else if (obj->answer == 0) {
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0x48C9);
        func_8003D194(0xA0 - (u32) strlen(D_800970D0[D_800A7D90.stage]) * 9 / 2, 0x96);
        func_8003CED8(D_800970D0[D_800A7D90.stage]);
        func_8003D410();
        func_8012F190(0x140, 0, 0x3528, 0x66404000);
    } else {
        func_8003D3B8();
        func_8003D22C(1, 0);
        func_8003D2EC(0x48C9);
        func_8003D194(0xA0 - (u32) strlen(D_80097894[D_800A7D90.stage]) * 9 / 2, 0x96);
        if (obj->answer == 1) {
            func_8003CED8(D_80097894[D_800A7D90.stage]);
        } else if (obj->answer == 3) {
            func_8003CED8(D_800978B0[D_800A7D90.stage]);
        }
        func_8003D410();
        func_8012F190(0x140, 0, 0x3528, 0x66404000);
    }
}

static __inline__ s32 getOptionColor(OptionsMenu *obj, s32 row) {
    if (row == obj->row) {
        return 0xFFFFFF;
    }
    return 0x5CFF;
}

static __inline__ void drawOptionName(OptionImage *name, s32 xy, s32 color) {
    func_80036F18(name, xy, 1, color | 0x66000000);
}

/* frame of a row of the options menu and the two lines below it */
static __inline__ void drawOptionFrame(s32 y) {
    func_80036F18(&D_80120F40[1], ((y - 5) << 0x10) | 0x30, 1, 0x64808080);
    func_80036F18(&D_80120F40[2], ((y - 5) << 0x10) | 0xA0, 1, 0x64808080);
    func_8012F7B0(0x14, y + 3, 0x118, 0x2878);
    func_8012F7B0(0x14, y + 4, 0x118, 0x2878);
}

void func_8012E9BC(OptionsMenu *obj) {
    s32 row = 0;

    drawOptionName(&D_80120F40[3], 0x210049, getOptionColor(obj, row));
    drawOptionFrame(0x21);
    row++;
    drawOptionName(&D_80120F40[8], 0x370049, getOptionColor(obj, row));
    drawOptionFrame(0x37);
    row++;
    drawOptionName(&D_80120F40[9], 0x4D0049, getOptionColor(obj, row));
    drawOptionFrame(0x4D);
    row++;
    drawOptionName(&D_80120F40[7], 0x630049, getOptionColor(obj, row));
    drawOptionFrame(0x63);
    row++;
    drawOptionName(&D_80120F40[4], 0x790049, getOptionColor(obj, row));
    drawOptionFrame(0x79);
    row++;
    drawOptionName(&D_80120F40[6], 0x8F0049, getOptionColor(obj, row));
    drawOptionFrame(0x8F);
    row++;
    drawOptionName(&D_80120F40[5], 0xA50049, getOptionColor(obj, row));
    drawOptionFrame(0xA5);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x2878);
    func_8012F974(5);
    func_8012F974(6);
    func_8012F6B0(3);
    func_8012F340();
}

OptionImage D_80120F40[10] IN_RODATA = {
    { { 0xE100020D, 0x39283800, 0x000800B0 } },
    { { 0xE100028D, 0x39684000, 0x00130070 } },
    { { 0xE100028D, 0x39685300, 0x00130070 } },
    { { 0xE100020D, 0x39280000, 0x000800B0 } },
    { { 0xE100020D, 0x39282000, 0x000800B0 } },
    { { 0xE100020D, 0x39283000, 0x000800B0 } },
    { { 0xE100020D, 0x39282800, 0x000800B0 } },
    { { 0xE100020D, 0x39281800, 0x000800B0 } },
    { { 0xE100020D, 0x39280800, 0x000800B0 } },
    { { 0xE100020D, 0x39281000, 0x000800B0 } },
};

s32 D_80120FB8 IN_RODATA = 0;

void func_8012EE4C(TitleObj_8012E61C *arg0) {
    arg0->unk30 = func_80079AF4(0x808080, 0x404040, ((*(s16 **) 0x1F80039C)[arg0->unk2C >> 0x13] + 0x1000) / 2);
    arg0->unk2C += 0x11111111;
    switch (arg0->unk0) {
    case 0:
        func_8012E718(arg0);
        break;
    case 1:
        func_8012E9BC(arg0);
        func_80124C40((u8 *) arg0 + 0x32C);
        break;
    case 2:
        func_80126D5C((u8 *) arg0 + 0x38);
        func_80124C40((u8 *) arg0 + 0x32C);
        break;
    case 3:
        func_8012B170((u8 *) arg0 + 0x44);
        func_80124C40((u8 *) arg0 + 0x32C);
        break;
    case 4:
        func_80125F28((u8 *) arg0 + 0x12C);
        func_80124C40((u8 *) arg0 + 0x32C);
        break;
    case 5:
        func_8012CB0C((u8 *) arg0 + 0x188);
        func_80124C40((u8 *) arg0 + 0x32C);
        break;
    case 6:
        func_80128D90((u8 *) arg0 + 0x198);
        break;
    case 7:
        func_80122B60((u8 *) arg0 + 0x218);
        func_80124C40((u8 *) arg0 + 0x32C);
        break;
    case 8:
        func_80123D10((u8 *) arg0 + 0x31C);
        break;
    }
    func_80074B90(0x60000000);
}

void func_8012EF88(void) {
    func_800579BC(D_80138800, D_80120FE0);
}

void func_8012EFB4(void) {
    func_800579BC(D_80138800, D_80120FF0);
}

u8 D_80120FE0[16] IN_RODATA = { 2, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 17, 1, 0, 0 };

u8 D_80120FF0[20] IN_RODATA = { 3, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 17, 1, 0, 0, 0, 0, 0, 0 };

void func_8012EFE0(s32 arg0) {
    TitleObj_8012EFE0 *p = D_80138800;
    Obj5C *q;

    p->unk0 = arg0;
    p->unk4 = 0;
    switch (p->unk0) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        p->unk3C = 0;
        break;
    case 3:
        p->unk54 = 0;
        break;
    case 4:
        p->unk12C = 0;
        break;
    case 5:
        p->unk190 = 0;
        break;
    case 6:
        func_8012745C((u8 *) p + 0x198);
        break;
    case 7:
        func_80123114((u8 *) p + 0x218);
        break;
    case 8:
        p->unk31C = 0;
        p->unk320 = 0;
        q = &D_800A7E20;
        p->unk324 = q->unk58;
        p->unk328 = q->unk5A;
        break;
    }
}

s32 func_8012F09C(void) {
    return D_80138800->unk30;
}

s32 func_8012F0B4(void) {
    return D_80138800->unk2C;
}

s32 func_8012F0CC(void) {
    return (*(s32 *) &D_80138800);
}

void func_8012F0DC(s32 arg0, s32 arg1, s16 arg2, s32 arg3) {
    u8 *ot;
    s32 x;
    ModeSprt *prim;

    x = 0;
    prim = (ModeSprt *) D_8009C08C;
    for (; x < 0x140; x += 0x100) {
        *(s32 *) &prim->r0 = arg3;
        prim->tpage = 0xE1000200 | ((((0) & 3) << 7) | (((1) & 3) << 5) | (((arg1) & 0x100) >> 4) | (((arg0) & 0x3FF) >> 6) | (((arg1) & 0x200) << 2));
        prim->x0 = x;
        prim->y0 = 0;
        prim->clut = arg2;
        prim->u0 = 0;
        prim->w = 0x100;
        prim->v0 = 0;
        prim->h = 0xE0;
        ot = D_8009C058;
        addPrimFast(ot + 0x88, prim, 5);
        prim++;
        arg0 += 0x40;
    }
    D_8009C08C = prim;
}

void func_8012F190(s32 arg0, s32 arg1, s16 arg2, s32 arg3) {
    ModeSprt *prim;
    u8 *ot;
    s32 x;

    x = 0;
    prim = (ModeSprt *) D_8009C08C;
    for (; x < 0x140; x += 0x80) {
        *(s32 *) &prim->r0 = arg3;
        prim->tpage = 0xE1000200 | ((((1) & 3) << 7) | (((1) & 3) << 5) | (((arg1) & 0x100) >> 4) | (((arg0) & 0x3FF) >> 6) | (((arg1) & 0x200) << 2));
        prim->x0 = x;
        prim->y0 = 0;
        prim->clut = arg2;
        prim->u0 = 0;
        prim->w = 0x80;
        prim->v0 = 0;
        prim->h = 0xE0;
        ot = D_8009C058;
        addPrimFast(ot + 0x88, prim, 5);
        prim++;
        arg0 += 0x40;
    }
    D_8009C08C = (u8 *) prim;
}

void func_8012F244(s32 arg0, s32 arg1, s16 arg2, s32 arg3) {
    ModeSprt *prim = (ModeSprt *) D_8009C08C;
    u32 i;
    u8 *ot;
    s32 x;
    s32 y;
    s32 u;

    for (i = 0; i < 4; i++) {
        u = arg0;
        for (x = D_8012106C[i].x; x < 0x140; x += 0x80) {
            prim->tpage = 0xE1000200 | ((((1) & 3) << 7) | (((1) & 3) << 5) | (((arg1) & 0x100) >> 4) | (((u) & 0x3FF) >> 6) | (((arg1) & 0x200) << 2));
            *(s32 *) &prim->r0 = arg3;
            prim->x0 = x;
            prim->y0 = D_8012106C[i].y;
            prim->u0 = 0;
            prim->v0 = 0;
            prim->clut = arg2;
            if (x + 0x80 >= 0x140) {
                prim->w = 0x13E - x;
            } else {
                prim->w = 0x80;
            }
            prim->h = 0xE0;
            ot = D_8009C058;
            addPrimFast(ot + 0x88, prim, 5);
            prim++;
            u += 0x40;
        }
    }
    D_8009C08C = (u8 *) prim;
}

static __inline__ void drawBorder(void) {
    TILE *prim = (TILE *) D_8009C08C;
    u8 *ot;
    s32 x;
    s32 y;

    for (y = 0; y < 0xE4; y += 0x13) {
        for (x = 0; x < 0x140; x += 0x14) {
            if (x == 0 || x == 0x12C || y == 0 || y == 0xD1) {
                prim->y0 = y - 1;
                *(s32 *) &prim->r0 = 0x601C1C1C;
                prim->x0 = x + 1;
                prim->w = 0x13;
                prim->h = 0x12;
                {
                    u8 *ot = D_8009C058;
                    addPrimFast(ot + 0x70, prim, 3);
                }
                prim++;
            }
        }
    }
    D_8009C08C = prim;
}

static __inline__ void drawGrid(void) {
    LINE_F2 *prim = (LINE_F2 *) D_8009C08C;
    u8 *ot;
    s32 x;
    s32 y;

    for (x = 0x28; x < 0x12C; x += 0x14) {
        *(s32 *) &prim->r0 = 0x40202020;
        prim->x0 = x;
        prim->x1 = x;
        prim->y0 = 0x11;
        prim->y1 = 0xCF;
        ot = D_8009C058;
        addPrimFast(ot + 0x78, prim, 3);
        prim++;
    }
    for (y = 0x26; y < 0xD1; y += 0x13) {
        *(s32 *) &prim->r0 = 0x40202020;
        prim->x0 = 0x14;
        prim->y0 = y - 2;
        prim->x1 = 0x12C;
        prim->y1 = y - 2;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x78, prim, 3);
        }
        prim++;
    }
    D_8009C08C = prim;
}

void func_8012F340(void) {
    drawBorder();
    drawGrid();
}

void func_8012F4CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    POLY_F3 *prim;
    u8 *ot;

    prim = (POLY_F3 *) D_8009C08C;
    *(s32 *) &prim->r0 = (arg2 & 0xFFFFFF) | 0x20000000;
    prim->x0 = D_801210C0[arg3][0] + arg0;
    prim->y0 = D_801210C0[arg3][1] + arg1;
    prim->x1 = D_801210C0[arg3][2] + arg0;
    prim->y1 = D_801210C0[arg3][3] + arg1;
    prim->x2 = D_801210C0[arg3][4] + arg0;
    prim->y2 = D_801210C0[arg3][5] + arg1;
    ot = D_8009C058;
    addPrimFast(ot + 0x74, prim, 4);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_8012F578(void) {
    s32 time = D_800A7E80;
    s32 hour;
    s32 min;
    s32 sec;

    hour = time / 108000;
    time %= 108000;
    min = time / 1800;
    time %= 1800;
    sec = time / 30;
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D194(220, 20);
    func_8003CAE0(D_80096A40[D_800A7DB4]);
    func_8003D194(220, 28);
    func_8003CAE0(D_801210F0, hour, min, sec);
}

const char D_80121028[] IN_RODATA = "(%4d)\n";

const char D_80121030[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121040[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121054[] IN_RODATA = "primitive : %d, %xh\n";

const TilePos D_8012106C[4] = { { 2, 0 }, { 0, 2 }, { -2, 0 }, { 0, -2 } };

const char D_8012107C[] IN_RODATA = "(%4d)\n";

const char D_80121084[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121094[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801210A8[] IN_RODATA = "primitive : %d, %xh\n";

const u16 D_801210C0[4][6] = {
    { 0, 65531, 5, 0, 65531, 0 }, { 0, 4, 65531, 0, 5, 0 }, { 65531, 0, 1, 65532, 1, 4 },
    { 5, 0, 0, 4, 0, 65532 },
};

u8 D_801210F0[16] IN_RODATA = "%3d:%02d:%02d";

u8 D_80121100[72] IN_RODATA = {
    14, 2, 0, 225, 0, 82, 170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 119, 170, 57, 192, 0, 19, 0, 14, 2, 0,
    225, 0, 101, 170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 26, 170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0,
    45, 170, 57, 192, 0, 19, 0, 14, 2, 0, 225, 0, 64, 170, 57, 192, 0, 19, 0,
};

Image D_80121148[5] IN_RODATA = {
    { 0xE100020E, 0x39EB0094, 0x000B0044 }, { 0xE100020E, 0x39E80000, 0x000B003C },
    { 0xE100020E, 0x39E9003C, 0x000A0030 }, { 0xE100020E, 0x39EA006C, 0x000A0028 },
    { 0xE100020E, 0x39AB8A00, 0x00080050 },
};

const s32 D_80121184[8] IN_RODATA = { 0, 1, 2, 3, 2, 1, 2, 4 };

s32 D_801211A4[8] IN_RODATA = { 0x00C20092, 0x00C20042, 0x00C20092, 0x00C20042, 0x00C20042, 0x00C2005F, 0x00C200A6, 0x00BF00DC };

void func_8012F6B0(s32 arg0) {
    switch (arg0) {
    case 0:
        func_8012F870(0xC9003D, 0x6004E, 0x48C9, 2);
        func_8012F870(0xC9008E, 0x6009E, 0x48C9, 2);
        break;
    case 1:
        func_8012F870(0xC90015, 0x60076, 0x48C9, 2);
        func_8012F870(0xC9008E, 0x6009E, 0x48C9, 2);
        break;
    case 2:
        func_8012F870(0xC9003C, 0x600F0, 0x48C9, 2);
        break;
    case 4:
        func_8012F870(0xC90014, 0x60118, 0x48C9, 2);
        break;
    case 3:
        func_8012F870(0xC90015, 0x6008A, 0x48C9, 2);
        func_8012F870(0xC900A2, 0x6008A, 0x48C9, 2);
        break;
    }
}

const char D_801211D8[] IN_RODATA = "(%4d)\n";

const char D_801211E0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801211F0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121204[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012121C[] IN_RODATA = "(%4d)\n";

const char D_80121224[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121234[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121248[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_80121260[56] IN_RODATA = "PushCardStatusStack();\tstack depth is over flow -> %d\n";

u8 D_80121298[52] IN_RODATA = "PopCardStatusStack();\tno data for pop stack -> %d\n";

char D_801212CC[44] IN_RODATA = "getEnumCommand( %d );\n\tillegal command !\n";

char D_801212F8[4] IN_RODATA = "*";

char D_801212FC[24] IN_RODATA = "read file error ! -> %s";

char D_80121314[28] IN_RODATA = "write file error ! -> %s";

char D_80121330[60] IN_RODATA = "CardCommand(); illegal value of MemCardSync(1, %d, %d)\n";

void func_8012F7B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    LINE_F2 *prim;

    prim = (LINE_F2 *) D_8009C08C;
    *(s32 *) &prim->r0 = (s32) ((arg3 & 0xFFFFFF) | 0x40000000);
    prim->x0 = arg0;
    prim->y0 = arg1;
    prim->x1 = (s16) (arg0 + arg2);
    prim->y1 = arg1;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_8012F810(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    LINE_F2 *prim;

    prim = (LINE_F2 *) D_8009C08C;
    *(s32 *) &prim->r0 = (s32) ((arg3 & 0xFFFFFF) | 0x40000000);
    prim->x0 = arg0;
    prim->y0 = arg1;
    prim->x1 = arg0;
    prim->y1 = (s16) (arg1 + arg2);
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_8012F870(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *ot;
    TILE *prim;

    prim = (TILE *) D_8009C08C;
    *(s32 *) &prim->r0 = (s32) ((arg2 & 0xFFFFFF) | 0x60000000);
    *(s32 *) &prim->x0 = arg0;
    *(s32 *) &prim->w = arg1;
    ot = D_8009C058 + ((arg3 * 4) + 0x70);
    addPrimFast(ot, prim, 3);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_8012F8D0(s32 arg0) {
    u8 *ot;
    LINE_F2 *prim;

    func_80036F18((arg0 * 0xC) + D_80121100, 0x15001A, 1, 0x737373);
    func_8012F578();
    prim = (LINE_F2 *) D_8009C08C;
    *(s32 *) &prim->r0 = 0x400048C9;
    prim->x0 = 0x14;
    prim->x1 = 0x12C;
    prim->y0 = 0x29;
    prim->y1 = 0x29;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, prim, 3);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_8012F974(s32 id) {
    Image *images = D_80121148;

    func_80036F18(&images[D_80121184[id]], D_801211A4[id], 1, 0x64808080);
}

static __inline__ void drawF4(s32 depth, u8 r, u8 g, u8 b, s16 x0, s16 y0, s16 x1, s16 y1, s16 x2, s16 y2, s16 x3, s16 y3) {
    POLY_F4 *prim = (POLY_F4 *) D_8009C08C;
    u8 *ot;

    setPolyF4(prim);
    setRGB0(prim, r, g, b);
    setXY4(prim, x0, y0, x1, y1, x2, y2, x3, y3);
    ot = D_8009C058 + (depth * 4 + 0x70);
    addPrimFast(ot, prim, 5);
    D_8009C08C = (u8 *) (prim + 1);
}

static __inline__ s32 packFrameColor(u8 r, u8 g, u8 b) {
    s32 code = 0x4C000000;

    return ((b << 16) | (code | (g << 8))) | r;
}

static __inline__ void fillRectS(u16 x, u16 y, s16 w, s16 h, s32 color, s32 depth) {
    func_80037080((y << 16) | x, (h << 16) | w, color, depth);
}

void func_8012F9D8(TitleBox *box, s32 idx) {
    drawF4(box->depth, box->r, box->g, box->b, box->x0, box->y0, box->x1, box->y1, box->x2, box->y2, box->x3, box->y3);
    fillRectS(box->x, box->y, box->w, box->h, packFrameColor(box->colors[idx][0], box->colors[idx][1], box->colors[idx][2]), box->depth);
    fillRectS(box->x - 1, box->y - 1, box->w + 2, box->h + 2, packFrameColor(box->colors[idx][0], box->colors[idx][1], box->colors[idx][2]), box->depth);
}

void func_8012FB6C(TitleObj_8012FB6C *arg0, s16 arg1) {
    arg0->unk28 = arg1;
    arg0->unk10 = (s16) (arg0->unk0 + 1);
    arg0->unk12 = (s16) (arg0->unk2 + 1);
    arg0->unk14 = (s16) (arg0->unk0 + arg0->unk4);
    arg0->unk16 = (s16) (arg0->unk2 + 1);
    arg0->unk18 = (s16) (arg0->unk0 + 1);
    arg0->unk1A = (s16) (arg0->unk2 + arg0->unk6);
    arg0->unk1C = (s16) (arg0->unk0 + arg0->unk4);
    arg0->unk1E = (s16) (arg0->unk2 + arg0->unk6);
    func_8012FBFC(arg0);
}

void func_8012FBFC(TitleObj_8012FB6C *arg0) {
    arg0->unkC = 0;
    arg0->unkD = 0;
    arg0->unkE = 0x20;
    arg0->unk20 = 0x64008080;
    arg0->unk24 = 0x64808000;
}

static __inline__ s32 getCardCommand(s32 command) {
    switch (command) {
    case 1:
        return 0;
    case 2:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    case 5:
        return 4;
    case 6:
        return 5;
    }
    printf(D_801212CC, command);
    exit(-1);
}

static __inline__ s32 countUsedBlocks(void) {
    s32 blocks = 0;
    s32 i;

    for (i = 0; i < D_80138E98.count; i++) {
        blocks += D_80138E98.entries[i].size / 0x2000;
    }
    return blocks;
}

void func_8012FC28(void) {
    s32 command;
    s32 result;
    s32 status = MemCardSync(1, &command, &result);

    switch (status) {
    case 0:
        D_801392D0.unk0 = getCardCommand(command);
        break;
    case 1:
        D_801392D0.unk0 = 9;
        switch (command) {
        case 1:
            if (result != 0 && result != 3 && D_80138170 < 5) {
                D_80138170++;
                MemCardExist(D_80138E98.port);
                D_80138168 = 1;
                break;
            }
            D_80138168 = 0;
            D_801392D0.unk54 = result;
            switch (result) {
            case 1:
                D_801392D0.hasNoCard = 1;
                break;
            case 3:
                MemCardAccept(D_80138E98.port);
                D_801392D0.unk0 = 1;
                D_801392D0.hasNoCard = 0;
                break;
            default:
                D_801392D0.hasNoCard = 0;
                break;
            }
            break;
        case 2:
            if (result != 0 && result != 3 && D_80138170 < 5) {
                D_80138170++;
                MemCardAccept(D_80138E98.port);
                D_80138168 = 1;
                break;
            }
            D_80138168 = 0;
            D_801392D0.unk54 = result;
            switch (result) {
            case 1:
                D_801392D0.hasNoCard = 1;
                break;
            case 0:
            case 3:
                D_801392D0.hasNoCard = 0;
                if (MemCardGetDirentry(D_80138E98.port, D_801212F8, D_80138E98.entries, &D_80138E98.count, 0, 15) == 0) {
                    s32 used = countUsedBlocks();

                    D_801391C8 = 15 - used;
                } else {
                    D_80138E98.unk330 = -1;
                }
                MemCardGetDirentry(D_80138E98.port, D_80138E98.pattern, D_80138E98.entries, &D_80138E98.count, 0, 15);
                break;
            }
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            D_80139324 = result;
            break;
        }
        break;
    case -1: {
        s32 error;
        D_801392D0.unk0 = func_80130610();
        D_80138170 = 0;
        switch (D_801392D0.unk0) {
        case 1:
            MemCardAccept(D_80138E98.port);
            break;
        case 2: {
            CardRequest *card = &D_80138E98;
            char *path = card->path;

            if (MemCardReadFile(D_80138E98.port, path, D_80138E98.buffer, D_80138E98.offset, D_80138E98.size) != 1) {
                printf(D_801212FC, path);
            }
            break;
        }
        case 3: {
            CardRequest *card = &D_80138E98;
            char *path = card->path;

            if (MemCardWriteFile(D_80138E98.port, path, D_80138E98.buffer, D_80138E98.offset, D_80138E98.size) != 1) {
                printf(D_80121314, path);
            }
            break;
        }
        case 4:
            error = MemCardOpen(D_80138E98.port, D_80138E98.path, 1);
            D_80139324 = error;
            if (error == 0) {
                MemCardReadData(D_80138E98.buffer, D_80138E98.offset, D_80138E98.size);
            }
            MemCardClose();
            break;
        case 5:
            error = MemCardOpen(D_80138E98.port, D_80138E98.path, 2);
            D_80139324 = error;
            if (error == 0) {
                MemCardWriteData(D_80138E98.buffer, D_80138E98.offset, D_80138E98.size);
            }
            MemCardClose();
            break;
        case 6:
            D_80139324 = MemCardCreateFile(D_80138E98.port, D_80138E98.path, (D_80138E98.size + 0x1FFF) / 0x2000);
            break;
        case 7:
            D_80139324 = MemCardDeleteFile(D_80138E98.port, D_80138E98.path);
            break;
        default:
            if (!D_801392D0.isWatched) {
                break;
            }
        case 0:
            MemCardExist(D_80138E98.port);
            break;
        }
        break;
    }
    default:
        printf(D_80121330, command, result);
        break;
    }
}

const char D_801213A4[] IN_RODATA = "(%4d)\n";

const char D_801213AC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801213BC[] IN_RODATA = "(%4d, %4d, %4d)\n";

u8 D_801213D0[20] IN_RODATA = "queue over flow !!\n";

const char D_801213E4[] IN_RODATA = "(%4d)\n";

const char D_801213EC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801213FC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121410[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_80121428[24] IN_RODATA = "BASCUS-94449OMEBRPY*";

u8 D_80121440[20] IN_RODATA = "BASCUS-94449OMEBRPY";

u8 D_80121454[24] IN_RODATA = "BASCUS-94449OMEBENV*";

u8 D_8012146C[20] IN_RODATA = "BASCUS-94449OMEBENV";

u8 D_80121480[44] IN_RODATA = "CardMenuSeqDsp();\tillegal command -> %d\n";

void func_801301D4(void) {
    func_8012FC28();
}

void func_801301F4(u8 *arg0, u8 *arg1, s32 arg2) {
    CardRequest *ptr = &D_80138E98;

    ptr->buffer = arg2;
    strcpy((u8 *) ptr + 0x114, arg0);
    strcpy((u8 *) ptr + 0x214, arg1);
    ptr->entries = D_80138C40;
    ptr->unk320 = 0;
    ptr->unk324 = 0;
}

s32 func_80130258(void) {
    s32 r = func_8013064C();

    if (r == 8 && D_80138168 == 0) {
        if (D_801392D0.unk0 == 9 || D_801392D0.unk0 == 0 || D_801392D0.unk0 == r) {
            return 1;
        }
    }
    return 0;
}

void func_801302C4(void) {
    if (D_8013816C <= 0) {
        ((TitleSnapshot *) &D_80138808)[D_8013816C] = *(TitleSnapshot *) &D_80138E98;
        D_8013816C++;
    } else {
        printf((s32) D_80121260, D_8013816C);
        exit(-1);
    }
}

void func_8013037C(void) {
    if (D_8013816C > 0) {
        D_8013816C--;
        *(TitleSnapshot *) &D_80138E98 = ((TitleSnapshot *) &D_80138808)[D_8013816C];
    } else {
        printf((s32) D_80121298, D_8013816C);
    }
}

void func_80130420(void) {
    func_80130684();
    func_801305B4(1);
}

void func_80130448(void) {
    func_80130684();
    func_801305B4(1);
    func_801305B4(2);
}

void func_80130478(void) {
    func_80130684();
    func_801305B4(1);
    func_801305B4(3);
}

void func_801304A8(void) {
    func_80130684();
    func_801305B4(1);
    func_801305B4(6);
}

void func_801304D8(void) {
    func_80130684();
    func_801305B4(1);
    func_801305B4(6);
    func_801305B4(3);
}

s32 func_80130510(void) {
    return MemCardFormat(D_80138E98.port);
}

void func_80130538(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    D_80138E98.port = arg0;
    strcpy(D_80138E98.path, arg1);
    D_80138E98.size = arg3;
    D_80138E98.offset = arg2;
    func_80130684();
    func_801305B4(2);
}

void func_80130594(void) {
    func_80130684();
}

void func_801305B4(s32 arg0) {
    struct { s32 a; s32 n; s32 v[3]; } *p = (void *) &D_80139330;
    if (p->n < 3) {
        p->v[p->n++] = arg0;
        return;
    }
    printf((s32) D_801213D0, (s32) &D_80139330);
    exit(-1);
}

s32 func_80130610(void) {
    struct { s32 cur; s32 count; s32 items[1]; } *list = (void *) &D_80139330;
    if (list->cur < list->count) {
        return list->items[list->cur++];
    }
    return 8;
}

s32 func_8013064C(void) {
    struct { s32 cur; s32 count; s32 items[1]; } *list = (void *) &D_80139330;
    if (list->cur < list->count) {
        return list->items[list->cur];
    }
    return 8;
}

void func_80130684(void) {
    D_80139330.unk0 = 0;
    D_80139330.unk4 = 0;
}

static __inline__ s32 getSelB(void) {
    CardRequest *p = &D_80138E98;

    return p->unk328;
}

s32 func_80130698(void) {
    CardRequest *ptr;
    s32 temp_a0;
    s32 var_s3;

    var_s3 = 0;
    if (D_80138174 == 0) {
        func_8013387C((SaveHeader *) D_80139350, 1);
        func_801348E4(&D_80138E98, -1, 0x200, 0x180, (s32) (D_80139350 + 0x200), (u8 *) D_80121454, (u8 *) D_8012146C);
        D_80139348 = 0x11;
        D_80138174 = 1;
        ptr = &D_80138E98;
        ptr->unk31C = 0;
        ptr->port = 0;
        D_80138178 = 0;
    }
    temp_a0 = func_8013120C(func_801307FC, func_80130964, func_80131B78);
    switch (D_80138178) {
    case 0:
        if (temp_a0 != 0) {
            if (getSelB() != 0) {
                D_80138E98.port = 0x10;
                D_80139348 = 0x11;
                D_80138178 = 1;
            } else {
                var_s3 = 1;
            }
        }
        break;
    case 1:
        if (temp_a0 != 0) {
            var_s3 = 3;
            D_80138178 = 0;
            if (D_801391C0 != 0) {
                var_s3 = 4;
            }
        }
        break;
    }
    return var_s3;
}

void func_801307FC(void) {
    switch ((*(u32 *) &D_80139348)) {
    case 0:
        func_80134D40();
        return;
    case 4:
        if (D_801391B4 != 0) {
            func_80134E60();
        case 3:
            func_80135100();
        case 2:
            func_80134FF4();
            return;
        }
        func_80134E60();
        func_801372E0();
        return;
    case 6:
        func_80135180();
        return;
    case 7:
    case 8:
    case 9:
    case 10:
        if (D_801391B8 == 0) {
            func_80135040();
            return;
        }
        return;
    case 5:
    case 11:
        func_80134D80();
        return;
    case 12:
        func_80134F74();
        return;
    case 13:
        func_80135260();
        return;
    case 14:
        func_80135280();
        return;
    case 15:
    case 16:
        if (D_801391B4 != 0) {
            func_801351E0();
            return;
        }
        func_80135200();
        return;
    case 17:
    case 18:
    case 19:
        return;
    default:
        printf((s32) D_80121480, (s32) (*(u32 *) &D_80139348));
        exit(-1);
        break;
    }
}

static __inline__ s32 padWord(PadState *pad) {
    return (pad->buttons[0] << 8) | pad->buttons[1];
}

void func_80130964(void) {
    CardRequest *request;

    switch (D_80139348) {
    case 0:
        D_801392D0.isWatched = 0;
        switch (func_80134D00()) {
        case -1:
            D_80138E98.port = func_80134DA0();
            request = &D_80138E98;
            if (func_80134930() == 1) {
                request->unk31C = func_80136DBC();
            }
            D_80139348 = 5;
            D_8013817C = 1;
            break;
        case -2:
            D_80139348 = 0x13;
            break;
        }
        break;
    case 2:
        D_801392D0.isWatched = 1;
        switch (func_80134FD4()) {
        case -1:
            if (D_801391B4 != 0) {
                func_801350C0();
                D_80139348 = 3;
            } else {
                D_80139348 = 4;
            }
            break;
        case -2:
            D_80139348 = 0;
            break;
        }
        break;
    case 3:
        D_801392D0.isWatched = 1;
        switch (func_801350E0()) {
        case -1:
            func_80134E80();
            if (func_80137238() != 0) {
                func_80137564();
            } else {
                func_80137554();
            }
            D_80139348 = 4;
            break;
        case -2:
            D_80139348 = 2;
            break;
        }
        break;
    case 4:
        D_801392D0.isWatched = 1;
        switch (func_80134E40()) {
        case -1:
            if (D_801391B4 != 0) {
                if (func_80134E88() != 0) {
                    D_80139348 = 9;
                } else {
                    D_80139348 = 3;
                }
            } else if (func_80134E88() != 0) {
                D_80139348 = 9;
            } else {
                D_80139348 = 2;
            }
            break;
        case -2:
            if (D_801391B4 != 0) {
                D_80139348 = 3;
            } else {
                D_80139348 = 2;
            }
            break;
        }
        break;
    case 6:
        switch (func_801351A0()) {
        case -1:
            if (func_80135160() != 0) {
                D_80139348 = 7;
            } else {
                D_80139348 = 0;
            }
            break;
        case -2:
            D_80139348 = 0;
            break;
        }
        break;
    case 5:
    case 11:
        D_801392D0.isWatched = 1;
        if (D_8013817C != 0) {
            func_80130420();
            func_80134F94();
            D_8013817C = 0;
            break;
        }
        if (D_801392D0.hasNoCard) {
            break;
        }
        request = &D_80138E98;
        if (request->unk31C != 0) {
            if (func_80134930() == 0) {
                if (request->count <= 0) {
                    if (func_80135080() != 0) {
                        request->maxCount = 1;
                        if (func_80135060() != 0) {
                            D_80139348 = 2;
                            D_8013817C = 1;
                        }
                    } else {
                        D_80139348 = 0xD;
                        D_8013817C = 1;
                    }
                } else {
                    if (func_80135080() != 0) {
                        request->maxCount = request->count + 1;
                    } else {
                        request->maxCount = request->count;
                    }
                    if (func_80135060() != 0) {
                        D_80139348 = 2;
                        D_8013817C = 1;
                    }
                }
            } else if (request->count <= 0) {
                if (func_80135080() != 0) {
                    D_80139348 = 7;
                    D_8013817C = 1;
                } else {
                    D_80139348 = 0xD;
                    D_8013817C = 1;
                }
            } else if (func_801351C0() != 0) {
                D_80139348 = 6;
                D_8013817C = 1;
            }
        } else if (request->count <= 0) {
            D_80139348 = 0xE;
            D_8013817C = 1;
        } else {
            request->maxCount = request->count;
            if (func_80134930() == 0) {
                if (func_80135060() != 0) {
                    D_80139348 = 2;
                    D_8013817C = 1;
                }
            } else if (func_801351C0() != 0) {
                D_80139348 = 6;
                D_8013817C = 1;
            }
        }
        break;
    case 7:
        D_80139348 = 8;
        func_80135034();
        /* fallthrough */
    case 8:
        D_801392D0.isWatched = 1;
        switch (func_80134B14()) {
        case 1:
            D_80139348 = 0xF;
            break;
        case 2:
            D_80139348 = 0;
            break;
        case 0:
            break;
        }
        break;
    case 9:
        D_80139348 = 0xA;
        func_801372A0();
        /* fallthrough */
    case 10:
        D_801392D0.isWatched = 1;
        switch (func_80135014()) {
        case 1:
            D_80139348 = 0x10;
            break;
        case 2:
            D_80139348 = 0;
            break;
        case 0:
            break;
        }
        break;
    case 12:
        if (D_80138184 == 0) {
            D_80138184 = 1;
            break;
        }
        D_80138184 = 0;
        if (func_80130510() == 0) {
            func_80130420();
            if (func_80134930() == 0) {
                D_80139348 = 0xB;
            } else {
                func_80135140();
                D_80139348 = 7;
            }
        }
        break;
    case 13:
    case 14:
        D_801392D0.isWatched = 1;
        if (padWord(&D_8009C590[0]) != 0 && padWord(&D_8009C5A0[0]) == 0) {
            playSound(0, 1);
            D_80139348 = 0;
        }
        break;
    case 15:
    case 16:
        if (padWord(&D_8009C590[0]) != 0 && padWord(&D_8009C5A0[0]) == 0) {
            playSound(0, 1);
            D_80139348 = 0x13;
        }
        break;
    case 17:
        D_80138180 = 0;
        D_80139348 = 0x12;
        break;
    case 18:
        if (D_80138180 == 0) {
            func_80130420();
            D_80138180 = 1;
            func_801350B4();
            break;
        }
        switch (func_80134960()) {
        case 0:
            break;
        case 1:
        case 2:
            D_80138180 = 0;
            D_80139348 = 0x13;
            break;
        }
        break;
    case 19:
        break;
    default:
        printf((s32) D_80121480, D_80139348);
        exit(-1);
        break;
    }
}

const char D_8012154C[] IN_RODATA = "(%4d)\n";

const char D_80121554[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121564[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121578[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121590[] IN_RODATA = "(%4d)\n";

const char D_80121598[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801215A8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801215BC[] IN_RODATA = "primitive : %d, %xh\n";

char D_801215D4[40] IN_RODATA = "illegal cursor !\tcursor %x, x %d, y %d\n";

const char D_801215FC[] IN_RODATA = "(%4d)\n";

const char D_80121604[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121614[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121628[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_80121640[52] IN_RODATA = "CardMenuFileGetCurrentPos( %x );\tillegal input !\n";

const char D_80121674[] IN_RODATA = "(%4d)\n";

const char D_8012167C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012168C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801216A0[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_801216B8[4] IN_RODATA = "%c";

const char D_801216BC[] IN_RODATA = "(%4d)\n";

const char D_801216C4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801216D4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801216E8[] IN_RODATA = "primitive : %d, %xh\n";

SaveMagic D_80121700 IN_RODATA = { { 83, 67 } };

void func_80131010(void) {
    CardMenu *menu = &D_801392D0;

    switch (menu->unk54) {
    case 1:
    case 2:
        if (padWord(&D_8009C590[0]) != 0 && padWord(&D_8009C5A0[0]) == 0) {
            playSound(0, 1);
            D_80139348 = 0;
            menu->unk54 = 0;
            menu->unk0 = 9;
            menu->hasNoCard = 0;
            func_80130684();
        }
        break;
    case 5:
        if (padWord(&D_8009C590[0]) != 0 && padWord(&D_8009C5A0[0]) == 0) {
            playSound(0, 1);
            func_80134930();
            D_80139348 = 0;
            menu->unk54 = 0;
        }
        break;
    case 4:
        if (D_801391B4 == 0) {
            menu->unk54 = 5;
        } else if (D_80138188 == 0) {
            D_80138188 = 1;
            func_80134EC8();
        } else {
            switch (func_80134F08()) {
            case -1:
                D_80138188 = 0;
                if (func_80134F54() != 0) {
                    D_80139348 = 0xC;
                    menu->unk54 = 0;
                } else {
                    D_80139348 = 0;
                    menu->unk54 = 0;
                }
                break;
            case -2:
                D_80138188 = 0;
                menu->unk54 = 0;
                D_80139348 = 0;
                break;
            }
        }
        break;
    }
}

s32 func_8013120C(s32 (*arg0)(), s32 (*arg1)(), s32 (*arg2)()) {
    CardRequest *first;
    CardRequest *ptr;
    CardMenu *ptr2;
    s32 var_v0_2;

    if (D_8013818C == 0) {
        func_80131AC4();
        first = &D_80138E98;
        first->unk324 = 1;
        first->unk328 = 0;
        D_8013818C = 1;
    }
    var_v0_2 = 0;
    ptr2 = &D_801392D0;
    if (ptr2->unk54 != 0) {
        var_v0_2 = ptr2->unk54 != 3;
    }
    if (var_v0_2 != 0) {
        ptr = &D_80138E98;
        if ((ptr->unk324 != 0) || (func_801352A0(), (ptr->unk324 != 0))) {
            ptr2->unk54 = 0;
            ptr->unk328 = 1;
            D_80139348 = 0x13;
        } else {
            func_80131010();
        }
    } else {
        if (func_80130258() == 0) {
            if (D_801391BC == 0) {
                arg0();
            }
        } else {
            if (D_801391BC == 0) {
                arg0();
            }
            arg1();
        }
        func_801301D4();
    }
    if (arg2() != 0) {
        func_80131B28();
        D_801391BC = 0;
        D_8013818C = 0;
        return 1;
    }
    return 0;
}

/* the same as swapFrameBuffers, for the loops that draw frame after frame */
static __inline__ void startFrame(void) {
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

static __inline__ s32 isCardMenuOpen(void) {
    s32 open = 0;

    if (D_80139324 != 0) {
        open = D_80139324 != 3;
    }
    return open;
}

static __inline__ void showFrame(void) {
    FrameBuffer *frame;

    DrawSync(0);
    VSync(0);
    frame = (FrameBuffer *) D_8009C058;
    PutDispEnv(&frame->disp);
    PutDrawEnv(&frame->draw);
    addPrims(&frame->frontOt[3], &frame->ot[0x3FF], &frame->ot[0]);
    DrawOTag(&frame->frontOt[7]);
    D_8009C038 = 0;
}

void func_80131380(s32 (*arg0)(), s32 (*arg1)(), s32 (*arg2)()) {
    func_80131AC4();
    while (arg2() == 0) {
        SetGeomScreen(D_8009C084);
        startFrame();
        readPads();
        func_80074B90(0x60000000);
        if (isCardMenuOpen()) {
            func_801352A0();
            func_80131010();
        } else {
            if (func_80130258() == 0) {
                arg0();
            } else {
                arg0();
                arg1();
            }
            func_801301D4();
        }
        D_80138190++;
        if (D_80138194++ >= 6) {
            D_80138194 = 0;
            D_80138E98.unk318 = (D_80138E98.unk318 + 1) % 2;
        }
        func_8003D0F4();
        func_80076C28();
        showFrame();
    }
    func_80131B28();
    SetGeomScreen(D_8009C084);
    swapFrameBuffers();
}

void func_8013175C(void) {
}

void func_80131764(void) {
    func_8013387C((SaveHeader *) D_80139350, 1);
    func_801348E4(&D_80138E98, -1, 0, 0x380, (s32) D_80139350, (s32) D_80121454, (s32) D_8012146C);
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B30);
}

void func_801317EC(void) {
    func_801335B4(D_801396E8, 3);
    func_801348E4(&D_80138E98, -1, 0, 0x5B00, (s32) D_801396E8, (s32) D_80121428, (s32) D_80121440);
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B30);
}

void func_80131874(void) {
    func_801348E4(&D_80138E98, -1, 0x200, 0x5900, (s32) D_801398E8, (s32) D_80121428, (s32) D_80121440);
    D_80138E98.unk31C = 0;
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B60);
}

void func_801318F8(void) {
    func_801348E4(&D_80138E98, -1, 0, 0x5B00, (s32) D_801396E8, (s32) D_80121428, (s32) D_80121440);
    D_80138E98.unk31C = 1;
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B60);
}

void func_80131980(void) {
    func_801348E4(&D_80138E98, -1, 0x200, 0x180, (s32) D_80139550, (s32) D_80121454, (s32) D_8012146C);
    D_80138E98.unk31C = 0;
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B48);
}

void func_80131A04(void) {
    func_801348E4(&D_80138E98, -1, 0, 0x380, (s32) D_80139350, (s32) D_80121454, (s32) D_8012146C);
    D_80138E98.unk31C = 1;
    D_80139348 = 0;
    func_80131380(func_801307FC, func_80130964, func_80131B48);
}

s32 func_80131A8C(void) {
    return D_80138190;
}

s32 func_80131A9C(void) {
    s32 temp_v1;

    temp_v1 = (s32) D_80138190 >> 4;
    return temp_v1 - (((s32) (temp_v1 + ((u32) D_80138190 >> 0x1F)) >> 1) * 2);
}

void func_80131AC4(void) {
    func_80134CC0();
    func_80134DC0();
    func_80134FB4();
    func_801350C0();
    func_80134E20();
    func_80134EA8();
    func_80135140();
    D_801392D0.unk0 = 9;
    D_801392D0.unk54 = 0;
}

void func_80131B28(void) {
}

s32 func_80131B30(void) {
    return D_80139348 == 0x13;
}

s32 func_80131B48(void) {
    return D_80139348 == 0x13;
}

s32 func_80131B60(void) {
    return D_80139348 == 0x13;
}

s32 func_80131B78(void) {
    return ((u32) (D_80139348 - 0x11) < 2U) ^ 1;
}

static __inline__ s32 isPressed(s32 buttons) {
    return ((D_8009C590[0].buttons[0] << 8 | D_8009C590[0].buttons[1]) & buttons) && !((D_8009C5A0[0].buttons[0] << 8 | D_8009C5A0[0].buttons[1]) & buttons);
}

s32 func_80131B94(MenuCursor *cursor) {
    s32 result = -3;

    if (isPadPressed(PADLup)) {
        playSound(0, 0);
        if (func_801321EC(cursor, PADLup)) {
            cursor->firstRow--;
        } else if (cursor->row <= 0) {
            if (func_801323EC(cursor, PADLup)) {
                cursor->row = cursor->rows;
            }
        } else {
            cursor->row--;
        }
    }
    if (isPadPressed(PADLdown)) {
        playSound(0, 0);
        if (func_801321EC(cursor, PADLdown)) {
            cursor->firstRow++;
        } else if (cursor->row >= cursor->rows - 1) {
            if (func_801323EC(cursor, PADLdown)) {
                cursor->row = 0;
            }
        } else {
            cursor->row++;
        }
    }
    if (isPadPressed(PADLleft)) {
        playSound(0, 0);
        if (func_801321EC(cursor, PADLleft)) {
            cursor->firstCol--;
        } else if (cursor->col <= 0) {
            if (func_801323EC(cursor, PADLleft)) {
                cursor->col = cursor->cols;
            }
        } else {
            cursor->col--;
        }
    }
    if (isPadPressed(PADLright)) {
        playSound(0, 0);
        if (func_801321EC(cursor, PADLright)) {
            cursor->firstCol++;
        } else if (cursor->col >= cursor->cols - 1) {
            if (func_801323EC(cursor, PADLright)) {
                cursor->col = 0;
            }
        } else {
            cursor->col++;
        }
    }
    if (isPressed(0x60)) {
        playSound(0, 1);
        result = -1;
    }
    if (isPressed(0x90)) {
        playSound(0, 3);
        result = -2;
    }
    return result;
}

s32 func_801321EC(MenuCursor *cursor, s32 button) {
    switch (button) {
    case 0x1000:
        if (cursor->rows > cursor->visibleRows) {
            return cursor->row < 1;
        }
        return 0;
    case 0x4000:
        if (cursor->rows > cursor->visibleRows) {
            if (cursor->firstRow + cursor->row < cursor->rows) {
                return 0;
            }
            return cursor->row >= cursor->visibleRows;
        }
        return 0;
    case 0x8000:
        if (cursor->cols > cursor->visibleCols) {
            return cursor->col < 1;
        }
        return 0;
    case 0x2000:
        if (cursor->cols > cursor->visibleCols) {
            if (cursor->firstCol + cursor->col < cursor->cols) {
                return 0;
            }
            return cursor->col >= cursor->visibleCols;
        }
        return 0;
    default:
        return 0;
    }
}

void func_801322E8(TitleObj_801322E8 *arg0, s32 arg1, s32 arg2) {
    func_801323A4(arg0, 0, 0, arg1, arg2, 0, 0, 0, 0, arg1, arg2);
}

s32 func_8013232C(TitleObj_8013232C *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk10 == arg1 && arg0->unk14 == arg2) {
        return 1;
    }
    return 0;
}

s32 func_80132358(MenuCursor *cursor, s32 arg1, s32 arg2) {
    s32 temp_v1;

    if (arg1 >= 0) {
        temp_v1 = cursor->cols;
        if ((arg1 < temp_v1) && (arg2 >= 0) && (arg2 < cursor->rows)) {
            return (temp_v1 * arg2) + arg1;
        }
    }
    return -1;
}

void func_801323A4(TitleObj_801322E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 argA) {
    arg0->unk0 = arg1;
    arg0->unk4 = arg2;
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    arg0->unk18 = arg7;
    arg0->unk1C = arg8;
    arg0->unk20 = arg9;
    arg0->unk24 = argA;
}

s32 func_801323EC(MenuCursor *cursor, s32 button) {
    switch (button) {
    case 0x1000:
    case 0x4000:
        return cursor->unk4;
    case 0x2000:
    case 0x8000:
        return cursor->unk0;
    }
    return 0;
}

static __inline__ void drawSpriteAt(MenuSprite *s, u16 x, u16 y, s16 width) {
    func_80036F18(s, (y << 0x10) | x, width, 0x64808080);
}

void func_8013244C(SpriteMenu *menu) {
    s32 i;
    s32 j;
    s32 idx;

    drawSpriteAt(&menu->title, menu->title.x, menu->title.y, menu->title.width);
    for (j = 0; j < menu->rows; j++) {
        for (i = 0; i < menu->cols; i++) {
            idx = func_80132358(menu->cursor, i, j);
            if (idx == -1) {
                printf(D_801215D4, menu->cursor, i, j);
                exit(-1);
            }
            if (func_8013232C(menu->cursor, i, j) != 0) {
                menu->entries[idx].normal.clut = menu->entries[idx].cluts[D_80138E98.unk318];
                drawSpriteAt(&menu->entries[idx].selected, menu->entries[idx].selected.x, menu->entries[idx].selected.y, menu->entries[idx].selected.width);
            } else {
                menu->entries[idx].normal.clut = menu->entries[idx].cluts[1];
            }
            drawSpriteAt(&menu->entries[idx].normal, menu->entries[idx].normal.x, menu->entries[idx].normal.y, menu->entries[idx].normal.width);
        }
    }
}

void func_801325FC(s32 arg0) {
    func_80131B94(arg0 + 0x14);
}

void func_8013261C(s16 *arg0, s32 arg1, s32 arg2) {
    s16 *var_a0;
    s32 var_v1;

    var_a0 = arg0;
    var_v1 = 0;
    do {
        *var_a0 = ((arg2 + var_v1) << 6) | ((arg1 >> 4) & 0x3F);
        var_v1 += 1;
        var_a0 += 1;
    } while (var_v1 < 2);
}

static __inline__ s32 getSel(void) {
    CardRequest *p = &D_80138E98;

    return p->unk318;
}

void func_80132650(TitleBody_80132650 *arg0) {
    s32 i;
    s32 n;

    func_80036F18(arg0, (arg0->unkE << 0x10) | arg0->unkC, arg0->unk10, 0x64808080);
    for (i = 0; i < arg0->count; i++) {
        TitleBody_80132650_Item *item = &arg0->items[i];
        n = (arg0->unk28 == i && arg0->unk244 == 0) ? getSel() : 0;
        func_801254CC(item, item->x, item->y, arg0->unk248[n]);
    }
}

void func_80132720(s32 arg0) {
    func_80131B94(arg0 + 0x14);
}

void func_80132740(TitleObj_80132740 *arg0) {
    arg0->unk248 = 0xC0C000;
    arg0->unk24C = 0x606060;
}

static __inline__ s32 *getEntry(s32 *table, s32 i) {
    return &table[i];
}

s32 *func_8013275C(s32 arg0) {
    if ((u32) arg0 >= 5) {
        printf((s32) D_80121640, arg0);
        exit(-1);
    }
    return getEntry(D_80138198, arg0);
}

void func_801327A0(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0x3C;
    do {
        memset(arg0 + var_s0, 0, 0x40);
        var_s1 += 1;
        var_s0 += 0x68;
    } while (var_s1 < 5);
}

s32 func_801327F8(NameEntry *entry) {
    s32 result = -3;

    if (isPadRepeated(PADLup, 0x1E, 4)) {
        playSound(0, 0);
        entry->letters[entry->cursor].letter = func_801334E8(entry->letters[entry->cursor].letter);
    }
    if (isPadRepeated(PADLdown, 0x1E, 4)) {
        playSound(0, 0);
        entry->letters[entry->cursor].letter = func_8013355C(entry->letters[entry->cursor].letter);
    }
    if (isPadRepeated(PADLleft, 0x1E, 4)) {
        playSound(0, 0);
        if (entry->cursor > 0) {
            entry->cursor--;
        }
    }
    if (isPadRepeated(PADLright, 0x1E, 4)) {
        playSound(0, 0);
        if (entry->cursor < entry->length - 1) {
            entry->cursor++;
        }
    }
    if (isPressed(0x60)) {
        playSound(0, 1);
        result = -1;
    }
    if (isPressed(0x90)) {
        playSound(0, 3);
        result = -2;
    }
    return result;
}

void func_801330EC(TitleObj_801330EC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_80133294(arg0, arg3, arg4);
    func_801331E0(arg0, arg1, arg2);
    func_80133344(arg0);
    func_801322E8((u8 *) arg0 + 0xA0, 8, 1);
}

void func_80133158(TitleObj_801330EC *arg0, s32 arg1, s32 arg2) {
    func_80133360(arg0);
}

char *func_80133178(NameEntry *entry) {
    s32 i;

    for (i = 0; i < 8; i++) {
        D_8013F258[i] = func_801334D0(entry->letters[i].letter);
    }
    D_8013F258[8] = 0;
    return D_8013F258;
}

void func_801331E0(TitleObj_801330EC *arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    arg0->unk8 = (s16) (arg1 + 8);
    arg0->unkA = (s16) (arg2 + 8);
    arg0->unkC = 0x80;
    arg0->unkE = 0x10;
    func_8012FB6C(&arg0->unk8, 1);
    arg0->unk38 = 0x90;
    arg0->unk34 = arg1;
    arg0->unk36 = arg2;
    arg0->unk3A = 0x20;
    func_8012FB6C(&arg0->unk34, 1);
    func_8013330C(arg0);
    for (var_v1 = 0; var_v1 < 2; var_v1++) {
        ((s32 *) ((u8 *) arg0 + 0x28))[var_v1] = 0x64008080;
        ((s32 *) ((u8 *) arg0 + 0x54))[var_v1] = 0x64008080;
    }
}

void func_80133294(TitleObj_80133294 *arg0, u8 *arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < 8; i++) {
        arg0->glyphs[i].glyph = func_80133494(i < arg2 ? arg1[i] : '.');
    }
}

void func_8013330C(TitleObj_801330EC *arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        ((struct { u8 pad[0x60]; SVec4 v[8]; } *) arg0)->v[i].x = i * 0xC + 0x78;
        ((struct { u8 pad[0x60]; SVec4 v[8]; } *) arg0)->v[i].w = 1;
        ((struct { u8 pad[0x60]; SVec4 v[8]; } *) arg0)->v[i].y = 0x4A;
    }
}

void func_80133344(TitleObj_801330EC *arg0) {
    arg0->unk0 = 0xE0E0E0;
    arg0->unk4 = 0xE02020;
}

void func_80133360(TitleBody_80133360 *arg0) {
    s32 i;

    func_8003D3B8();
    for (i = 0; i < 8; i++) {
        if (i == arg0->selected) {
            if (arg0->unkC8 == 0 && func_80131A9C() == 0) {
                func_8003D2EC(0x808080);
            } else {
                func_8003D2EC(0x48C9);
            }
            func_8012F4CC(arg0->items[i].x + 4, arg0->items[i].y - 6, 0x48C9, 1);
        } else {
            func_8003D2EC(0x808080);
        }
        func_8013343C(&arg0->items[i]);
    }
    func_8003D410();
}

void func_8013343C(TitleObj_8013343C *arg0) {
    func_8003D194((s32) arg0->unk0, (s32) arg0->unk2);
    func_8003D22C(1, 0);
    func_8003CAE0(D_801216B8, func_801334D0((s32) arg0->unk4) & 0xFF);
}

s32 func_80133494(u8 arg0) {
    u8 *p = strchr(D_801381AC, arg0);

    if (p == NULL) {
        return -1;
    }
    return p - D_801381AC;
}

u8 func_801334D0(s32 arg0) {
    return *(arg0 + D_801381AC);
}

s32 func_801334E8(s32 arg0) {
    s32 last = strlen(D_801381AC) - 1;
    s32 next = arg0 + last;

    return next % strlen(D_801381AC);
}

s32 func_8013355C(s32 arg0) {
    arg0++;
    return arg0 % strlen(D_801381AC);
}

void func_801335B4(SaveHeader *header, s32 blocks) {
    memset(header, 0, 0x200);
    header->magic = D_80121700;
    header->type = 0x13;
    header->blocks = blocks;
    memset(header->reserved, 0, 0x1C);
    header->clut = D_801381D4;
    header->frames[0] = D_801381F4;
    header->frames[1] = D_80138274;
    header->frames[2] = D_801382F4;
}

/* header of a replay file, its icon depends on the language */
void func_8013387C(SaveHeader *header, s32 blocks) {
    memset(header, 0, 0x200);
    header->magic = D_80121700;
    header->type = 0x13;
    header->blocks = blocks;
    memset(header->reserved, 0, 0x1C);
    switch (func_80063BE0()) {
    case 0:
        header->clut = D_80138374;
        header->frames[0] = D_80138394;
        header->frames[1] = D_80138414;
        header->frames[2] = D_80138494;
        break;
    case 1:
        header->clut = D_80138514;
        header->frames[0] = D_80138534;
        header->frames[1] = D_801385B4;
        header->frames[2] = D_80138634;
        break;
    default:
        printf("CardDataMakeEnvHead(...);\tNow check memory card icon type.\n");
        printf("Sorry, I don't make this case -> %d\n", func_80063BE0());
        exit(0);
    }
}

/* writes the title of a saved game in Shift-JIS: [DATA], zone, name and difficulty */
void func_80133DFC(SaveHeader *header, SaveTitle *save) {
    char *zones[] = {
        "\x82\x50\x82\x72\x82\x73\x82\x79\x82\x6E\x82\x6D\x82\x64", /* 1STZONE */
        "\x82\x51\x82\x6D\x82\x63\x82\x79\x82\x6E\x82\x6D\x82\x64", /* 2NDZONE */
        "\x82\x52\x82\x71\x82\x63\x82\x79\x82\x6E\x82\x6D\x82\x64", /* 3RDZONE */
        "\x82\x53\x82\x73\x82\x67\x82\x79\x82\x6E\x82\x6D\x82\x64", /* 4THZONE */
        "\x82\x54\x82\x73\x82\x67\x82\x79\x82\x6E\x82\x6D\x82\x64", /* 5THZONE */
        "\x82\x55\x82\x73\x82\x67\x82\x79\x82\x6E\x82\x6D\x82\x64", /* 6THZONE */
        "\x82\x56\x82\x73\x82\x67\x82\x79\x82\x6E\x82\x6D\x82\x64", /* 7THZONE */
        "\x82\x57\x82\x73\x82\x67\x82\x79\x82\x6E\x82\x6D\x82\x64", /* 8THZONE */
        "\x82\x6B\x82\x60\x82\x72\x82\x73\x82\x79\x82\x6E\x82\x6D\x82\x64", /* LASTZONE */
        "\x82\x74\x82\x50\x82\x79\x82\x6E\x82\x6D\x82\x64", /* U1ZONE */
        "\x82\x74\x82\x51\x82\x79\x82\x6E\x82\x6D\x82\x64", /* U2ZONE */
        "\x82\x74\x82\x52\x82\x79\x82\x6E\x82\x6D\x82\x64", /* U3ZONE */
        "\x82\x74\x82\x53\x82\x79\x82\x6E\x82\x6D\x82\x64", /* U4ZONE */
        "\x82\x74\x82\x54\x82\x79\x82\x6E\x82\x6D\x82\x64", /* U5ZONE */
        "\x82\x74\x82\x55\x82\x79\x82\x6E\x82\x6D\x82\x64", /* U6ZONE */
        "\x82\x74\x82\x56\x82\x79\x82\x6E\x82\x6D\x82\x64", /* U7ZONE */
        "\x82\x74\x82\x57\x82\x79\x82\x6E\x82\x6D\x82\x64", /* U8ZONE */
        "\x82\x74\x82\x58\x82\x79\x82\x6E\x82\x6D\x82\x64", /* U9ZONE */
    };
    char *letters[] = {
        "\x82\x60", "\x82\x61", "\x82\x62", "\x82\x63", "\x82\x64", "\x82\x65", /* A B C D E F */
        "\x82\x66", "\x82\x67", "\x82\x68", "\x82\x69", "\x82\x6A", "\x82\x6B", /* G H I J K L */
        "\x82\x6C", "\x82\x6D", "\x82\x6E", "\x82\x6F", "\x82\x70", "\x82\x71", /* M N O P Q R */
        "\x82\x72", "\x82\x73", "\x82\x74", "\x82\x75", "\x82\x76", "\x82\x77", /* S T U V W X */
        "\x82\x78", "\x82\x79", "\x81\x7C", "\x81\x44", "\x81\x48", "\x82\x4F", /* Y Z - . ? 0 */
        "\x82\x50", "\x82\x51", "\x82\x52", "\x82\x53", "\x82\x54", "\x82\x55", /* 1 2 3 4 5 6 */
        "\x82\x56", "\x82\x57", "\x82\x58", /* 7 8 9 */
    };
    char *levels[] = {
        "\x82\x6D\x82\x6E\x82\x71\x82\x6C\x82\x60\x82\x6B", /* NORMAL */
        "\x82\x67\x82\x60\x82\x71\x82\x63", /* HARD */
    };
    char prefix[] = "\x81\x79\x82\x63\x82\x60\x82\x73\x82\x60\x81\x7A"; /* [DATA] */
    char zone[0x40];
    char name[0x18];
    char level[0x40];
    SaveInfo *info = &save->info;
    s32 i;

    if (info->zone < 3 || info->zone > 21) {
        strcpy(zone, "\x81\x48\x82\x79\x82\x6E\x82\x6D\x82\x64"); /* ?ZONE */
    } else {
        strcpy(zone, zones[info->zone - 3]);
    }
    if (info->isHard == 0) {
        strcpy(level, levels[0]);
    } else {
        strcpy(level, levels[1]);
    }
    memset(name, 0, 9);
    for (i = 0; i < 8; i++) {
        strcat(name, letters[func_80135120(i)]);
    }
    sprintf(header->title, "%s%s%s%s%s%s", prefix, zone, "\x81\x40", name, "\x81\x40", level);
}

/* writes the title of a saved replay in Shift-JIS: [VIEW], time and points */
void func_80134028(SaveHeader *header, ReplayTitle *save) {
    s32 frames = save->time;
    char time[0x40];
    char *digits[] = {
        "\x82\x4F", "\x82\x50", "\x82\x51", "\x82\x52", "\x82\x53", /* 0 1 2 3 4 */
        "\x82\x54", "\x82\x55", "\x82\x56", "\x82\x57", "\x82\x58", /* 5 6 7 8 9 */
    };
    char *spaced[] = {
        "\x81\x40", "\x82\x50", "\x82\x51", "\x82\x52", "\x82\x53", /* _ 1 2 3 4 */
        "\x82\x54", "\x82\x55", "\x82\x56", "\x82\x57", "\x82\x58", /* 5 6 7 8 9 */
    };
    char *points[3];
    s32 value;
    s32 unit;
    s32 i;
    s32 hours = TO_HOURS(frames);

    if (hours >= 100) {
        sprintf(time, "%s%s%s%s%s%s%s%s%s",
            digits[9], digits[9], "\x81\x46", digits[5], digits[9], "\x81\x66", digits[5], digits[9], "\x81\x68");
    } else if (hours <= 0) {
        sprintf(time, "%s%s%s%s%s%s%s%s%s",
            "\x81\x40", "\x81\x40", "\x81\x40",
            spaced[(TO_MINUTES(frames) - hours * 60) / 10], digits[TO_MINUTES(frames) % 10], "\x81\x66",
            spaced[(TO_SECONDS(frames) - TO_MINUTES(frames) * 60) / 10], digits[TO_SECONDS(frames) % 10], "\x81\x68");
    } else {
        sprintf(time, "%s%s%s%s%s%s%s%s%s",
            spaced[hours / 10], digits[hours % 10], "\x81\x46",
            spaced[(TO_MINUTES(frames) - hours * 60) / 10], digits[TO_MINUTES(frames) % 10], "\x81\x66",
            spaced[(TO_SECONDS(frames) - TO_MINUTES(frames) * 60) / 10], digits[TO_SECONDS(frames) % 10], "\x81\x68");
    }
    value = save->accuracy * 100 / 0x1000;
    unit = 1;
    for (i = 0; i < 3; i++) {
        if (i == 0) {
            points[i] = digits[value / unit % 10];
        } else if (value / unit % 10 != 0) {
            points[i] = spaced[value / unit % 10];
        } else {
            points[i] = digits[0];
        }
        unit *= 10;
    }
    sprintf(header->title, "%s%s%s%s%s%s%s",
        "\x81\x79\x82\x75\x82\x68\x82\x64\x82\x76\x81\x7A", time, "\x82\x60\x82\x6F\x81\x40", points[2], points[1], points[0], "\x82\x6F\x82\x73\x82\x72");
}

u16 D_80121AF8 IN_RODATA = 42;

u8 D_80121AFC[8] IN_RODATA = "%s%d";

u8 D_80121B04 IN_RODATA = 66;

u8 D_80121B05 IN_RODATA = 65;

u8 D_80121B06 IN_RODATA = 83;

u8 D_80121B07 IN_RODATA = 67;

const char D_80121B08[] IN_RODATA = "US-94449OMEBENV";

u8 D_80121B18[12] IN_RODATA = "%s 99:59:59";

u8 D_80121B24[16] IN_RODATA = "%s %2d:%2d:%2d";

u8 D_80121B34[4] IN_RODATA = "%s";

const char D_80121B38[] IN_RODATA = "(%4d)\n";

const char D_80121B40[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121B50[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121B64[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121B7C[] IN_RODATA = "(%4d)\n";

const char D_80121B84[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121B94[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121BA8[] IN_RODATA = "primitive : %d, %xh\n";

char D_80121BC0[40] IN_RODATA = "illegal cursor !\tcursor %x, x %d, y %d\n";

char D_80121BE8[4] IN_RODATA = "%s";

const char D_80121BEC[] IN_RODATA = "(%4d)\n";

const char D_80121BF4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121C04[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121C18[] IN_RODATA = "primitive : %d, %xh\n";

MenuDef4 D_80121C30 IN_RODATA = {
    {
        {
            { "LOAD SLOT1", 160, 100, -1, 160, 112, 140, 0 },
            { "LOAD ENVIRONMENT SLOT 1 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
        {
            { "SAVE SLOT1", 160, 119, -1, 60, 131, 240, 0 },
            { "SAVE ENVIRONMENT SLOT 1 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
        {
            { "LOAD SLOT2", 160, 138, -1, 160, 150, 140, 0 },
            { "LOAD ENVIRONMENT SLOT 2 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
        {
            { "SAVE SLOT2", 160, 157, -1, 60, 169, 240, 0 },
            { "SAVE ENVIRONMENT SLOT 2 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
    },
};

MenuDef D_80121DB0 IN_RODATA = {
    {
        {
            { "SAVE SLOT1", 160, 119, -1, 160, 131, 140, 0 },
            { "SAVE REPLAY DATA SLOT 1 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
        {
            { "SAVE SLOT2", 160, 157, -1, 160, 169, 140, 0 },
            { "SAVE REPLAY DATA SLOT 2 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
    },
};

MenuDef D_80121E70 IN_RODATA = {
    {
        {
            { "LOAD SLOT1", 160, 100, -1, 160, 112, 140, 0 },
            { "LOAD REPLAY DATA SLOT 1 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
        {
            { "LOAD SLOT2", 160, 138, -1, 160, 150, 140, 0 },
            { "LOAD REPLAY DATA SLOT 2 DATA", 60, 81, 18633, 60, 93, 240, 0 },
        },
    },
};

u8 D_80121F30[12] IN_RODATA = { 21, 2, 0, 225, 0, 154, 179, 58, 0, 1, 13, 0 };

void func_801345F0(void) {
    s32 used[15];
    s32 i;
    s32 slot = -1;
    s32 len = strlen(D_801390AC);

    if (func_80134930() == 1) {
        strcpy(D_801390AC - 0x200, D_801390AC);
        return;
    }
    for (i = 14; i >= 0; i--) {
        used[i] = 0;
    }
    for (i = 0; i < D_80138E98.count; i++) {
        used[((CardFile *) D_80138E98.entries)[i].name[len] - '0'] = 1;
    }
    for (i = 0; i < 15; i++) {
        if (used[i] == 0) {
            slot = i;
            break;
        }
    }
    sprintf(D_80138EAC, D_80121AFC, D_80138EAC + 0x200, slot);
}

void func_8013471C(TitleObj_8013471C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 time = arg0->unk260;

    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D2EC(arg3);
    func_8003D194(arg1 + 4, arg2 + 3);
    if (time > 0xA4CB7F) {
        func_8003CAE0(D_80121B18, D_80096A40[D_800A7DB4]);
    } else {
        s32 hours = time / 108000;
        s32 minutes = time / 1800;
        func_8003CAE0(D_80121B24, D_80096A40[D_800A7DB4], hours, minutes - hours * 0x3C, time / 30 - minutes * 0x3C);
    }
    func_8003D194(arg1 + 4, arg2 + 0xB);
    if (time != 0) {
        func_8003CAE0(D_80121B34, func_80025AD8(arg0->unk264, arg0->unk268));
    } else {
        func_8003CAE0(D_80121B34, D_800978CC[D_800A7DB4]);
    }
    func_8003D410();
}

void func_801348E4(CardRequest *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6) {
    arg0->port = arg1;
    arg0->offset = arg2;
    arg0->size = arg3;
    func_801301F4(arg5, arg6, arg4);
    arg0->unk334 = (u16) D_80121AF8;
}

s32 func_80134930(void) {
    return bcmp(&D_801390AC, &D_80121B04, 0x13) == 0;
}

static __inline__ s32 padButtons(void) {
    PadState *pad = &D_8009C590[0];

    return (pad->buttons[0] << 8) | pad->buttons[1];
}

static __inline__ s32 padButtonsB(void) {
    PadState *pad = &D_8009C5A0[0];

    return (pad->buttons[0] << 8) | pad->buttons[1];
}

static __inline__ void setState(s32 v) {
    D_801386B4 = v;
}

s32 func_80134960(void) {
    s32 state = D_801386B4;
    s32 ret = 0;
    CardRequest *g;
    CardRequest *h;

    switch (state) {
    case 0:
        func_801345F0();
        g = &D_80138E98;
        if (g->unk31C != 0) {
            func_8013387C((SaveHeader *) D_80139350, 1);
            func_8007C4D8((s32) D_80139350);
            func_80134028((SaveHeader *) D_80139350, (ReplayTitle *) D_80139350);
            if (g->count == 0) {
                func_801304D8();
            } else {
                func_80130478();
            }
        } else {
            func_80130448();
        }
        setState(1);
        break;
    case 1:
        if (func_8007C660(D_80139350) != 0) {
            if (D_801391B4 == 0) {
                func_8007C58C((s32) D_80139350);
            }
            ret = 1;
        } else {
            h = &D_80138E98;
            h->unk320 = state;
            if (h->unk324 == 0) {
                if (h->unk31C == 0) {
                    func_80135220();
                } else {
                    func_80135240();
                }
                if (padButtons() != 0 && padButtonsB() == 0) {
                    D_801391B8 = 0;
                    ret = 2;
                } else {
                    ret = 0;
                }
            } else {
                ret = 2;
            }
        }
        break;
    }
    if (ret != 0) {
        setState(0);
    }
    return ret;
}

s32 func_80134B14(void) {
    s32 state = D_8013F268;
    s32 ret = 0;
    CardRequest *g;
    CardRequest *h;

    switch (state) {
    case 0:
        func_801345F0();
        g = &D_80138E98;
        if (g->unk31C != 0) {
            func_8013387C((SaveHeader *) D_80139350, 1);
            func_8007C4D8((s32) D_80139350);
            func_80134028((SaveHeader *) D_80139350, (ReplayTitle *) D_80139350);
            if (g->count == 0) {
                func_801304D8();
            } else {
                func_80130478();
            }
        } else {
            func_80130448();
        }
        D_8013F268 = 1;
        break;
    case 1:
        if (func_8007C660(D_80139350) != 0) {
            if (D_801391B4 == 0) {
                func_8007C58C((s32) D_80139350);
            }
            ret = 1;
        } else {
            h = &D_80138E98;
            h->unk320 = state;
            if (h->unk324 == 0) {
                if (h->unk31C == 0) {
                    func_80135220();
                } else {
                    func_80135240();
                }
                if (padButtons() != 0 && padButtonsB() == 0) {
                    D_801391B8 = 0;
                    ret = 2;
                } else {
                    ret = 0;
                }
            } else {
                ret = 2;
            }
        }
        break;
    }
    return ret;
}

void func_80134CC0(void) {
    if (func_80134930() == 0) {
        func_80136EA4();
        return;
    }
    func_80135760();
}

s32 func_80134D00(void) {
    s32 status;

    if (func_80134930() != 0) {
        status = func_80136DFC();
    } else {
        status = func_80136EE0();
    }
    return status;
}

void func_80134D40(void) {
    if (func_80134930() == 0) {
        func_80136F10();
        return;
    }
    func_80136E2C();
}

void func_80134D80(void) {
    func_80136F80();
}

s32 func_80134DA0(void) {
    return func_80136FC8();
}

void func_80134DC0(void) {
    func_80135760();
}

void func_80134DE0(void) {
    func_80136DFC();
}

void func_80134E00(void) {
    func_80136E2C();
}

void func_80134E20(void) {
    func_80137278();
}

s32 func_80134E40(void) {
    return func_80137570();
}

void func_80134E60(void) {
    func_801375A0();
}

void func_80134E80(void) {
}

s32 func_80134E88(void) {
    return func_801375C4();
}

void func_80134EA8(void) {
    func_8013647C();
}

void func_80134EC8(void) {
    func_8013647C();
}

void func_80134EE8(void) {
    func_801374F8();
}

s32 func_80134F08(void) {
    return func_801374C8();
}

s32 func_80134F28(void) {
    CardRequest *ptr = &D_80138E98;
    s32 var_v1;

    var_v1 = 0;
    if (ptr->unk31C == 0) {
        var_v1 = ptr->count == 0;
    }
    return var_v1;
}

s32 func_80134F54(void) {
    return func_80137524();
}

void func_80134F74(void) {
    func_801375F4();
}

void func_80134F94(void) {
    func_80137278();
}

void func_80134FB4(void) {
    func_80137278();
}

s32 func_80134FD4(void) {
    return func_801372B4();
}

void func_80134FF4(void) {
    func_80136334();
}

s32 func_80135014(void) {
    return func_801360D8();
}

void func_80135034(void) {
    D_8013F268 = 0;
}

void func_80135040(void) {
    func_80137634();
}

s32 func_80135060(void) {
    return func_80135F48();
}

s32 func_80135080(void) {
    CardRequest *ptr = &D_80138E98;
    s32 var_v1;

    var_v1 = ptr->size + 0x1FFF;
    if (var_v1 < 0) {
        var_v1 = ptr->size + 0x3FFE;
    }
    return (ptr->unk330 < (var_v1 >> 0xD)) ^ 1;
}

void func_801350B4(void) {
    D_801386B4 = 0;
}

void func_801350C0(void) {
    func_801373BC();
}

s32 func_801350E0(void) {
    return func_80137454();
}

void func_80135100(void) {
    func_80137480();
}

s32 func_80135120(s32 arg0) {
    return func_801374AC(arg0);
}

void func_80135140(void) {
    func_80137038();
}

s32 func_80135160(void) {
    return func_8013710C();
}

void func_80135180(void) {
    func_80137060();
}

s32 func_801351A0(void) {
    return func_801370E4();
}

s32 func_801351C0(void) {
    return func_8013713C();
}

void func_801351E0(void) {
    func_80137884();
}

void func_80135200(void) {
    func_80137844();
}

void func_80135220(void) {
    func_801377C4();
}

void func_80135240(void) {
    func_80137804();
}

void func_80135260(void) {
    func_80136CC0();
}

void func_80135280(void) {
    func_80137784();
}

void func_801352A0(void) {
    switch (D_80139324) {
    case 1:
        func_80137744();
        return;
    case 2:
        func_80137704();
        return;
    case 5:
        func_80137784();
        return;
    case 4:
        if (D_801391B4 != 0) {
            func_80136B5C();
            func_801374F8();
        }
        return;
    }
}

void func_80135354(TextMenu *menu) {
    s32 i;
    s32 j;
    s32 idx;

    func_8003D3B8();
    for (j = 0; j < menu->cursor.rows; j++) {
        for (i = 0; i < menu->cursor.cols; i++) {
            idx = func_80132358(&menu->cursor, i, j);
            if (idx == -1) {
                printf(D_80121BC0, &menu->cursor, i, j);
                exit(-1);
            }
            func_8003D2EC(func_8013232C(&menu->cursor, i, j) != 0 && func_80131A9C() != 0 ? menu->colorA : menu->colorB);
            func_8003D22C(1, 0);
            func_8003D194(menu->lines[idx].label.x, menu->lines[idx].label.y);
            if (menu->hidden == 0) {
                func_8003CAE0(D_80121BE8, menu->lines[idx].label.name);
            }
        }
    }
    func_8003D410();
}

void func_801354B4(TextMenu *menu) {
    s32 i;
    s32 j;
    s32 idx;

    func_8003D3B8();
    for (j = 0; j < menu->cursor.rows; j++) {
        for (i = 0; i < menu->cursor.cols; i++) {
            idx = func_80132358(&menu->cursor, i, j);
            if (idx == -1) {
                printf(D_80121BC0, &menu->cursor, i, j);
                exit(-1);
            }
            if (func_8013232C(&menu->cursor, i, j) != 0) {
                func_8003D2EC(menu->colorA);
                func_8003D22C(2, 0);
                func_8003D3B8();
                if (menu->lines[4].label.x != -1 && menu->lines[4].label.y != -1) {
                    func_8003D22C(2, 0);
                    func_8003D2EC(0x48C9);
                    func_8003D194(menu->lines[4].label.x, menu->lines[4].label.y);
                    func_8003CAE0(D_80121BE8, menu->lines[idx].label.name);
                    func_8012F7B0(menu->lines[4].label.unk28, menu->lines[4].label.unk2A, menu->lines[4].label.unk2C, menu->lines[4].label.color);
                }
                func_8003D22C(0, 0);
                func_8003D2EC(0x808080);
                func_8003D194(menu->lines[idx].value.x, menu->lines[idx].value.y);
                func_8003CED8(menu->lines[idx].value.name);
                func_8003D410();
                func_8012F7B0(menu->lines[idx].value.unk28, menu->lines[idx].value.unk2A, menu->lines[idx].value.unk2C, menu->lines[idx].value.color);
            } else {
                func_8003D2EC(menu->colorB);
            }
            func_8003D22C(0, 0);
            func_8003D194(menu->lines[idx].label.x, menu->lines[idx].label.y);
            func_8003CAE0(D_80121BE8, menu->lines[idx].label.name);
            func_8012F7B0(menu->lines[idx].label.unk28, menu->lines[idx].label.unk2A, menu->lines[idx].label.unk2C, menu->lines[idx].label.color);
        }
    }
    func_8003D410();
    func_8012F8D0(menu->unk0);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
}

void func_80135760(void) {
    MenuDef4 def = D_80121C30;
    s32 lang = D_800A7DB4;
    s32 i;

    strcpy(def.lines[0].label.name, D_8009731C[lang]);
    strcpy(def.lines[0].value.name, D_80097434[lang]);
    strcpy(def.lines[1].label.name, D_80097354[lang]);
    strcpy(def.lines[1].value.name, D_800973FC[lang]);
    strcpy(def.lines[2].label.name, D_80097338[lang]);
    strcpy(def.lines[2].value.name, D_80097450[lang]);
    strcpy(def.lines[3].label.name, D_80097370[lang]);
    strcpy(def.lines[3].value.name, D_80097418[lang]);
    D_8013F270.unk0 = 0;
    D_8013F270.hidden = 0;
    D_8013F270.colorA = 0x808080;
    D_8013F270.colorB = 0x404040;
    D_8013F270.unk218 = 0x2073;
    D_8013F270.lines[4].label.x = 0x3C;
    D_8013F270.lines[4].label.y = 0x32;
    D_8013F270.lines[4].label.color = 0x48C9;
    D_8013F270.lines[4].label.unk28 = 0x104;
    D_8013F270.lines[4].label.color = 0x2073;
    for (i = 0; i < 4; i++) {
        D_8013F270.lines[i].label.x = def.lines[i].label.x;
        D_8013F270.lines[i].label.y = def.lines[i].label.y;
        D_8013F270.lines[i].label.unk28 = def.lines[i].label.unk28;
        D_8013F270.lines[i].label.unk2A = def.lines[i].label.unk2A;
        D_8013F270.lines[i].label.unk2C = def.lines[i].label.unk2C;
        if (def.lines[i].label.color == -1) {
            D_8013F270.lines[i].label.color = 0x2073;
        } else {
            D_8013F270.lines[i].label.color = def.lines[i].label.color;
        }
        D_8013F270.lines[i].value.x = def.lines[i].value.x;
        D_8013F270.lines[i].value.y = def.lines[i].value.y;
        D_8013F270.lines[i].value.unk28 = def.lines[i].value.unk28;
        D_8013F270.lines[i].value.unk2A = def.lines[i].value.unk2A;
        D_8013F270.lines[i].value.unk2C = def.lines[i].value.unk2C;
        if (def.lines[i].value.color == -1) {
            D_8013F270.lines[i].value.color = 0x2073;
        } else {
            D_8013F270.lines[i].value.color = def.lines[i].value.color;
        }
        strcpy(D_8013F270.lines[i].label.name, def.lines[i].label.name);
        strcpy(D_8013F270.lines[i].value.name, def.lines[i].value.name);
    }
    func_801322E8(&D_8013F270.cursor, 1, 4);
}

void func_80135A08(void) {
    MenuDef def = D_80121DB0;
    s32 lang = D_800A7DB4;
    s32 i;

    strcpy(def.lines[0].label.name, D_80097354[lang]);
    strcpy(def.lines[0].value.name, D_8009738C[lang]);
    strcpy(def.lines[1].label.name, D_80097370[lang]);
    strcpy(def.lines[1].value.name, D_800973A8[lang]);
    D_8013F490.unk0 = 3;
    D_8013F490.hidden = 0;
    D_8013F490.colorA = 0x808080;
    D_8013F490.colorB = 0x404040;
    D_8013F490.unk218 = 0x2073;
    D_8013F490.lines[4].label.x = 0x3C;
    D_8013F490.lines[4].label.y = 0x32;
    D_8013F490.lines[4].label.color = 0x48C9;
    D_8013F490.lines[4].label.unk28 = 0x104;
    D_8013F490.lines[4].label.color = 0x2073;
    for (i = 0; i < 2; i++) {
        D_8013F490.lines[i].label.x = def.lines[i].label.x;
        D_8013F490.lines[i].label.y = def.lines[i].label.y;
        D_8013F490.lines[i].label.unk28 = def.lines[i].label.unk28;
        D_8013F490.lines[i].label.unk2A = def.lines[i].label.unk2A;
        D_8013F490.lines[i].label.unk2C = def.lines[i].label.unk2C;
        if (def.lines[i].label.color == -1) {
            D_8013F490.lines[i].label.color = 0x2073;
        } else {
            D_8013F490.lines[i].label.color = def.lines[i].label.color;
        }
        D_8013F490.lines[i].value.x = def.lines[i].value.x;
        D_8013F490.lines[i].value.y = def.lines[i].value.y;
        D_8013F490.lines[i].value.unk28 = def.lines[i].value.unk28;
        D_8013F490.lines[i].value.unk2A = def.lines[i].value.unk2A;
        D_8013F490.lines[i].value.unk2C = def.lines[i].value.unk2C;
        if (def.lines[i].value.color == -1) {
            D_8013F490.lines[i].value.color = 0x2073;
        } else {
            D_8013F490.lines[i].value.color = def.lines[i].value.color;
        }
        strcpy(D_8013F490.lines[i].label.name, def.lines[i].label.name);
        strcpy(D_8013F490.lines[i].value.name, def.lines[i].value.name);
    }
    func_801322E8(&D_8013F490.cursor, 1, 2);
}

void func_80135C54(void) {
    MenuDef def = D_80121E70;
    s32 lang = D_800A7DB4;
    s32 i;

    strcpy(def.lines[0].label.name, D_8009731C[lang]);
    strcpy(def.lines[0].value.name, D_800973C4[lang]);
    strcpy(def.lines[1].label.name, D_80097338[lang]);
    strcpy(def.lines[1].value.name, D_800973E0[lang]);
    D_8013F490.unk0 = 3;
    D_8013F490.hidden = 0;
    D_8013F490.colorA = 0x808080;
    D_8013F490.colorB = 0x404040;
    D_8013F490.unk218 = 0x2073;
    D_8013F490.lines[4].label.x = 0x3C;
    D_8013F490.lines[4].label.y = 0x32;
    D_8013F490.lines[4].label.color = 0x48C9;
    D_8013F490.lines[4].label.unk28 = 0x104;
    D_8013F490.lines[4].label.color = 0x2073;
    for (i = 0; i < 2; i++) {
        D_8013F490.lines[i].label.x = def.lines[i].label.x;
        D_8013F490.lines[i].label.y = def.lines[i].label.y;
        D_8013F490.lines[i].label.unk28 = def.lines[i].label.unk28;
        D_8013F490.lines[i].label.unk2A = def.lines[i].label.unk2A;
        D_8013F490.lines[i].label.unk2C = def.lines[i].label.unk2C;
        if (def.lines[i].label.color == -1) {
            D_8013F490.lines[i].label.color = 0x2073;
        } else {
            D_8013F490.lines[i].label.color = def.lines[i].label.color;
        }
        D_8013F490.lines[i].value.x = def.lines[i].value.x;
        D_8013F490.lines[i].value.y = def.lines[i].value.y;
        D_8013F490.lines[i].value.unk28 = def.lines[i].value.unk28;
        D_8013F490.lines[i].value.unk2A = def.lines[i].value.unk2A;
        D_8013F490.lines[i].value.unk2C = def.lines[i].value.unk2C;
        if (def.lines[i].value.color == -1) {
            D_8013F490.lines[i].value.color = 0x2073;
        } else {
            D_8013F490.lines[i].value.color = def.lines[i].value.color;
        }
        strcpy(D_8013F490.lines[i].label.name, def.lines[i].label.name);
        strcpy(D_8013F490.lines[i].value.name, def.lines[i].value.name);
    }
    func_801322E8(&D_8013F490.cursor, 1, 2);
}

void func_80135EA0(u32 arg0) {
    D_8013F47C = 1;
    D_8013F69C = 1;
    D_8013F8BC = 1;
    D_8013FADC = 1;
    D_8013FBB8 = 1;
    D_8013FD8C = 1;
    switch (arg0) {
    case 0:
        D_8013F47C = 0;
        return;
    case 1:
        D_8013F69C = 0;
        return;
    case 2:
        D_8013F8BC = 0;
        return;
    case 3:
        D_8013FBB8 = 0;
        return;
    case 4:
        D_8013FD8C = 0;
        return;
    case 5:
        D_8013FADC = 0;
    case 6:
    default:
        return;
    }
}

s32 func_80135F48(void) {
    CardRequest *card;

    switch (D_801386BC) {
    case 0:
        func_801322E8(&D_8013FD64, D_801391C4, 1);
        D_8013FD64.unk28 = 0;
        D_801386BC = 1;
        func_80130420();
        break;
    case 1:
        if (D_801386C0 < (card = &D_80138E98)->count) {
            func_801302C4();
            func_80130538(card->port, card->entries[D_801386C0].name, 0x200, 0x80);
            D_801386BC = 2;
            break;
        }
        D_801386BC = 0;
        D_801386C0 = 0;
        return 1;
    case 2:
        *(TitleIcon *) (D_801386C0 * 0x54 + (s32) D_8013FBC0) = *(TitleIcon *) D_80138EA8;
        func_8013037C();
        D_801386BC = 1;
        D_801386C0++;
        break;
    }
    return 0;
}

s32 func_801360D8(void) {
    s32 ret = 0;
    s32 i;

    switch (D_80140134) {
    case 0:
        if (D_80138E98.unk31C != 0) {
            u8 *save = D_801396E8;
            u8 *name;
            func_801335B4(D_801396E8, 3);
            func_8007C1F0(D_801396E8);
            func_80133DFC((SaveHeader *) D_801396E8, (SaveTitle *) D_801396E8);
            name = func_80133178(D_8013FAF0);
            for (i = 0; i < 8; i++) {
                D_801396E8[0x228 + i] = name[i];
            }
            if (D_8013FD74 < D_80138E98.count) {
                strcpy(D_80138E98.path, D_80138E98.entries[D_8013FD74].name);
                func_80130478();
            } else {
                func_801345F0();
                func_801304D8();
            }
        } else {
            strcpy(D_80138E98.path, D_80138E98.entries[D_8013FD74].name);
            func_80130448();
        }
        D_80140134 = 1;
        break;
    case 1:
        if (func_8007C628(D_801396E8) != 0) {
            if (D_801391B4 == 0) {
                func_8007C370(D_801396E8);
            }
            D_80140134 = 2;
        } else {
            D_80138E98.unk320 = 1;
            if (D_80138E98.unk31C == 0) {
                func_801377C4();
            } else {
                func_80137804();
            }
            if (padWord(&D_8009C590[0]) != 0 && padWord(&D_8009C5A0[0]) == 0) {
                ret = 2;
                D_801391B8 = 0;
                D_80140134 = 0;
            } else {
                ret = 0;
            }
        }
        break;
    case 2:
        func_80130420();
        ret = 1;
        D_80140134 = 0;
        break;
    }
    return ret;
}

void func_80136334(void) {
    Vec3 sp10;
    Vec3 sp20;
    Vec3 sp30;
    Vec3 sp40;
    Vec3 sp50;

    sp10 = *(Vec3 *) D_80121F58;
    sp20 = *(Vec3 *) D_80121F70;
    sp30 = *(Vec3 *) D_80121F7C;
    sp40 = *(Vec3 *) D_80121F88;
    sp50 = *(Vec3 *) D_80121F94;
    if (D_8013F8BC == 0) {
        func_80137C24(D_801391B4 == 0 ? &sp10 : &sp20);
    } else if (D_8013FD8C == 0) {
        func_80137C24(D_801391B4 == 0 ? &sp30 : &sp40);
    } else if (D_8013FBB8 == 0) {
        func_80137C24(&sp50);
    }
    func_801379A0();
}

void func_8013647C(void) {
    MenuDef def = D_80121FA8;
    s32 lang = D_800A7DB4;
    MenuCursor *cursor;
    s32 i;

    strcpy(def.lines[0].label.name, D_80097D80[lang]);
    strcpy(def.lines[1].label.name, D_80097D9C[lang]);
    D_8013F8D0.unk0 = -1;
    D_8013F8D0.hidden = 0;
    D_8013F8D0.colorA = 0x48C9;
    D_8013F8D0.colorB = 0x2073;
    D_8013F8D0.unk218 = 0;
    D_8013F8D0.lines[4].label.x = 0;
    D_8013F8D0.lines[4].label.y = 0;
    D_8013F8D0.lines[4].label.color = 0;
    D_8013F8D0.lines[4].label.unk28 = 0;
    D_8013F8D0.lines[4].label.color = 0x2073;
    for (i = 0; i < 2; i++) {
        D_8013F8D0.lines[i].label.x = def.lines[i].label.x;
        D_8013F8D0.lines[i].label.y = def.lines[i].label.y;
        D_8013F8D0.lines[i].label.unk28 = def.lines[i].label.unk28;
        D_8013F8D0.lines[i].label.unk2A = def.lines[i].label.unk2A;
        D_8013F8D0.lines[i].label.unk2C = def.lines[i].label.unk2C;
        if (def.lines[i].label.color == -1) {
            D_8013F8D0.lines[i].label.color = 0;
        } else {
            D_8013F8D0.lines[i].label.color = def.lines[i].label.color;
        }
        D_8013F8D0.lines[i].value.x = def.lines[i].value.x;
        D_8013F8D0.lines[i].value.y = def.lines[i].value.y;
        D_8013F8D0.lines[i].value.unk28 = def.lines[i].value.unk28;
        D_8013F8D0.lines[i].value.unk2A = def.lines[i].value.unk2A;
        D_8013F8D0.lines[i].value.unk2C = def.lines[i].value.unk2C;
        if (def.lines[i].value.color == -1) {
            D_8013F8D0.lines[i].value.color = 0;
        } else {
            D_8013F8D0.lines[i].value.color = def.lines[i].value.color;
        }
        strcpy(D_8013F8D0.lines[i].label.name, def.lines[i].label.name);
        strcpy(D_8013F8D0.lines[i].value.name, def.lines[i].value.name);
    }
    cursor = &D_8013F8D0.cursor;
    func_801322E8(cursor, 1, 2);
    cursor->row = 1;
}

void func_80136690(void) {
    MenuDef def = D_80121FA8;
    s32 lang = D_800A7DB4;
    MenuCursor *cursor;
    s32 i;

    strcpy(def.lines[0].label.name, D_80097D80[lang]);
    strcpy(def.lines[1].label.name, D_80097D9C[lang]);
    D_8013F6B0.unk0 = -1;
    D_8013F6B0.hidden = 0;
    D_8013F6B0.colorA = 0x48C9;
    D_8013F6B0.colorB = 0x2073;
    D_8013F6B0.unk218 = 0;
    D_8013F6B0.lines[4].label.x = 0;
    D_8013F6B0.lines[4].label.y = 0;
    D_8013F6B0.lines[4].label.color = 0;
    D_8013F6B0.lines[4].label.unk28 = 0;
    D_8013F6B0.lines[4].label.color = 0x2073;
    for (i = 0; i < 2; i++) {
        D_8013F6B0.lines[i].label.x = def.lines[i].label.x;
        D_8013F6B0.lines[i].label.y = def.lines[i].label.y;
        D_8013F6B0.lines[i].label.unk28 = def.lines[i].label.unk28;
        D_8013F6B0.lines[i].label.unk2A = def.lines[i].label.unk2A;
        D_8013F6B0.lines[i].label.unk2C = def.lines[i].label.unk2C;
        if (def.lines[i].label.color == -1) {
            D_8013F6B0.lines[i].label.color = 0;
        } else {
            D_8013F6B0.lines[i].label.color = def.lines[i].label.color;
        }
        D_8013F6B0.lines[i].value.x = def.lines[i].value.x;
        D_8013F6B0.lines[i].value.y = def.lines[i].value.y;
        D_8013F6B0.lines[i].value.unk28 = def.lines[i].value.unk28;
        D_8013F6B0.lines[i].value.unk2A = def.lines[i].value.unk2A;
        D_8013F6B0.lines[i].value.unk2C = def.lines[i].value.unk2C;
        if (def.lines[i].value.color == -1) {
            D_8013F6B0.lines[i].value.color = 0;
        } else {
            D_8013F6B0.lines[i].value.color = def.lines[i].value.color;
        }
        strcpy(D_8013F6B0.lines[i].label.name, def.lines[i].label.name);
        strcpy(D_8013F6B0.lines[i].value.name, def.lines[i].value.name);
    }
    cursor = &D_8013F6B0.cursor;
    func_801322E8(cursor, 1, 2);
    cursor->row = 0;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 4 instructions are in another order or use other registers */
static __inline__ void drawCell(TitleGridSet *set, TitleGrid *grid, s32 cell) {
    s32 x = cell % grid->columns * grid->width + grid->x;
    s32 y = cell / grid->columns * grid->height + grid->y;

    if (cell < set->lit) {
        func_80036F18(grid->image, (y << 0x10) | (x & 0xFFFF), 1, grid->colors[0]);
    } else {
        func_80036F18(grid->image, (y << 0x10) | (x & 0xFFFF), 1, grid->colors[1]);
    }
}

void func_801368A0(void) {
    Image image = D_80122068;
    s32 i, j, k;
    s32 lit, previous;

    func_8003D2EC(0x808080);
    func_8003D194(0x78, 0x1A);
    if (D_801391B4 != 0) {
        func_8003CAE0(D_80122074, D_800972C8[D_800A7DB4]);
    } else {
        func_8003CAE0(D_80122074, D_800972E4[D_800A7DB4]);
    }
    func_8003D194(0xE8, 0x1A);
    if (D_801391B4 != 0) {
        func_8003CAE0(D_80122074, D_800972E4[D_800A7DB4]);
    } else {
        func_8003CAE0(D_80122074, D_80097300[D_800A7DB4]);
    }
    func_80036F18(&image, 0x1A00D0, 1, 0x64808080);
    func_8012F7B0(0x78, 0x12, 0xB4, 0x2073);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 18; j++) {
            for (k = 0; k < 3; k++) {
                drawCell(&D_801386E0[i], &D_801386E0[i].grids[k], j);
            }
        }
    }
    if ((D_801387A8++ & 3) == 0) {
        lit = D_801386E0[0].lit;
        D_801386E0[1].lit = lit;
        previous = lit;
        lit++;
        D_801386E0[0].lit = lit;
        if (previous >= 18) {
            D_801386E0[1].lit = 0;
            D_801386E0[0].lit = 0;
        }
    }
}
#else
INCLUDE_ASM("asm/title/nonmatchings/title", func_801368A0);
#endif

static __inline__ void drawSprite(void *def, s16 x, s16 y, s32 arg3, s32 color) {
    func_80036F18(def, (y << 0x10) | (x & 0xFFFF), arg3, color);
}

void func_80136B5C(void) {
    Vec3 sp10;
    Vec3 sp20;
    Vec3 sp30;
    s32 var_v1;

    sp10 = *(Vec3 *) D_801220CC;
    sp20 = *(Vec3 *) D_801220D8;
    sp30 = *(Vec3 *) D_801220E4;
    if (D_800A7DB4 == 5) {
        var_v1 = ((s32) (0x140 - (s16) sp30.z) / 2) + 0x14;
    } else {
        var_v1 = (s32) (0x140 - (s16) sp30.z) / 2;
    }
    drawSprite(&sp30, var_v1, 0x4C, 1, 0x808080);
    func_80036F18(&sp10, 0x670000, 1, 0x808080);
    func_80036F18(&sp20, 0x670100, 1, 0x808080);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
}

void func_80136CC0(void) {
    Vec3 sp10;
    Vec3 sp20;
    Vec3 sp30;
    Vec3 sp40;

    sp10 = *(Vec3 *) D_80122114;
    sp20 = *(Vec3 *) D_80122120;
    sp30 = *(Vec3 *) D_8012212C;
    sp40 = *(Vec3 *) D_80122138;
    func_80036F18(&sp30, 0x4A0000, 1, 0x808080);
    func_80036F18(&sp40, 0x4A0100, 1, 0x808080);
    if (func_80134930() == 1) {
        func_80137C70(&sp10);
    } else {
        func_80137C70(&sp20);
    }
}

s32 func_80136DBC(void) {
    return func_80132358(&D_8013F454, D_8013F454.col, D_8013F454.row) % 2;
}

s32 func_80136DFC(void) {
    TextMenu *ptr1;

    func_80135EA0(0);
    ptr1 = &D_8013F270;
    return func_80131B94(&ptr1->cursor);
}

void func_80136E2C(void) {
    func_801354B4(&D_8013F270);
    func_80137B08();
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    func_8012F340();
}

s32 func_80136E74(void) {
    TextMenu *ptr = &D_8013F270;

    return func_80132358(&ptr->cursor, ptr->cursor.col, ptr->cursor.row) == 0;
}

void func_80136EA4(void) {
    if (D_801391B4 != 0) {
        func_80135A08();
        return;
    }
    func_80135C54();
}

s32 func_80136EE0(void) {
    TextMenu *ptr1;

    func_80135EA0(1);
    ptr1 = &D_8013F490;
    return func_80131B94(&ptr1->cursor);
}

void func_80136F10(void) {
    func_801354B4(&D_8013F490);
    func_80137B08();
    func_8012F7B0(0x3C, 0x4A, 0xF0, 0x48C9);
    func_8012F7B0(0x3C, 0x83, 0xF0, 0x2073);
    func_8012F7B0(0x3C, 0xA9, 0xF0, 0x2073);
    func_8012F340();
}

void func_80136F80(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80121F30;
    func_80137C24(&sp10);
    func_80137A18();
}

s32 func_80136FC8(void) {
    TextMenu *ptr;
    TextMenu *ptr2;

    if (func_80134930() != 1) {
        ptr2 = &D_8013F490;
        return (func_80132358(&D_8013F490.cursor, ptr2->cursor.col, ptr2->cursor.row) != 0) * 0x10;
    }
    ptr = &D_8013F270;
    return ((func_80132358(&D_8013F270.cursor, ptr->cursor.col, ptr->cursor.row) >> 1) != 0) * 0x10;
}

void func_80137038(void) {
    func_80136690();
    D_8013F8A8 = 1;
}

void func_80137060(void) {
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_80121F58;
    sp20 = *(Vec3 *) D_80121F64;
    func_80137C24(D_801391B4 == 0 ? &sp10 : &sp20);
    func_801378C4();
}

s32 func_801370E4(void) {
    func_80135EA0(6);
    return func_80137570();
}

s32 func_8013710C(void) {
    TextMenu *ptr = &D_8013F6B0;

    return func_80132358(&ptr->cursor, ptr->cursor.col, ptr->cursor.row) == 0;
}

s32 func_8013713C(void) {
    switch (D_801386B8) {
    case 0:
        func_80130420();
        D_801386B8 = 1;
        break;
    case 1:
        func_801302C4();
        func_80130538(D_80138E98.port, D_80138E98.entries, 0x200, 0x180);
        D_801386B8 = 2;
        break;
    case 2:
        *(TitleSaveHead *) D_8013FFA0 = **(TitleSaveHead **) &D_80138EA8;
        func_8013037C();
        D_801386B8 = 0;
        func_80137038();
        return 1;
    }
    return 0;
}

s32 func_80137238(void) {
    TitlePager *pager = (TitlePager *) D_8013FBC0;

    return ((u32) (((TitlePage *) pager)[pager->page].kind - 3) < 0x13U) ^ 1;
}

void func_80137278(void) {
    func_80137CDC((s8 *) D_8013FBC0);
    D_8013F8A8 = 0;
}

void func_801372A0(void) {
    D_80140134 = 0;
}

void func_801372AC(void) {
}

s32 func_801372B4(void) {
    func_80135EA0(4);
    return func_801380A0(D_8013FBC0);
}

void func_801372E0(void) {
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_80121F58;
    sp20 = *(Vec3 *) D_80121F70;
    func_80137C24(D_801391B4 == 0 ? &sp10 : &sp20);
    func_801375A0();
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
    func_80137F78(D_8013FBC0);
}

void func_801373BC(void) {
    u8 *name = ((TitleNames *) D_8013FBC0)->names[((TitleNames *) D_8013FBC0)->current];

    if (strlen(name) != 0) {
        func_801330EC(D_8013FAF0, 0, 0, name, 8);
    } else {
        func_801330EC(D_8013FAF0, 0, 0, D_80121FA0, 6);
    }
}

s32 func_80137454(void) {
    func_80135EA0(3);
    return func_801327F8(D_8013FAF0);
}

void func_80137480(void) {
    func_80133158(D_8013FAF0, 0, 0);
}

s32 func_801374AC(s32 arg0) {
    return ((struct { u8 pad[0x60]; struct { s16 a, b, c, d; } e[1]; } *) D_8013FAF0)->e[arg0].c;
}

s32 func_801374C8(void) {
    TextMenu *ptr1;

    func_80135EA0(5);
    ptr1 = &D_8013F8D0;
    return func_80131B94(&ptr1->cursor);
}

void func_801374F8(void) {
    func_80135354(&D_8013F8D0);
    func_80136B5C();
}

s32 func_80137524(void) {
    TextMenu *ptr = &D_8013F8D0;

    return func_80132358(&ptr->cursor, ptr->cursor.col, ptr->cursor.row) == 0;
}

void func_80137554(void) {
    D_8013F8A8 = 1;
}

void func_80137564(void) {
    D_8013F8A8 = 0;
}

s32 func_80137570(void) {
    TextMenu *ptr1;

    func_80135EA0(2);
    ptr1 = &D_8013F6B0;
    return func_80131B94(&ptr1->cursor);
}

void func_801375A0(void) {
    func_80135354(&D_8013F6B0);
}

s32 func_801375C4(void) {
    TextMenu *ptr = &D_8013F6B0;

    return func_80132358(&ptr->cursor, ptr->cursor.col, ptr->cursor.row) == 0;
}

void func_801375F4(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_801220A8;
    func_80137C70(&sp10);
}

void func_80137634(void) {
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_801220B4;
    sp20 = *(Vec3 *) D_801220C0;
    func_80137C24(D_801391B4 == 0 ? &sp10 : &sp20);
    func_801368A0();
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
}

void func_80137704(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_801220F0;
    func_80137C70(&sp10);
}

void func_80137744(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_801220FC;
    func_80137C70(&sp10);
}

void func_80137784(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122108;
    func_80137C70(&sp10);
}

void func_801377C4(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122144;
    func_80137C70(&sp10);
}

void func_80137804(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122150;
    func_80137C70(&sp10);
}

void func_80137844(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_8012215C;
    func_80137C70(&sp10);
}

void func_80137884(void) {
    Vec3 sp10;

    sp10 = *(Vec3 *) D_80122168;
    func_80137C70(&sp10);
}

void func_801378C4(void) {
    func_801375A0();
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D2EC(0x2073);
    func_8003D194(0x78, 0x18);
    func_8013471C(D_8013FDA0, 0x7C, 0x18, 0x48C9);
    func_8012F7B0(0x78, 0x14, 0xB4, 0x2073);
    func_8012F7B0(0x78, 0x34, 0xB4, 0x2073);
    func_8003D410();
}

void func_801379A0(void) {
    func_801375A0();
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
    func_80137DF8(D_8013FBC0);
}

void func_80137A18(void) {
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
}

void func_80137A7C(s32 arg0) {
    Vec3 sp10 = *(Vec3 *) D_80122078;
    Vec3 sp20 = *(Vec3 *) D_80122084;

    if (arg0 == 0) {
        drawSprite(&sp10, 0x12, 0x12, 1, 0x64808080);
    } else if (arg0 == 0x10) {
        drawSprite(&sp20, 0x12, 0x12, 1, 0x64808080);
    }
}

void func_80137B08(void) {
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_80122078;
    sp20 = *(Vec3 *) D_80122084;
    func_80036F18(&sp10, 0x61003C, 1, 0x64808080);
    func_80036F18(&sp20, 0x87003C, 1, 0x64808080);
}

void func_80137B98(void) {
    Vec3 sp10;
    Vec3 sp20;

    sp10 = *(Vec3 *) D_80122090;
    sp20 = *(Vec3 *) D_8012209C;
    func_80036F18(&sp10, 0x5E0000, 1, 0x64808080);
    func_80036F18(&sp20, 0x5E0100, 1, 0x64808080);
}

void func_80137C24(TitleObj_80137C24 *arg0) {
    drawSprite(arg0, (0x140 - arg0->unk8) / 2, 0x67, 1, 0x808080);
}

void func_80137C70(TitleObj_80137C24 *arg0) {
    func_80137C24(arg0);
    func_8012F974(1);
    func_8012F974(2);
    func_8012F974(7);
    func_8012F6B0(1);
    func_8012F7B0(0x14, 0xBC, 0x118, 0x48C9);
    func_80137A7C(D_80138E98.port);
    func_80137B98();
}

static __inline__ void setColor(s32 *dst, s32 color) {
    *dst = color;
}

void func_80137CDC(TitleSlotMenu *menu) {
    TitleNameList names = *(TitleNameList *) D_801221B8;
    TitleSlot *slots = menu->slots;
    s32 i;

    for (i = 0; i < 5; i++) {
        memset((s8 *) &slots[i], 0, 0x40);
        slots[i].x = 0x78 + i * 0x27;
        slots[i].y = 0x40;
        {
            TitleName *src = (TitleName *) (i * 0xC + (s32) &names);
            slots[i].name.a = src->a;
            slots[i].name.b = src->b;
            slots[i].name.c = src->c;
        }
    }
    setColor(&menu->colors[0], 0x48C9);
    setColor(&menu->colors[1], 0x2073);
    func_801322E8((TitleObj_801322E8 *) menu->pad1A4, D_801391C4, 1);
}

static __inline__ void drawFrame(s32 x, s32 y, s32 size, s32 color) {
    func_8012F7B0(x, y, size, color);
    func_8012F7B0(x, y + size, size, color);
    func_8012F810(x, y, size, color);
    func_8012F810(x + size, y, size, color);
}

static __inline__ void drawName(TitleSlot *slot, s32 width, s32 color) {
    func_80036F18(&slot->name, ((u16) slot->y << 0x10) | (u16) slot->x, width, color);
}

void func_80137DF8(TitleSlotMenu *menu) {
    s32 i;

    for (i = 0; i < 5; i++) {
        if (i < menu->count) {
            if (menu->selected == i) {
                func_801254CC(&menu->slots[i], 0x78, 0x18, menu->colors[0]);
                if (menu->hidden == 0) {
                    drawName(&menu->slots[i], menu->slots[i].width, menu->colors[func_80131A9C()]);
                }
            } else if (menu->hidden == 0) {
                drawName(&menu->slots[i], menu->slots[i].width, menu->colors[1]);
            }
        } else if (menu->hidden == 0) {
            drawFrame(menu->slots[i].x, menu->slots[i].y, 0x18, menu->colors[1]);
        }
    }
}

void func_80137F78(TitleSlotMenu *menu) {
    s32 i;

    for (i = 0; i < 5; i++) {
        if (i < menu->count) {
            if (menu->selected == i) {
                func_801254CC(&menu->slots[i], 0x78, 0x18, menu->colors[0]);
                func_80036F18(&menu->slots[i].name, ((u16) menu->slots[i].y << 0x10) | (u16) menu->slots[i].x, menu->slots[i].width, menu->colors[0]);
            } else {
                func_80036F18(&menu->slots[i].name, ((u16) menu->slots[i].y << 0x10) | (u16) menu->slots[i].x, menu->slots[i].width, menu->colors[1]);
            }
        } else {
            drawFrame(menu->slots[i].x, menu->slots[i].y, 0x18, menu->colors[1]);
        }
    }
}

s32 func_801380A0(TitleObj_80137DF8 *arg0) {
    arg0->unk1CC = 0;
    return func_80131B94((u8 *) arg0 + 0x1A4);
}

u8 D_80121F58[12] IN_RODATA = { 22, 2, 0, 225, 0, 14, 41, 59, 0, 1, 13, 0 };

u8 D_80121F64[12] IN_RODATA = { 21, 2, 0, 225, 0, 210, 183, 58, 0, 1, 14, 0 };

u8 D_80121F70[12] IN_RODATA = { 21, 2, 0, 225, 0, 98, 175, 58, 0, 1, 14, 0 };

u8 D_80121F7C[12] IN_RODATA = { 22, 2, 0, 225, 0, 70, 45, 59, 0, 1, 13, 0 };

u8 D_80121F88[12] IN_RODATA = { 22, 2, 0, 225, 0, 112, 168, 59, 0, 1, 13, 0 };

u8 D_80121F94[12] IN_RODATA = { 22, 2, 0, 225, 0, 84, 46, 59, 0, 1, 14, 0 };

u8 D_80121FA0[8] IN_RODATA = "LESTER";

MenuDef D_80121FA8 IN_RODATA = {
    {
        { { "OK", 20, 56, -1, 0, 0, 0, 0 }, { { 0 }, 0, 0, -1, 0, 0, 0, 0 } },
        { { "CANCEL", 20, 74, -1, 0, 0, 0, 0 }, { { 0 }, 0, 0, -1, 0, 0, 0, 0 } },
    },
};

Image D_80122068 IN_RODATA = { 0xE1000217, 0x3C315400, 0x000A000C };

u8 D_80122074[4] IN_RODATA = "%s";

u8 D_80122078[12] IN_RODATA = { 23, 2, 0, 225, 0, 0, 175, 59, 92, 0, 31, 0 };

u8 D_80122084[12] IN_RODATA = { 23, 2, 0, 225, 0, 32, 176, 59, 92, 0, 31, 0 };

u8 D_80122090[12] IN_RODATA = { 23, 2, 0, 225, 0, 144, 178, 59, 0, 1, 97, 0 };

u8 D_8012209C[12] IN_RODATA = { 24, 2, 0, 225, 0, 144, 179, 59, 63, 0, 97, 0 };

u8 D_801220A8[12] IN_RODATA = { 21, 2, 0, 225, 0, 42, 171, 58, 0, 1, 13, 0 };

u8 D_801220B4[12] IN_RODATA = { 21, 2, 0, 225, 0, 28, 170, 58, 0, 1, 14, 0 };

u8 D_801220C0[12] IN_RODATA = { 21, 2, 0, 225, 0, 14, 169, 58, 0, 1, 14, 0 };

u8 D_801220CC[12] IN_RODATA = { 22, 2, 0, 225, 0, 126, 169, 59, 0, 1, 13, 0 };

u8 D_801220D8[12] IN_RODATA = { 22, 2, 0, 225, 0, 140, 169, 59, 64, 0, 13, 0 };

u8 D_801220E4[12] IN_RODATA = { 21, 2, 0, 225, 0, 56, 172, 58, 0, 1, 13, 0 };

u8 D_801220F0[12] IN_RODATA = { 21, 2, 0, 225, 0, 70, 173, 58, 0, 1, 14, 0 };

u8 D_801220FC[12] IN_RODATA = { 21, 2, 0, 225, 0, 168, 180, 58, 0, 1, 14, 0 };

u8 D_80122108[12] IN_RODATA = { 22, 2, 0, 225, 0, 56, 44, 59, 0, 1, 14, 0 };

u8 D_80122114[12] IN_RODATA = { 21, 2, 0, 225, 0, 140, 178, 58, 0, 1, 14, 0 };

u8 D_80122120[12] IN_RODATA = { 21, 2, 0, 225, 0, 196, 182, 58, 0, 1, 14, 0 };

u8 D_8012212C[12] IN_RODATA = { 22, 2, 0, 225, 0, 154, 170, 59, 0, 1, 14, 0 };

u8 D_80122138[12] IN_RODATA = { 22, 2, 0, 225, 0, 168, 171, 59, 64, 0, 14, 0 };

u8 D_80122144[12] IN_RODATA = { 22, 2, 0, 225, 0, 28, 42, 59, 0, 1, 14, 0 };

u8 D_80122150[12] IN_RODATA = { 21, 2, 0, 225, 0, 112, 176, 58, 0, 1, 14, 0 };

u8 D_8012215C[12] IN_RODATA = { 22, 2, 0, 225, 0, 42, 43, 59, 0, 1, 14, 0 };

u8 D_80122168[12] IN_RODATA = { 21, 2, 0, 225, 0, 84, 174, 58, 0, 1, 14, 0 };

const char D_80122174[] IN_RODATA = "(%4d)\n";

const char D_8012217C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012218C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801221A0[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_801221B8[60] IN_RODATA = {
    24, 2, 0, 225, 0, 0, 40, 60, 24, 0, 24, 0, 24, 2, 0, 225, 0, 24, 41, 60, 24, 0, 24, 0, 24, 2, 0, 225,
    0, 48, 42, 60, 24, 0, 24, 0, 24, 2, 0, 225, 0, 72, 43, 60, 24, 0, 24, 0, 24, 2, 0, 225, 0, 96, 44, 60,
    24, 0, 24, 0,
};
