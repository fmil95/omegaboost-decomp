#include "common.h"
#include "language_menu.h"

s32 D_80120000 IN_RODATA = 31;

#include "debug.h"
#include "debug_matrix.h"

const char D_80120088[] IN_RODATA = "(%4d)\n";

const char D_80120090[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801200A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801200B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801200CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801200E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801200F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u32 D_8012010C[20] = {
    0xA65BDF7A, 0xCEBD8765, 0xFABCE5CA, 0xB65D765B, 0xA76DF876, 0xAB76DF5A, 0xE7ECA7B7,
    0x4FACBE65, 0x4ACBE6A5, 0xBDF6A5B4, 0xEFCB6D54, 0xFACBEF6B, 0xAD5F46CB, 0xA5EBA6D5,
    0xA65BDF7A, 0xCEBD8765, 0xFABCE5CA, 0xB65D765B, 0xA76DF876, 0xAB76DF5A,
};

const char D_8012015C[] IN_RODATA = "(%4d)\n";

const char D_80120164[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120174[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120188[] IN_RODATA = "primitive : %d, %xh\n";

void func_80120370(void)
{
    setMainTask(func_801203A4);
}

void func_801203A4(void)
{
    s32 v = 1;

    D_8009C5CC = v;
    func_8012175C();
}

static __inline__ void stepColor(Vec3 *spring, s32 stiffness)
{
    s32 max;
    s32 pull;

    pull = -spring->z;
    pull *= stiffness;
    spring->x += pull;
    spring->y += spring->x;
    spring->z += spring->y >> 12;
    spring->x = 0;
    if (spring->z < 0)
    {
        spring->z = 0;
        spring->y = 0;
        spring->x = 0;
    }
    max = 0x1000;
    if (spring->z > max)
    {
        spring->z = max;
        spring->y = 0;
        spring->x = 0;
    }
}

static __inline__ void stepColors(LOGOQuad4 *quad)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        stepColor(&quad->pos[i], 0x14);
        quad->colors[i] = func_80079AF4(0x38202020, quad->owner, quad->pos[i].z);
    }
}

static __inline__ void advance(s32 *index)
{
    if (!((nextRandom() >> 0x10) & 0x3F))
    {
        (*index)++;
        if (*index >= 4)
        {
            *index = 0;
        }
    }
}

static __inline__ void kick(Vec3 *spring, s32 force)
{
    spring->x += force;
}

void func_801203CC(LOGOQuads *obj)
{
    advance(&obj->timer);
    advance(&obj->state);
    kick(&obj->a.pos[obj->timer], 0x1C71C);
    kick(&obj->b.pos[obj->state], 0x1C71C);
    stepColors(&obj->a);
    stepColors(&obj->b);
}

static __inline__ void setWord(s32 *to, s32 word)
{
    *to = word;
}

static __inline__ u32 packCorner(s32 corner, s16 x, s16 y)
{
    ScratchXY *xy = &((ScratchXY *) PSX_SPAD(0x1F800000))[corner];

    xy->pos.x = x;
    xy->pos.y = y;
    return xy->packed;
}

static __inline__ void queueTile(PolyG4 *prim)
{
    u8 *ot = D_8009C058;

    addPrimFast(ot + 0x88, prim, 8);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_80120668(LOGOQuads *obj)
{
    u32 word0;
    u32 word1;
    u32 word2;
    u32 word3;
    s32 x;
    s32 y;
    u32 bit;

    for (y = 0; y < 0x1E0; y += 0x18)
    {
        bit = 1;
        for (x = 0; x < 0x280; x += 0x1A)
        {
            if (D_8012010C[y / 0x18] & bit)
            {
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
            }
            else
            {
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

static __inline__ void initQuad(LOGOQuad4 *q, s32 owner)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        q->pos[i].x = 0;
        q->pos[i].y = 0;
        q->pos[i].z = 0;
        q->colors[i] = 0x38202020;
    }
    q->owner = owner;
}

LOGOQuads *func_80120838(LogoLanguageMenu *arg0, s32 arg1)
{
    LOGOQuads *obj = func_8007A198(arg0, 0x90, func_801203CC, func_80120668, 0);

    initQuad(&obj->a, arg1);
    initQuad(&obj->b, arg1);
    obj->timer = 0;
    obj->state = 0;
    return obj;
}
