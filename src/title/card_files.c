#include "common.h"
#include "card_files.h"
#include "card.h"
#include "card_request.h"
#include "globals.h"
#include "text_menu.h"
#include "debug.h"

SaveMagic D_80121700 IN_RODATA = { { 83, 67 } };

IconClut D_801381D4 = {
    {
        1090,
        5287,
        23221,
        22164,
        20050,
        17936,
        15822,
        13708,
        7366,
        4195,
        32767,
        17969,
        2089,
        13291,
        11594,
        33825,
    },
};

IconFrame D_801381F4 = {
    {
        4369,  4369, 4369,  4369,  256,   16,    4097,  256,   4369,  4369,  4369,  4369,  96,
        24576, 0,    1536,  2048,  32768, 0,     128,   16384, 32768, 0,     4,     0,     24582,
        24576, 0,    0,     128,   2048,  0,     26758, 1024,  64,    26758, 0,     24704, 2048,
        0,     0,    32774, 24576, 0,     16384, 32768, 0,     4,     2048,  24576, 0,     128,
        4369,  4369, 4369,  4369,  256,   16,    4097,  256,   4369,  4369,  4369,  4369,
    },
};

IconFrame D_80138274 = {
    {
        4369,  4369, 4369,  4369,  16,    4097,  256,   16,    4369,  4369,  4369,  4369,  128,
        32768, 0,    2048,  1024,  32768, 0,     64,    24576, 24576, 0,     6,     0,     32776,
        32768, 0,    0,     64,    1024,  0,     34440, 1536,  96,    34920, 0,     32832, 1024,
        0,     0,    24584, 32768, 0,     24576, 32768, 0,     6,     1024,  32768, 0,     64,
        4369,  4369, 4369,  4369,  16,    4097,  256,   16,    4369,  4369,  4369,  4369,
    },
};

IconFrame D_801382F4 = {
    {
        4369,  4369, 4369,  4369,  4097,  256,   16,    4097,  4369,  4369,  4369,  4369,  64,
        32768, 0,    1024,  1536,  24576, 0,     96,    32768, 32768, 0,     8,     0,     32772,
        16384, 0,    0,     96,    1536,  0,     34920, 2048,  128,   34440, 0,     32864, 1536,
        0,     0,    32772, 16384, 0,     32768, 24576, 0,     8,     1536,  32768, 0,     96,
        4369,  4369, 4369,  4369,  4097,  256,   16,    4097,  4369,  4369,  4369,  4369,
    },
};

IconClut D_80138374 = {
    {
        32768,
        65535,
        61307,
        58136,
        54965,
        50737,
        47566,
        44395,
        40167,
        36996,
        33825,
        3122,
        44743,
        7653,
        2404,
        9469,
    },
};

IconFrame D_80138394 = {
    {
        0,     0,     0,     0,     0,     17200, 1876,  0,     32768, 17187, 30292, 8,     20480,
        45857, 30299, 8,     21264, 45857, 30299, 1896,  24336, 37938, 30297, 1976,  7984,  8721,
        25923, 1976,  10816, 56810, 44782, 2216,  36688, 52322, 35565, 2232,  36704, 12820, 34661,
        2232,  0,     34374, 34952, 0,     0,     25626, 43143, 0,     0,     25770, 39559, 0,
        28688, 26536, 43671, 1961,  37632, 43690, 43690, 138,   32768, 17239, 34661, 9,
    },
};

IconFrame D_80138414 = {
    {
        0,     0,     0,     0,     0,     13392, 1347,  0,     32768, 4935,  29745, 8,     32768,
        45894, 25659, 8,     34656, 62278, 25663, 1656,  35680, 37702, 25657, 1720,  27504, 4660,
        17185, 1974,  31344, 57066, 44781, 1959,  36704, 52581, 23260, 1784,  35712, 4935,  29745,
        2232,  0,     13688, 34659, 0,     0,     9352,  43057, 0,     0,     9896,  39537, 0,
        28736, 19112, 43667, 1193,  38144, 43690, 43690, 90,    32768, 17239, 34661, 9,
    },
};

