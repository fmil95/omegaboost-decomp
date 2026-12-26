#include "common.h"
#include "logo.h"
#include "cdcheck.h"

s32 D_80120000 IN_RODATA = 31;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120088[] IN_RODATA = "(%4d)\n";

const char D_80120090[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801200A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801200B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801200CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801200E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801200F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u32 D_8012010C[20] = {
    0xA65BDF7A, 0xCEBD8765, 0xFABCE5CA, 0xB65D765B, 0xA76DF876, 0xAB76DF5A, 0xE7ECA7B7, 0x4FACBE65,
    0x4ACBE6A5, 0xBDF6A5B4, 0xEFCB6D54, 0xFACBEF6B, 0xAD5F46CB, 0xA5EBA6D5, 0xA65BDF7A, 0xCEBD8765,
    0xFABCE5CA, 0xB65D765B, 0xA76DF876, 0xAB76DF5A,
};

const char D_8012015C[] IN_RODATA = "(%4d)\n";

const char D_80120164[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120174[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120188[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801201A0[] IN_RODATA = "(%4d)\n";

const char D_801201A8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801201B8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801201CC[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_801201E4[16] IN_RODATA = { 18, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

u8 D_801201F4[20] IN_RODATA = { 19, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0 };

s32 D_801220D0[3] = { 0, 0x001C7350, 0x01100000 };

CdCommand D_801220DC[10] = {
    { 1, 0, 1, 3 }, { 7, 0, 1, 5 }, { 2, 3, 1, 3 }, { 22, 0, 1, 5 }, { 14, 1, 1, 3 }, { 25, 1, 4, 3 },
    { 11, 0, 1, 3 }, { 3, 0, 1, 3 }, { 25, 1, 2, 3 }, { 9, 0, 1, 5 },
};

volatile u8 *D_80122104 = (void *)0x1F801800;

volatile u8 *D_80122108 = (void *)0x1F801801;

volatile u8 *D_8012210C = (void *)0x1F801802;

volatile u8 *D_80122110 = (void *)0x1F801803;

u8 D_80122114[8] = { 0 };

u8 D_8012211C[8] = { 0 };

u8 D_80122124[8][2] = { { 0 }, { 6, 5 }, { 12, 10 }, { 18, 15 }, { 24, 20 }, { 30, 25 }, { 35, 30 }, { 40, 34 } };

char D_80122134[] = "-&1)5,8/;1=3>4?5@6";

s32 D_80122148[3] = { 0 };

s32 D_80122154 = 0;

s32 D_80122158[3] = { 0 };

void func_80120370(void) {
    setMainTask(func_801203A4);
}

void func_801203A4(void) {
    s32 v = 1;

    D_8009C5CC = v;
    func_8012175C();
}

static __inline__ void stepColor(Vec3 *spring, s32 stiffness) {
    s32 max;
    s32 pull;

    pull = -spring->z;
    pull *= stiffness;
    spring->x += pull;
    spring->y += spring->x;
    spring->z += spring->y >> 12;
    spring->x = 0;
    if (spring->z < 0) {
        spring->z = 0;
        spring->y = 0;
        spring->x = 0;
    }
    max = 0x1000;
    if (spring->z > max) {
        spring->z = max;
        spring->y = 0;
        spring->x = 0;
    }
}

static __inline__ void stepColors(LOGOQuad4 *quad) {
    s32 i;

    for (i = 0; i < 4; i++) {
        stepColor(&quad->pos[i], 0x14);
        quad->colors[i] = func_80079AF4(0x38202020, quad->owner, quad->pos[i].z);
    }
}

static __inline__ void advance(s32 *index) {
    if (!((nextRandom() >> 0x10) & 0x3F)) {
        (*index)++;
        if (*index >= 4) {
            *index = 0;
        }
    }
}

static __inline__ void kick(Vec3 *spring, s32 force) {
    spring->x += force;
}

void func_801203CC(LOGOQuads *obj) {
    advance(&obj->timer);
    advance(&obj->state);
    kick(&obj->a.pos[obj->timer], 0x1C71C);
    kick(&obj->b.pos[obj->state], 0x1C71C);
    stepColors(&obj->a);
    stepColors(&obj->b);
}

static __inline__ void setWord(s32 *to, s32 word) {
    *to = word;
}

static __inline__ u32 packCorner(s32 corner, s16 x, s16 y) {
    ScratchXY *xy = &((ScratchXY *) 0x1F800000)[corner];

    xy->pos.x = x;
    xy->pos.y = y;
    return xy->packed;
}

static __inline__ void queueTile(PolyG4 *prim) {
    u8 *ot = D_8009C058;

    addPrimFast(ot + 0x88, prim, 8);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_80120668(LOGOQuads *obj) {
    u32 word0;
    u32 word1;
    u32 word2;
    u32 word3;
    s32 x;
    s32 y;
    u32 bit;

    for (y = 0; y < 0x1E0; y += 0x18) {
        bit = 1;
        for (x = 0; x < 0x280; x += 0x1A) {
            if (D_8012010C[y / 0x18] & bit) {
                word0 = packCorner(0, x, y);
                word1 = packCorner(1, x + 0x1A, y);
                word2 = packCorner(2, x, y + 0x18);
                word3 = packCorner(3, x + 0x1A, y + 0x18);
                ((PolyG4 *) D_8009C08C)->xy0 = word0;
                ((PolyG4 *) D_8009C08C)->xy1 = word1;
                ((PolyG4 *) D_8009C08C)->xy2 = word2;
                ((PolyG4 *) D_8009C08C)->xy3 = word3;
                word0 = obj->a.colors[0];
                word1 = obj->a.colors[1];
                word2 = obj->a.colors[2];
                word3 = obj->a.colors[3];
                setWord((s32 *) &((PolyG4 *) D_8009C08C)->color0, word0);
                setWord((s32 *) &((PolyG4 *) D_8009C08C)->color1, word1);
                setWord((s32 *) &((PolyG4 *) D_8009C08C)->color2, word2);
                setWord((s32 *) &((PolyG4 *) D_8009C08C)->color3, word3);
                queueTile((PolyG4 *) D_8009C08C);
            } else {
                word0 = packCorner(0, x, y);
                word1 = packCorner(1, x + 0x1A, y);
                word2 = packCorner(2, x, y + 0x18);
                word3 = packCorner(3, x + 0x1A, y + 0x18);
                ((PolyG4 *) D_8009C08C)->xy0 = word0;
                ((PolyG4 *) D_8009C08C)->xy1 = word1;
                ((PolyG4 *) D_8009C08C)->xy2 = word2;
                ((PolyG4 *) D_8009C08C)->xy3 = word3;
                word0 = obj->b.colors[0];
                word1 = obj->b.colors[1];
                word2 = obj->b.colors[2];
                word3 = obj->b.colors[3];
                setWord((s32 *) &((PolyG4 *) D_8009C08C)->color0, word0);
                setWord((s32 *) &((PolyG4 *) D_8009C08C)->color1, word1);
                setWord((s32 *) &((PolyG4 *) D_8009C08C)->color2, word2);
                setWord((s32 *) &((PolyG4 *) D_8009C08C)->color3, word3);
                queueTile((PolyG4 *) D_8009C08C);
            }
            bit <<= 1;
        }
    }
}

static __inline__ void initQuad(LOGOQuad4 *q, s32 owner) {
    s32 i;

    for (i = 0; i < 4; i++) {
        q->pos[i].x = 0;
        q->pos[i].y = 0;
        q->pos[i].z = 0;
        q->colors[i] = 0x38202020;
    }
    q->owner = owner;
}

LOGOQuads *func_80120838(LogoLanguageMenu *arg0, s32 arg1) {
    LOGOQuads *obj = func_8007A198(arg0, 0x90, func_801203CC, func_80120668, 0);

    initQuad(&obj->a, arg1);
    initQuad(&obj->b, arg1);
    obj->timer = 0;
    obj->state = 0;
    return obj;
}








static __inline__ u8 **getTable(void) {
    return &D_8009C058;
}

void func_80120900(LogoSprite *sprite, s32 pos, s32 depth, u32 color) {
    StripScratch *s = STRIP_SCRATCH;
    POLY_FT4 *prim;

    STRIP_LEFT = sprite->w - 1;
    STRIP_HEIGHT = sprite->h - 1;
    STRIP_POS = pos;
    STRIP_U = sprite->u;
    STRIP_V = sprite->v;
    STRIP_TPAGE = sprite->mode;
    STRIP_CLUT = sprite->clut;
    STRIP_COLOR = color;
    if (STRIP_CODE != 0x2C && STRIP_CODE != 0x2E) {
        STRIP_CODE = 0x2C;
    }
    s->depth = depth;
    if (((s->tpage >> 7) & 3) == 0) {
        s->strip = 0x40;
    } else {
        s->strip = 0x20;
    }
    prim = (POLY_FT4 *) D_8009C08C;
    s->w = 0;
    s->h = sprite->h;
    do {
        if (s->strip < s->left) {
            s->w = s->strip;
        } else {
            s->w = s->left;
        }
        *(u32 *) &prim->r0 = s->color;
        prim->x0 = s->x;
        prim->y0 = s->y;
        prim->x1 = s->x + s->w * 2;
        prim->y1 = s->y;
        prim->x2 = s->x;
        prim->y2 = s->y + s->height * 2;
        prim->x3 = s->x + s->w * 2;
        prim->y3 = s->y + s->height * 2;
        prim->u0 = s->u;
        prim->v0 = s->v;
        prim->clut = s->clut;
        prim->u1 = s->u + s->w;
        prim->v1 = s->v;
        prim->tpage = s->tpage;
        prim->u2 = s->u;
        prim->v2 = s->v + s->height;
        prim->u3 = s->u + s->w;
        prim->v3 = s->v + s->height;
        {
            s32 *ot = (s32 *) *getTable();

            ot += depth + 0x1C;
            addPrimFast(ot, prim, 9);
        }
        prim++;
        s->x += s->strip * 2;
        s->u += s->strip;
        s->left -= s->strip;
    } while (s->left > 0);
    D_8009C08C = (u8 *) prim;
}

static __inline__ void setNextMode(s32 mode) {
    Obj20_2 *game = &D_8009C5B0;
    s32 previous = game->unk0;

    game->unk0 = mode;
    game->unk8 = -1;
    game->unkC = 0;
    game->unk4 = previous;
}

static __inline__ void setMainStep(s32 step, s32 mode) {
    MainTask *task = &D_800A7940;

    task->unk14 = mode;
    task->unk4 = step;
}

static __inline__ void setLanguage(s32 language) {
    D_800A7DB4 = language;
}

void func_80120BA4(LogoLanguageMenu *menu) {
    switch (menu->state) {
    case 0:
        menu->state = 1;
        menu->timer = 0x1E;
        func_800579BC(menu, D_801201E4);
    case 1:
        if (isPadRepeated(PADLup, 0x1E, 4)) {
            playSoundB(8, 0);
            menu->idle = 0x708;
            if (--menu->selected < 0) {
                menu->selected = 4;
            }
        } else if (isPadRepeated(PADLdown, 0x1E, 4)) {
            playSoundB(8, 0);
            menu->idle = 0x708;
            if (++menu->selected >= 5) {
                menu->selected = 0;
            }
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 4) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 4)) {
            menu->selected = 1;
            menu->idle = 0x708;
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 8) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 8)) {
            menu->selected = 2;
            menu->idle = 0x708;
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 1) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 1)) {
            menu->selected = 3;
            menu->idle = 0x708;
        } else if ((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 2) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 2)) {
            menu->selected = 4;
            menu->idle = 0x708;
        }
        menu->idle--;
        if (((((D_8009C590[0].buttons[0] << 8) | D_8009C590[0].buttons[1]) & 0x20) && !(((D_8009C5A0[0].buttons[0] << 8) | D_8009C5A0[0].buttons[1]) & 0x20)) || menu->idle < 0) {
            playSoundB(8, 1);
            switch (menu->selected) {
            case 0:
                setLanguage(1);
                break;
            case 1:
                setLanguage(2);
                break;
            case 2:
                setLanguage(3);
                break;
            case 3:
                setLanguage(4);
                break;
            case 4:
                setLanguage(5);
                break;
            }
            menu->state++;
            menu->timer = 0x1E;
            func_800579BC(menu, D_801201F4);
        }
        break;
    case 2:
        if (--menu->timer < 0) {
            TASK(menu)->update = 0;
            setMainStep(1, 5);
            setNextMode(2);
        }
        break;
    }
}

