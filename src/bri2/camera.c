#include "common.h"
#include "camera.h"
#include "shaky_line.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

s32 D_80120298 IN_RODATA = 0;

#define moveFreely(m) \
    { \
        (m)->speed.x += (m)->accel.x; \
        (m)->speed.y += (m)->accel.y; \
        (m)->speed.z += (m)->accel.z; \
        (m)->pos.x += (m)->speed.x >> 12; \
        (m)->pos.y += (m)->speed.y >> 12; \
        (m)->pos.z += (m)->speed.z >> 12; \
        (m)->accel.x = 0; \
        (m)->accel.y = 0; \
        (m)->accel.z = 0; \
    }

static __inline__ void stopVoice(u16 voice)
{
    if (voice < 0x18)
    {
        func_8008BA70((s16) voice);
    }
}

void func_801226A4(Bri2Camera *obj)
{
    switch (obj->state)
    {
    case 0:
        if (--obj->timer <= 0)
        {
            obj->state++;
            obj->timer = 0x78;
            obj->title = func_80129E18(obj, 0);
            obj->voice = playSound(1, 0x10);
        }
        break;
    case 1:
        moveFreely(&obj->motion);
        if (--obj->timer <= 0)
        {
            obj->state++;
            obj->timer = 0x5A;
            playSound(1, 0xF);
        }
        break;
    case 2:
        moveFreely(&obj->motion);
        if (--obj->timer <= 0)
        {
            killPart(obj->title);
            obj->box = func_8012A400(obj, 0x78);
            obj->timer = 0x78;
            obj->state++;
        }
        break;
    case 3:
        moveFreely(&obj->motion);
        if (--obj->timer <= 0)
        {
            obj->state++;
            obj->timer = 0xEA24;
            killPart(obj->box);
            stopVoice(obj->voice);
            playSound(1, 0xE);
        }
        break;
    case 4:
        updateMotion(&obj->motion, 0x51);
        if (--obj->timer <= 0)
        {
            obj->state++;
        }
        break;
    case 5:
        break;
    }
    D_800A7D18.unk0 = obj->motion.pos.x;
    D_800A7D18.unk4 = obj->motion.pos.y;
    D_800A7D18.unk8 = obj->motion.pos.z;
}

void *func_80122C34(void *arg0, s32 unused)
{
    Bri2Obj_801226A4 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Bri2Obj_801226A4), func_801226A4, func_80122CB4, 0);
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk20 = 0xFFE55556;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    return temp_v0;
}

void func_80122CB4(Bri2Obj_801226A4 *arg0)
{
    ModeTile *prim;
    u8 *ot;

    switch (arg0->unk3C)
    {
    case 1:
        func_80074BE0(0x60404040);
        break;
    case 4:
    case 5:
        func_80074BE0(0x60000000);
        break;
    case 2:
        func_80074BE0(0x60D0D0D0);
        break;
    case 3:
        prim = (ModeTile *) D_8009C08C;
        *(s32 *) &prim->r0 = 0x62202020;
        *(s32 *) &prim->x0 = 0;
        *(s32 *) &prim->w = 0x01E00280;
        prim->tpage = 0xE1000340;
        ot = D_8009C058;
        addPrimFast(ot + 0x8C, prim, 4);
        D_8009C08C = (u8 *) (prim + 1);
        break;
    }
}