IconFrame D_80138494 = {
    {
        0,     0,     0,     0,     0,     22400, 1365,  0,     36864, 18056, 21300, 8,     36864,
        46712, 12859, 7,     38512, 46712, 4667,  309,   39792, 38520, 9033,  501,   35696, 17767,
        4643,  1009,  35456, 61162, 44509, 1186,  39808, 55944, 16076, 1528,  39808, 18040, 21283,
        1784,  0,     30856, 25142, 0,     0,     26792, 42037, 0,     0,     26794, 39493, 0,
        28784, 31146, 43671, 425,   38912, 43690, 43690, 58,    32768, 17239, 34661, 9,
    },
};

IconClut D_80138514 = {
    {
        32768,
        20282,
        16055,
        12884,
        10771,
        8624,
        7533,
        6442,
        5351,
        3171,
        7353,
        5232,
        25420,
        16935,
        8482,
        4169,
    },
};

IconFrame D_80138534 = {
    {
        0,     0,     0,     0,     512,   0,     0,     96,    33024, 21328, 135,   121,   28928,
        12560, 2439,  121,   27136, 37923, 39049, 136,   56064, 37915, 55433, 153,   42496, 15020,
        40183, 153,   46448, 48590, 40655, 2441,  12608, 52394, 40940, 2169,  29824, 48586, 40655,
        2441,  45056, 27372, 40183, 9,     0,     17067, 40838, 0,     0,     16752, 2438,  0,
        64,    17920, 135,   2457,  38144, 0,     0,     153,   24576, 12580, 34917, 9,
    },
};

IconFrame D_801385B4 = {
    {
        0,     0,     0,     0,     1024,  0,     0,     64,    38144, 17920, 100,   89,    34048,
        4992,  2097,  88,    26368, 29557, 22329, 118,   55040, 29547, 46649, 125,   34816, 6844,
        52129, 136,   30848, 44494, 60634, 2168,  17792, 51894, 27564, 2132,  22144, 44267, 48842,
        2149,  61440, 23246, 60581, 15,    0,     5055,  64305, 0,     0,     9840,  1890,  0,
        112,   18176, 116,   1945,  38400, 0,     0,     105,   32768, 4951,  34097, 9,
    },
};

IconFrame D_80138634 = {
    {
        0,     0,     0,     0,     1536,  0,    0,     16,    38656, 30720, 86,    40,    38656,
        30864, 581,   55,    34816, 39049, 4937, 162,   39168, 39053, 45641, 189,   39168, 32713,
        51877, 106,   39056, 64745, 60635, 1883, 38784, 52985, 43724, 1043,  39056, 64745, 44251,
        2119,  36864, 36809, 52903, 11,    0,    30969, 47654, 0,     0,     26768, 1812,  0,
        39312, 30720, 100,   1024,  39168, 0,    0,     89,    36864, 22152, 16915, 6,
    },
};

s32 D_801386B4 = 0;

