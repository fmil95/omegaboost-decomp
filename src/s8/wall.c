#include "common.h"
#include "wall.h"
#include "debris.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

u8 D_801207A0[36] IN_RODATA = {
    0, 0, 0,  32, 0,  0, 0, 96, 0, 0, 0,   0, 0, 192, 255, 255, 0, 0,
    0, 0, 19, 29, 10, 0, 0, 0,  0, 0, 153, 1, 0, 0,   255, 255, 0, 0,
};

u8 D_801207C4[8][4] IN_RODATA = {
    { 0, 1, 2, 3 },  { 1, 5, 3, 7 }, { 5, 9, 7, 11 }, { 9, 8, 11, 10 },
    { 8, 4, 10, 6 }, { 4, 0, 6, 2 }, { 2, 3, 6, 7 },  { 6, 7, 10, 11 },
};

void func_80123188(void *arg0)
{
    S8Obj_80123258 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S8Obj_80123258), func_80123258, func_801233C4, 0);
    temp_v0->pos.x = D_8009C064->pos.x;
    temp_v0->pos.y = D_8009C064->pos.y;
    temp_v0->pos.z = D_8009C064->pos.z;
    temp_v0->pos.x = D_8009C064->pos.x;
    temp_v0->pos.y = 0;
    temp_v0->pos.z = (s32) (D_8009C064->pos.z + 0x4000);
    func_8003B7A8(temp_v0->glow, (Vec3 *) temp_v0, 0x3000);
    temp_v0->heightAccel = 0;
    temp_v0->heightSpeed = 0;
    temp_v0->height = 0;
    temp_v0->widthAccel = 0;
    temp_v0->widthSpeed = 0;
    temp_v0->width = 0;
    temp_v0->state = 0;
    temp_v0->timer = 0;
    func_8004EA58(temp_v0, temp_v0, D_801207A0);
    D_800A7E9C = 1;
    func_80133268();
}

void func_80123258(S8Obj_80123258 *arg0)
{
    switch (arg0->state)
    {
    case 0:
        arg0->state = 1;
        arg0->timer = 0x96;
    case 1:
        arg0->heightAccel += spring(0x1000, arg0->height, 0xA);
        arg0->heightSpeed += arg0->heightAccel;
        arg0->heightSpeed -= scaleFixed(arg0->heightSpeed, 0x199);
        arg0->height += arg0->heightSpeed >> 12;
        arg0->heightAccel = 0;
        if (--arg0->timer < 0)
        {
            arg0->timer = 0xF0;
            arg0->state++;
        }
        break;
    case 2:
        arg0->widthAccel += 0x1234;
        arg0->widthSpeed += arg0->widthAccel;
        arg0->widthSpeed -= scaleFixed(arg0->widthSpeed, 0x199);
        arg0->width += arg0->widthSpeed >> 12;
        arg0->widthAccel = 0;
        if (--arg0->timer < 0)
        {
            arg0->timer = 0x2D;
            arg0->state++;
        }
        break;
    case 3:
        if (--arg0->timer < 0)
        {
            func_8003B7D8(arg0->glow);
            arg0->state++;
        }
        break;
    }
}

void func_801233C4(S8Obj_80123258 *obj)
{
    WallScratch *s;
    s32 i;
    s32 z;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
    s32 width;
    s32 height;
    s32 far;
    WallQuad *prim;
    WallFlat *flat;

    s = WALL_SCRATCH;
    pushTranslateFar(&obj->pos);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->width = 0x140;
    s->height = 0xE0;
    s->inner = 0x3A80FFFF;
    s->outer = 0x3A000000;
    s->fill = 0x28FFFFFF;
    s->mode = 0xE1000220;
    width = obj->width;
    height = obj->height;
    far = 0x2000;
    for (i = 0; i < 12; i++)
    {
        if (i & 1)
        {
            s->points[i].vx = -width;
        }
        else
        {
            s->points[i].vx = width;
        }
        if ((i & 3) < 2)
        {
            s->points[i].vy = height;
        }
        else
        {
            s->points[i].vy = 0;
        }
        if (i < 4)
        {
            s->points[i].vz = -0x2000;
        }
        else if (i < 8)
        {
            s->points[i].vz = 0;
        }
        else
        {
            s->points[i].vz = far;
        }
    }
    prim = (WallQuad *) D_8009C08C;
    for (i = 0; i < 6; i++)
    {
        gte_ldv0(&s->points[D_801207C4[i][0]]);
        gte_ldv1(&s->points[D_801207C4[i][1]]);
        gte_ldv2(&s->points[D_801207C4[i][2]]);
        gte_rtpt();
        gte_stsxy3c(s->corners);
        gte_ldv0(&s->points[D_801207C4[i][3]]);
        gte_rtps();
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, s->width, s->height, continue) w0 = s->outer;
        w1 = s->inner;
        prim->color0 = w0;
        prim->color1 = w0;
        prim->color2 = w1;
        prim->color3 = w1;
        w0 = ((WallWords *) s->corners)->xy0;
        w2 = ((WallWords *) s->corners)->xy1;
        w1 = ((WallWords *) s->corners)->xy2;
        w3 = ((WallWords *) s->corners)->xy3;
        prim->xy0 = w0;
        prim->xy1 = w2;
        prim->xy2 = w1;
        prim->xy3 = w3;
        prim->mode = s->mode;
        gte_avsz4_b();
        gte_read(z, 7);
        z <<= s->shift;
        toLineDepth(z) s->depth = z;
        {
            u8 *ot = (u8 *) D_8009C058 + (z * 4 + 0x90);

            addPrimFast(ot, prim, 9);
        }
        prim++;
    }
    flat = (WallFlat *) prim;
    for (; i < 8; i++)
    {
        gte_ldv0(&s->points[D_801207C4[i][0]]);
        gte_ldv1(&s->points[D_801207C4[i][1]]);
        gte_ldv2(&s->points[D_801207C4[i][2]]);
        gte_rtpt();
        gte_stsxy3c(s->corners);
        gte_ldv0(&s->points[D_801207C4[i][3]]);
        gte_rtps();
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, s->width, s->height, continue)
        {
            s32 w0;
            s32 w1;
            s32 w2;
            s32 w3;

            w0 = *(s32 *) &s->corners[0];
            w1 = *(s32 *) &s->corners[1];
            w2 = *(s32 *) &s->corners[2];
            w3 = *(s32 *) &s->corners[3];
            flat->xy0 = w0;
            flat->xy1 = w1;
            flat->xy2 = w2;
            flat->xy3 = w3;
        }
        flat->color = s->fill;
        gte_avsz4_b();
        gte_read(z, 7);
        z <<= s->shift;
        toLineDepth(z) s->depth = z;
        {
            u8 *ot = (u8 *) D_8009C058 + (z * 4 + 0x90);

            addPrimFast(ot, flat, 5);
        }
        flat++;
    }
    D_8009C08C = (u8 *) flat;
}
