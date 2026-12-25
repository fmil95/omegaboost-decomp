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