LogoSprite D_8012021C[5] IN_RODATA = {
    { 0xE100029D, 0, 44, 30824, 100, 23 }, { 0xE100029D, 0, 67, 30888, 100, 23 },
    { 0xE100029D, 0, 90, 30952, 100, 23 }, { 0xE100029D, 0, 113, 31016, 100, 23 },
    { 0xE100029D, 0, 136, 31080, 100, 23 },
};

char D_80120258[16] IN_RODATA = "SELECT LANGUAGE";

const char D_80120268[] IN_RODATA = "(%4d)\n";

const char D_80120270[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120280[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120294[] IN_RODATA = "primitive : %d, %xh\n";

u8 D_801202AC[16] IN_RODATA = { 18, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

u8 D_801202BC[16] IN_RODATA = { 19, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

u8 D_801202CC[36] IN_RODATA = {
    12, 2, 0, 225, 0, 0, 176, 49, 0, 1, 66, 0, 12, 2, 0, 225, 0, 66, 240, 49, 0, 1, 66, 0, 12, 2, 0, 225,
    0, 132, 48, 50, 52, 0, 66, 0,
};

u8 D_801202F0[48] IN_RODATA = {
    141, 2, 0, 225, 0, 0, 44, 120, 128, 0, 0, 1, 142, 2, 0, 225, 0, 0, 44, 120, 112, 0, 0, 1, 157, 2, 0,
    225, 0, 0, 44, 120, 128, 0, 44, 0, 158, 2, 0, 225, 0, 0, 44, 120, 112, 0, 44, 0,
};

char D_80120320[60] IN_RODATA = {
    -117, -83, -112, -89, -113, 73, -105, -71, -126, -75, -126, -36, -126, -75, -126, -67, -127, 66, 10,
    -106, 123, -111, -52, -126, -86, -119, -4, -111, -94, -126, -77, -126, -22, -126, -60, -126, -94,
    -126, -23, 10, -126, -88, -126, -69, -126, -22, -126, -86, -126, -96, -126, -24, -126, -36, -126, -73,
    -127, 66, 0, 0,
};

Dirs D_8012035C IN_RODATA = { { { 1, 1 }, { -1, 1 }, { 1, -1 }, { -1, -1 } } };

s32 D_80120364[3] IN_RODATA = { 0 };

static __inline__ u32 getItemColor(s32 *selected, s32 item) {
    u32 color = 0x202020;

    if (*selected == item) {
        color = 0x808080;
    }
    return color;
}

void func_80121230(s32 *selected) {
    s32 i;

    func_8003D3B8();
    func_8003D22C(2, 0);
    func_8003D2EC(0x48C9);
    func_8003D194(0xDF, 0x40);
    func_8003CAE0(D_80120258);
    i = 0;
    func_80120900(&D_8012021C[i], 0x8000E5, 1, getItemColor(selected, i));
    i++;
    func_80120900(&D_8012021C[i], 0xC000E5, 1, getItemColor(selected, i));
    i++;
    func_80120900(&D_8012021C[i], 0x10000E5, 1, getItemColor(selected, i));
    i++;
    func_80120900(&D_8012021C[i], 0x14000E5, 1, getItemColor(selected, i));
    i++;
    func_80120900(&D_8012021C[i], 0x18000E5, 1, getItemColor(selected, i));
    func_8003D410();
}

void func_80121398(void) {
    LogoLanguageMenu *temp_v0;

    temp_v0 = func_8007A198(func_8007A2A4(), sizeof(LogoLanguageMenu), func_80120BA4, func_80121230, 0);
    temp_v0->selected = 0;
    temp_v0->state = 0;
    temp_v0->timer = 0;
    temp_v0->idle = 0x708;
    func_80120838(temp_v0, 0x38404040);
}

void func_801213FC(LogoTask_8012150C *arg0) {
    switch (arg0->state) {
    case 0:
        do {
            func_800579BC(arg0, D_801202AC);
        } while (0);
        arg0->state++;
        arg0->timer = 0xB4;
    case 1:
        if (--arg0->timer < 0) {
            arg0->state++;
            arg0->timer = 3;
        }
        break;
    case 2:
        if (--arg0->timer < 0) {
            arg0->timer = 0x1E;
            arg0->state++;
            func_800579BC(arg0, D_801202BC);
        }
        break;
    case 3:
        if (--arg0->timer < 0) {
            arg0->unk0 = 1;
            arg0->state = 0;
        }
        break;
    }
}

static __inline__ s32 padBytes(PadState *pad) {
    return (pad->buttons[0] << 8) | pad->buttons[1];
}

static __inline__ void setMode(s32 mode) {
    MainTask *task = &D_800A7940;

    task->unk14 = mode;
    task->unk4 = 1;
}

static __inline__ void setScene(s32 id) {
    SceneRef *scene = (SceneRef *) &D_8009C5B0;
    s32 old = scene->current;

    scene->current = id;
    scene->previous = old;
    scene->next = -1;
    scene->unkC = 0;
}

void func_8012150C(LogoTask_8012150C *arg0) {
    switch (arg0->state) {
    case 0:
        func_800579BC(arg0, D_801202AC);
        arg0->state++;
        arg0->timer = 0xB4;
    case 1:
        if (arg0->timer < 0x96 && (padBytes(&D_8009C590[0]) & 0x860)) {
            arg0->timer = 0;
        }
        if (--arg0->timer < 0) {
            arg0->timer = 0x1E;
            arg0->state++;
            func_800579BC(arg0, D_801202BC);
        }
        break;
    case 2:
        if (--arg0->timer < 0) {
            arg0->state++;
            ((Obj4 *) &D_800A7DAC)->unk0 = 0;
            setMode(5);
            setScene(2);
        }
        break;
    }
}













void func_8012165C(s32 *arg0) {
    s32 var_a1;
    void *var_a0;

    switch (*arg0) {
    case 0:
        func_80036F18(D_801202CC, 0xCF0024, 2, 0x5A5A5A);
        func_80036F18(D_801202CC + 0xC, 0xCF0124, 2, 0x5A5A5A);
        var_a0 = D_801202CC + 0x18;
        var_a1 = 0xCF0224;
        func_80036F18(var_a0, var_a1, 2, 0x5A5A5A);
        break;
    case 1:
        func_80036F18(D_801202F0, 0x4C00C8, 2, 0x5A5A5A);
        func_80036F18(D_801202F0 + 0xC, 0x4C0148, 2, 0x5A5A5A);
        func_80036F18(D_801202F0 + 0x18, 0x014C00C8, 2, 0x5A5A5A);
        var_a0 = D_801202F0 + 0x24;
        var_a1 = 0x014C0148;
        func_80036F18(var_a0, var_a1, 2, 0x5A5A5A);
        break;
    }
}

void func_8012175C(void) {
    LogoObj_801217C8 *temp_v0;

    temp_v0 = func_8007A198(func_8007A2A4(), sizeof(LogoObj_801217C8), func_801217C8, func_8012165C, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    SetDispMask(0);
    func_80074484(1);
    func_800749D8();
    SetDispMask(1);
}

void func_801217C8(LogoObj_801217C8 *arg0) {
    s32 pad[2];
    s32 temp_a0;
    s32 temp_v1;

    if ((D_8009C593 & 0xC) == 0xC) {
        temp_a0 = D_8009C5B0.unk0;
        D_8009C5B0.unk0 = 3;
        D_8009C5B0.unk8 = -1;
        D_8009C5B0.unkC = 0;
        D_8009C5B0.unk4 = temp_a0;
        TASK(arg0)->update = 0;
        D_800A7940.unk14 = 7;
        D_800A7940.unk4 = 1;
        return;
    }
    temp_v1 = arg0->unk0;
    switch (temp_v1) {
    case 0:
        func_801213FC(arg0);
        return;
    case 1:
        func_8012150C(arg0);
        return;
    }
}