void func_801335B4(SaveHeader *header, s32 blocks)
{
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
void func_8013387C(SaveHeader *header, s32 blocks)
{
    memset(header, 0, 0x200);
    header->magic = D_80121700;
    header->type = 0x13;
    header->blocks = blocks;
    memset(header->reserved, 0, 0x1C);
    switch (func_80063BE0())
    {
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
void func_80133DFC(SaveHeader *header, SaveTitle *save)
{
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

    if (info->zone < 3 || info->zone > 21)
    {
        strcpy(zone, "\x81\x48\x82\x79\x82\x6E\x82\x6D\x82\x64"); /* ?ZONE */
    }
    else
    {
        strcpy(zone, zones[info->zone - 3]);
    }
    if (info->isHard == 0)
    {
        strcpy(level, levels[0]);
    }
    else
    {
        strcpy(level, levels[1]);
    }
    memset(name, 0, 9);
    for (i = 0; i < 8; i++)
    {
        strcat(name, letters[func_80135120(i)]);
    }
    sprintf(header->title, "%s%s%s%s%s%s", prefix, zone, "\x81\x40", name, "\x81\x40", level);
}

/* writes the title of a saved replay in Shift-JIS: [VIEW], time and points */
void func_80134028(SaveHeader *header, ReplayTitle *save)
{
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

    if (hours >= 100)
    {
        sprintf(time, "%s%s%s%s%s%s%s%s%s", digits[9], digits[9], "\x81\x46", digits[5], digits[9],
                "\x81\x66", digits[5], digits[9], "\x81\x68");
    }
    else if (hours <= 0)
    {
        sprintf(time, "%s%s%s%s%s%s%s%s%s", "\x81\x40", "\x81\x40", "\x81\x40",
                spaced[(TO_MINUTES(frames) - hours * 60) / 10], digits[TO_MINUTES(frames) % 10], "\x81\x66",
                spaced[(TO_SECONDS(frames) - TO_MINUTES(frames) * 60) / 10], digits[TO_SECONDS(frames) % 10],
                "\x81\x68");
    }
    else
    {
        sprintf(time, "%s%s%s%s%s%s%s%s%s", spaced[hours / 10], digits[hours % 10], "\x81\x46",
                spaced[(TO_MINUTES(frames) - hours * 60) / 10], digits[TO_MINUTES(frames) % 10], "\x81\x66",
                spaced[(TO_SECONDS(frames) - TO_MINUTES(frames) * 60) / 10], digits[TO_SECONDS(frames) % 10],
                "\x81\x68");
    }
    value = save->accuracy * 100 / 0x1000;
    unit = 1;
    for (i = 0; i < 3; i++)
    {
        if (i == 0)
        {
            points[i] = digits[value / unit % 10];
        }
        else if (value / unit % 10 != 0)
        {
            points[i] = spaced[value / unit % 10];
        }
        else
        {
            points[i] = digits[0];
        }
        unit *= 10;
    }
    sprintf(header->title, "%s%s%s%s%s%s%s", "\x81\x79\x82\x75\x82\x68\x82\x64\x82\x76\x81\x7A", time,
            "\x82\x60\x82\x6F\x81\x40", points[2], points[1], points[0], "\x82\x6F\x82\x73\x82\x72");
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

void func_801345F0(void)
{
    s32 used[15];
    s32 i;
    s32 slot = -1;
    s32 len = strlen(D_801390AC);

    if (func_80134930() == 1)
    {
        strcpy(D_801390AC - 0x200, D_801390AC);
        return;
    }
    for (i = 14; i >= 0; i--)
    {
        used[i] = 0;
    }
    for (i = 0; i < D_80138E98.count; i++)
    {
        used[((CardFile *) D_80138E98.entries)[i].name[len] - '0'] = 1;
    }
    for (i = 0; i < 15; i++)
    {
        if (used[i] == 0)
        {
            slot = i;
            break;
        }
    }
    sprintf(D_80138EAC, D_80121AFC, D_80138EAC + 0x200, slot);
}

void func_8013471C(TitleObj_8013471C *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 time = arg0->unk260;

    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D2EC(0x808080);
    func_8003D2EC(arg3);
    func_8003D194(arg1 + 4, arg2 + 3);
    if (time > 0xA4CB7F)
    {
        func_8003CAE0(D_80121B18, D_80096A40[D_800A7DB4]);
    }
    else
    {
        s32 hours = time / 108000;
        s32 minutes = time / 1800;
        func_8003CAE0(D_80121B24, D_80096A40[D_800A7DB4], hours, minutes - hours * 0x3C,
                      time / 30 - minutes * 0x3C);
    }
    func_8003D194(arg1 + 4, arg2 + 0xB);
    if (time != 0)
    {
        func_8003CAE0(D_80121B34, func_80025AD8(arg0->unk264, arg0->unk268));
    }
    else
    {
        func_8003CAE0(D_80121B34, D_800978CC[D_800A7DB4]);
    }
    func_8003D410();
}

void func_801348E4(CardRequest *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6)
{
    arg0->port = arg1;
    arg0->offset = arg2;
    arg0->size = arg3;
    func_801301F4(arg5, arg6, arg4);
    arg0->unk334 = (u16) D_80121AF8;
}

s32 func_80134930(void)
{
    return bcmp((u8 *) &D_801390AC, &D_80121B04, 0x13) == 0;
}

static __inline__ s32 padButtons(void)
{
    PadState *pad = &D_8009C590[0];

    return (pad->buttons[0] << 8) | pad->buttons[1];
}

static __inline__ s32 padButtonsB(void)
{
    PadState *pad = &D_8009C5A0[0];

    return (pad->buttons[0] << 8) | pad->buttons[1];
}

static __inline__ void setState(s32 v)
{
    D_801386B4 = v;
}

s32 func_80134960(void)
{
    s32 state = D_801386B4;
    s32 ret = 0;
    CardRequest *g;
    CardRequest *h;

    switch (state)
    {
    case 0:
        func_801345F0();
        g = &D_80138E98;
        if (g->unk31C != 0)
        {
            func_8013387C((SaveHeader *) D_80139350, 1);
            func_8007C4D8((s32) D_80139350);
            func_80134028((SaveHeader *) D_80139350, (ReplayTitle *) D_80139350);
            if (g->count == 0)
            {
                func_801304D8();
            }
            else
            {
                func_80130478();
            }
        }
        else
        {
            func_80130448();
        }
        setState(1);
        break;
    case 1:
        if (func_8007C660(D_80139350) != 0)
        {
            if (D_801391B4 == 0)
            {
                func_8007C58C((s32) D_80139350);
            }
            ret = 1;
        }
        else
        {
            h = &D_80138E98;
            h->unk320 = state;
            if (h->unk324 == 0)
            {
                if (h->unk31C == 0)
                {
                    func_80135220();
                }
                else
                {
                    func_80135240();
                }
                if (padButtons() != 0 && padButtonsB() == 0)
                {
                    D_801391B8 = 0;
                    ret = 2;
                }
                else
                {
                    ret = 0;
                }
            }
            else
            {
                ret = 2;
            }
        }
        break;
    }
    if (ret != 0)
    {
        setState(0);
    }
    return ret;
}

s32 func_80134B14(void)
{
    s32 state = D_8013F268;
    s32 ret = 0;
    CardRequest *g;
    CardRequest *h;

    switch (state)
    {
    case 0:
        func_801345F0();
        g = &D_80138E98;
        if (g->unk31C != 0)
        {
            func_8013387C((SaveHeader *) D_80139350, 1);
            func_8007C4D8((s32) D_80139350);
            func_80134028((SaveHeader *) D_80139350, (ReplayTitle *) D_80139350);
            if (g->count == 0)
            {
                func_801304D8();
            }
            else
            {
                func_80130478();
            }
        }
        else
        {
            func_80130448();
        }
        D_8013F268 = 1;
        break;
    case 1:
        if (func_8007C660(D_80139350) != 0)
        {
            if (D_801391B4 == 0)
            {
                func_8007C58C((s32) D_80139350);
            }
            ret = 1;
        }
        else
        {
            h = &D_80138E98;
            h->unk320 = state;
            if (h->unk324 == 0)
            {
                if (h->unk31C == 0)
                {
                    func_80135220();
                }
                else
                {
                    func_80135240();
                }
                if (padButtons() != 0 && padButtonsB() == 0)
                {
                    D_801391B8 = 0;
                    ret = 2;
                }
                else
                {
                    ret = 0;
                }
            }
            else
            {
                ret = 2;
            }
        }
        break;
    }
    return ret;
}
