#include "common.h"
#include "u4.h"

s32 D_80120000 IN_RODATA = 17;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u4/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[3] IN_RODATA = { 5040, 22528, 23788 };

u8 D_801206D8[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_801206E8[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_801206F4[] IN_RODATA = "(%4d)\n";

const char D_801206FC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012070C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120720[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120738[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012074C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120760[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120778[8] IN_RODATA = { 0, 0, 0, 6, 0, 0, 0, 0 };

const char D_80120780[] IN_RODATA = "(%4d)\n";

const char D_80120788[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120798[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207AC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207C4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207D8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207EC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120804[5] IN_RODATA = { 0x24283890, 204, 512, 30, 1 };

s16 D_80120818[4] IN_RODATA = { 0, 2048, 0, 0 };

s32 D_80127020 = 0;

U4Worm *D_80127024 = 0;

void func_80121198(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x14, 0x14);
    playSoundB(4, 0);
    func_800769C0(D_801206D8, 3, 0xA08C, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(3);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setRenderTPage(getTPage(0, 2, 0x300, 0));
    func_80039128(arg0);
    func_8006000C(arg0);
    func_80126F20(arg0);
    D_8009C030->unk40 = 1;
    D_8009C030->unk44 = -0x6F80;
    func_80126534(arg0);
    func_80071624(arg0, D_80121180);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801206E8);
}

void func_8012137C(void) {
    func_80067244(&D_801206C8, 4, D_8009C03C);
    setMainTask(func_80121198);
}

static __inline__ void initCrawlerGlow(U4Crawler *obj, void *pos, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initCrawlerLock(U4Crawler *obj, void *pos, s32 size) {
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = 1;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

void func_801213DC(void *arg0) {
    MainTask *task;
    U4Crawler *obj = func_8007A198(arg0, sizeof(U4Crawler), func_80121624, func_80122664, 0);

    func_8006730C(&obj->anim, D_8009C03C + 0x13B0);
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->spin.pos.y = D_8009C064->unk90 + 0x80000000;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.x = (((nextRandom() >> 0x10) * 3) >> 4) - 0x1800;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0x8000;
    obj->motion.pos.x += D_8009C064->unk34;
    obj->motion.pos.y += D_8009C064->unk38;
    obj->motion.pos.z += D_8009C064->unk3C;
    obj->matrix.m[0] = 0x1000;
    obj->matrix.m[1] = 0;
    obj->matrix.m[2] = 0x1000;
    obj->matrix.m[3] = 0;
    obj->matrix.m[4] = 0x1000;
    obj->matrix.t[0] = 0;
    obj->matrix.t[1] = 0;
    obj->matrix.t[2] = 0;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    initCrawlerGlow(obj, &obj->core, 0x400, 5);
    initCrawlerLock(obj, &obj->core, 0x7000);
    obj->core.x = obj->motion.pos.x;
    obj->core.y = obj->motion.pos.y;
    obj->core.z = obj->motion.pos.z;
    obj->health = 0x28;
    obj->mode = 0;
    obj->step = 0;
    obj->unkFC = 0;
    obj->unk100 = 0;
    obj->unk104 = 0;
    task = &D_800A7940;
    task->unkA++;
    D_80127020++;
}

void func_80121624(U4Obj_80121624_2 *arg0) {
    U4Obj_80121624 *box2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 temp_v0_4;
    s32 temp_v1;
    U4Obj_80121624 *temp_a1;
    void *temp_s0;

    if (arg0->unkF0 > 0) {
        temp_s0 = &arg0->unk28;
        if (arg0->unk89 == 2) {
            func_800735E0(arg0, temp_s0, (s32) D_80017058);
            playSoundCycleB(temp_s0, 1, 4);
            arg0->unkF0 -= arg0->unk8E;
        }
        temp_v1 = arg0->unkA5;
        switch (temp_v1) {
        case 7:
        case 8:
            playSoundCycleB((u8 *) arg0 + 0xE4, 2, 3);
            arg0->unkF0 -= arg0->unkAA;
            break;
        }
        if (arg0->unkF0 <= 0) {
            func_80064F04(arg0, (s32) ((u8 *) arg0 + 0xE4), (s32) D_80015A24, 0x34);
            func_8005E70C(arg0, arg0, &arg0->unk28, (s32) ((u8 *) arg0 + 0x4C), 0x1E);
            func_8003B7D8((u8 *) arg0 + 0x78);
            countKill();
            D_8009C048.unk0 += 0x320;
            TASK(arg0)->update = 0;
            D_80127020 -= 1;
            return;
        }
        goto block_16;
    }
block_16:
    switch (arg0->unkF4) {
    case 0:
        func_801219F8(arg0);
        break;
    case 1:
        func_80122064(arg0);
        if (TASK(arg0)->update == 0) {
            return;
        }
        break;
    }
    {
        func_80078014((u8 *) arg0 + 0x58, (u8 *) arg0 + 0x4C);
        arg0->unk6C = arg0->unk28;
        arg0->unk70 = arg0->unk2C;
        arg0->unk74 = arg0->unk30;
        applyMatrix((u8 *) arg0 + 0xE4, D_80120778, (u8 *) arg0 + 0x58);
        if (arg0->unkF0 > 0) {
            box = (u8 *) arg0 + 0x88;
            arg0->unk89 = 0U;
            if (!(arg0->unk8A & 2)) {
                list = &D_800A7EF8;
                arg0->unk94 = list->unkC;
                list->unkC = (s32) box;
            }
            temp_a1 = (u8 *) arg0 + 0xA4;
            box2 = temp_a1;
            arg0->unkA5 = 0U;
            if (!(arg0->unkA6 & 2)) {
                list2 = &D_800A7EF8;
                arg0->unkB0 = list2->unk1C;
                list2->unk1C = (s32) box2;
                if ((arg0->unkC8 > 0) && (arg0->unkD4 <= 0)) {
                    if (--arg0->unkCC < 0) {
                        ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unkC8;
                        arg0->unkC8 = 0;
                        arg0->unkD0 = 0;
                    }
                }
                temp_v0_4 = temp_a1->unk2C;
                if (temp_v0_4 > 0) {
                    temp_a1->unk2C = (s32) (temp_v0_4 - 1);
                }
            }
        }
    }
}

static __inline__ void stepAnim(ModelAnim *anim) {
    anim->frame += anim->model->stride;
    if (anim->frame >= anim->end) {
        anim->frame = anim->start;
    }
}

static __inline__ s32 getCrawlerHeading(U4Crawler *obj) {
    return func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
}

static __inline__ s32 isCrawlerNear(U4Crawler *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ void killCrawler(U4Crawler *obj) {
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

void func_801219F8(U4Crawler *obj) {
    s32 i;

    switch (obj->step) {
        case 0:
            obj->step = 1;
            obj->unk100 = 0xD2F0;
            obj->unkFC = 0;
            func_80067358(obj, D_8009C03C + 0x42A0, 0x26);
        case 1: {
            Vec3 dir;

            stepAnim(&obj->anim);
            if (((nextRandom() >> 0x10) & 0x3F) == 0) {
                playSoundAt(&obj->motion.pos, 0, 4);
            }
            obj->spin.accel.y += getTurn(getCrawlerHeading(obj), obj->spin.pos.y, 0x51);
            func_8007897C(&dir, 0x16C1, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += dir.x;
            obj->motion.accel.y += dir.y;
            obj->motion.accel.z += dir.z;
            if (((nextRandom() >> 0x10) & 0xF) == 0) {
                Vec3 dust;

                dust.x = obj->motion.pos.x;
                dust.y = obj->motion.pos.y;
                dust.z = obj->motion.pos.z;
                dust.y = 0;
                for (i = 3; i >= 0; i--) {
                    func_80126310(obj, &dust);
                }
            }
            break;
        }
    }
    obj->motion.accel.y -= 0x38E38;
    updateMotion(&obj->motion, 0x199);
    if (obj->motion.pos.y < 0) {
        if (obj->motion.speed.y < 0) {
            obj->motion.pos.y -= obj->motion.speed.y >> 12;
            obj->motion.speed.y = 0;
        }
        obj->motion.pos.y = 0;
    }
    updateSpin(&obj->spin, 0x199);
    if (!isCrawlerNear(obj, 0xA000)) {
        killCrawler(obj);
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
        D_80127020--;
    }
}

void func_80122064(U4Crawler *obj) {
    s32 i;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        /* fallthrough */
    case 1: {
        Vec3 push;

        stepAnim(&obj->anim);
        stepAnim(&obj->anim);
        obj->spin.accel.y += getTurn(getCrawlerHeading(obj) + 0x80000000, obj->spin.pos.y, 0x28);
        func_8007897C(&push, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        if (((nextRandom() >> 0x10) & 3) == 0) {
            Vec3 dust;

            dust.x = obj->motion.pos.x;
            dust.y = obj->motion.pos.y;
            dust.z = obj->motion.pos.z;
            dust.y = 0;
            for (i = 3; i >= 0; i--) {
                func_80126310(obj, &dust);
            }
        }
        break;
    }
    }
    obj->motion.accel.y -= 0x38E38;
    updateMotion(&obj->motion, 0x199);
    if (obj->motion.pos.y < 0) {
        if (obj->motion.speed.y < 0) {
            obj->motion.pos.y -= obj->motion.speed.y >> 12;
            obj->motion.speed.y = 0;
        }
        obj->motion.pos.y = 0;
    }
    updateSpin(&obj->spin, 0x199);
    if (!isCrawlerNear(obj, 0x8000)) {
        killCrawler(obj);
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
        D_80127020--;
    }
}

void func_80122664(U4Obj_80122664 *arg0) {
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x28));
    if (!isOutOfView(0x400)) {
        func_80077CE0(D_8009C010, (u8 *) arg0 + 0x58);
        func_80066718(arg0);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkC8 > 0)) {
        func_80065B0C(arg0->unkB4, (s32) ((u8 *) arg0 + 0xD8));
    }
}

void func_801229B0(void) {
    D_80127020 = 0;
}

s32 func_801229BC(void) {
    return D_80127020;
}

static __inline__ void setFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

static __inline__ void initWormBody(U4Worm *obj, Vec3 *pos, s32 size, s32 strength) {
    obj->body.type = 1;
    obj->body.unk1 = 0;
    obj->body.unk2 = 0;
    obj->body.unk3 = 0;
    obj->body.strength = strength;
    obj->body.unk6 = 0;
    obj->body.unk8 = 0;
    obj->body.unkC = 0;
    obj->body.pos = pos;
    obj->body.size = size;
    obj->body.unk18 = 0;
}

static __inline__ void initLinkBody(U4Link *obj, Vec3 *pos, s32 size, s32 strength) {
    obj->body.type = 1;
    obj->body.unk1 = 0;
    obj->body.unk2 = 0;
    obj->body.unk3 = 0;
    obj->body.strength = strength;
    obj->body.unk6 = 0;
    obj->body.unk8 = 0;
    obj->body.unkC = 0;
    obj->body.pos = pos;
    obj->body.size = size;
    obj->body.unk18 = 0;
}

static __inline__ Vec3 *getLinkRot(U4Link *link) {
    return &link->spin.pos;
}

static __inline__ Vec3 *getLinkPos(U4Link *link) {
    return &link->pos;
}

static __inline__ void initLinkGlow(U4Link *obj, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->tip;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initWormGlow(U4Worm *obj, Vec3 *pos, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initLink(U4Link *link, Vec3 *pos, Vec3 *rot, void *model, s32 length) {
    link->pos.x = 0;
    link->pos.y = 0;
    link->pos.z = 0;
    link->spin.accel.x = 0;
    link->spin.accel.y = 0;
    link->spin.accel.z = 0;
    link->spin.speed.x = 0;
    link->spin.speed.y = 0;
    link->spin.speed.z = 0;
    link->spin.pos.x = rot->x;
    link->spin.pos.y = rot->y;
    link->spin.pos.z = rot->z;
    initLinkGlow(link, 0x400, 0);
    initLinkBody(link, &link->tip, 0x400, 0x3E8);
    link->unk74 = 0;
    func_8003B7A8(&link->node, &link->tip, 0x1000);
    link->node.unk8 = 0;
    link->parentPos = pos;
    link->parentRot = rot;
    link->model = model;
    link->length = length;
}

void func_801229CC(void *arg0) {
    s32 i;
    Vec3 *pos;
    Vec3 *rot;
    void *model;
    s32 length;
    Vec3 *center;
    Vec3 *turn;
    U4Worm *obj = func_8007A198(arg0, sizeof(U4Worm), func_80122CE8, func_80125434, 0);

    D_80127024 = obj;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.x = D_8009C064->unk34;
    obj->motion.pos.y = -0x2000;
    obj->motion.pos.z = D_8009C064->unk3C + 0x10000;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->spin.pos.x = 0xC0000000;
    func_8006730C(&obj->anim, D_8009C03C);
    center = &obj->motion.pos; turn = &obj->spin.pos;
    initWormGlow(obj, center, 0x600, 0);
    initWormBody(obj, center, 0x600, 0x3E8);
    obj->unk90 = 0;
    func_8003B7A8(&obj->node, center, 0x1800);
    obj->unkA4 = 1;
    obj->step = 0;
    obj->timer = 0;
    obj->unkB0 = 0;
    obj->unkB4 = 1;
    obj->visible = 1;
    obj->unkBC = 0;
    obj->unkC0 = 0;
    obj->unkC4 = 0;
    obj->unkC8 = 0;
    pos = center;
    rot = turn;
    for (i = 0; i < 7; i++) {
        model = i == 6 ? D_8009C03C + 0x5CFC : D_8009C03C + 0x5810;
        length = i == 0 ? -0x500 : -0xA00;
        initLink(&obj->links[i], pos, rot, model, length);
        pos = &obj->links[i].pos;
        rot = getLinkRot(&obj->links[i]);
    }
    obj->target.x = 0;
    obj->target.y = 0;
    obj->target.z = 0;
    setFlag1();
    func_801229B0();
}

static __inline__ s32 randomJolt(void) {
    return (s32) (nextRandom() >> 0x10) * 0x195 - 0xCA4587;
}

static __inline__ void hitWorm(U4Worm *obj) {
    Glow *glow = &obj->glow;

    switch (obj->glow.unk1) {
    case 1:
        break;
    case 2:
        obj->spin.accel.x += randomJolt();
        obj->spin.accel.y += randomJolt();
        obj->spin.accel.z += randomJolt();
        func_800735E0(obj, obj->glow.unk8, D_80017058);
        playSoundCycleB((void *) glow->unk8, 1, 4);
        obj->unkB4 -= obj->glow.unk6;
        break;
    }
}

static __inline__ s32 hitLink(U4Link *link) {
    Glow *glow = &link->glow;
    s32 damage = 0;

    switch (link->glow.unk1) {
    case 1:
        break;
    case 2:
        link->spin.accel.x += randomJolt();
        link->spin.accel.y += randomJolt();
        link->spin.accel.z += randomJolt();
        func_800735E0(D_80127024, link->glow.unk8, D_80017058);
        playSoundCycleB((void *) glow->unk8, 1, 4);
        damage += link->glow.unk6;
        break;
    }
    return damage;
}

static __inline__ void linkWormGlow(U4Worm *obj) {
    Obj20 *list;
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkWormBody(U4Worm *obj) {
    Obj20 *list;
    Glow *glow = &obj->body;

    obj->body.unk1 = 0;
    if (!(obj->body.unk2 & 2)) {
        list = &D_800A7EF8;
        obj->body.unkC = list->unk8;
        list->unk8 = (s32) glow;
    }
}

static __inline__ void linkLinkGlow(U4Link *obj) {
    Obj20 *list;
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkLinkBody(U4Link *obj) {
    Obj20 *list;
    Glow *glow = &obj->body;

    obj->body.unk1 = 0;
    if (!(obj->body.unk2 & 2)) {
        list = &D_800A7EF8;
        obj->body.unkC = list->unk8;
        list->unk8 = (s32) glow;
    }
}

static __inline__ void disableLink(U4Link *link) {
    link->glow.unk1 = 0;
}

static __inline__ void listLink(U4Link *link, s32 ridden) {
    if (link->tip.y > 0) {
        if (ridden) {
            linkLinkBody(link);
            link->glow.unk1 = 0;
        } else {
            link->body.unk1 = 0;
            linkLinkGlow(link);
        }
    } else {
        link->glow.unk1 = 0;
        link->body.unk1 = 0;
    }
}

static __inline__ void followParent(U4Link *link, Vec3 *rot, s32 factor) {
    Vec3 step;

    step.x = rot->x - link->spin.pos.x;
    step.y = rot->y - link->spin.pos.y;
    step.z = rot->z - link->spin.pos.z;
    step.x = scaleFixed(step.x, factor);
    step.y = scaleFixed(step.y, factor);
    step.z = scaleFixed(step.z, factor);
    link->spin.accel.x += step.x;
    link->spin.accel.y += step.y;
    link->spin.accel.z += step.z;
}

static __inline__ void addVec(Vec3 *out, Vec3 *v) {
    out->x += v->x;
    out->y += v->y;
    out->z += v->z;
}

static __inline__ void setHeight(Vec3 *pos, s32 y) {
    pos->y = y;
}

static __inline__ void copyTip(Vec3 *out, U4Link *link) {
    out->x = link->tip.x;
    out->y = link->tip.y;
    out->z = link->tip.z;
}

static __inline__ void turnLink(U4Link *link, s32 factor) {
    updateSpin(&link->spin, factor);
}

static __inline__ void splashLink(U4Link *link) {
    Vec3 spot;
    s32 i;

    if (link->tip.y <= -0x800) {
        return;
    }
    if (link->tip.y < 0 && ((nextRandom() >> 0x10) & 7) == 0) {
        func_80126254(D_80127024, &link->tip);
        copyTip(&spot, link);
        spot.y = 0x100;
        for (i = 7; i >= 0; i--) {
            func_80126310(D_80127024, &spot);
        }
    }
}

static __inline__ void updateLink(U4Link *link) {
    if (D_800A7C30.unk4 != 0) {
        followParent(link, link->parentRot, 0x51);
    } else {
        followParent(link, link->parentRot, 0x28);
    }
    func_8007897C(&link->pos, link->length, link->parentRot->x, link->parentRot->y);
    addVec(&link->pos, link->parentPos);
    if (D_800A7C30.unk4 != 0) {
        turnLink(link, 0x333);
    } else {
        turnLink(link, 0x199);
    }
    func_8007897C(&link->tip, -0x500, link->spin.pos.x, link->spin.pos.y);
    link->tip.x += link->pos.x;
    link->tip.y += link->pos.y;
    link->tip.z += link->pos.z;
    splashLink(link);
}

void func_80122CE8(U4Worm *obj) {
    Vec3 spot;
    Vec3 *pos;
    s32 k;
    s32 n;
    s32 i;

    if (obj->unkB4 > 0) {
        s32 damage;
        s32 i;

        hitWorm(obj);
        damage = 0;
        for (i = 0; i < 7; i++) {
            damage += hitLink(&obj->links[i]);
        }
        if (damage > 0) {
            obj->unkB4 -= damage;
        }
        if (obj->unkB4 <= 0) {
            s32 j;

            obj->glow.unk1 = 0;
            obj->unkA4 = 3;
            obj->step = 0;
            obj->unkC8 = 0;
            for (j = 0; j < 7; j++) {
                disableLink(&obj->links[j]);
            }
        }
    }
    switch (obj->unkA4) {
    case 0:
        func_80123844((U4Swooper *) obj);
        break;
    case 1:
        func_80123D7C((U4Glider *) obj);
        break;
    case 2:
        func_801242C8(obj);
        break;
    case 3:
        func_80124C78(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    pos = &obj->motion.pos;
    if (obj->motion.pos.y <= -0x400) {
        goto quiet;
    }
    if (obj->motion.pos.y < 0x400 && ((nextRandom() >> 0x10) & 7) == 0) {
        func_80126254(obj, pos);
        spot.x = obj->motion.pos.x;
        spot.y = obj->motion.pos.y;
        spot.z = obj->motion.pos.z;
        setHeight(&spot, 0x100);
        for (k = 0xF; k >= 0; k--) {
            func_80126310(obj, &spot);
        }
        if (obj->unkB0 <= 0) {
            playSoundAt(&obj->motion.pos, 0, 2);
            obj->unkB0 = 0x1E;
        }
    }
quiet:
    if (obj->unkB0 > 0) {
        obj->unkB0--;
    }
    if (obj->unkB4 > 0) {
        if (obj->motion.pos.y > 0) {
            if (obj->unkC8 == 0) {
                linkWormGlow(obj);
                obj->body.unk1 = 0;
            } else {
                obj->glow.unk1 = 0;
                linkWormBody(obj);
            }
        } else {
            obj->glow.unk1 = 0;
            obj->body.unk1 = 0;
        }
        for (n = 0; n < 7; n++) {
            listLink(&obj->links[n], obj->unkC8);
        }
    }
    for (i = 0; i < 7; i++) {
        updateLink(&obj->links[i]);
    }
}

static __inline__ void playAnim(U4Swooper *obj) {
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride) {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ void rewindAnim(U4Swooper *obj) {
    if (obj->anim.frame > obj->anim.start) {
        obj->anim.frame -= obj->anim.model->stride;
    }
}

static __inline__ s32 getSwooperHeading(U4Swooper *obj) {
    return func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
}

static __inline__ void getSwooperStep(Vec3 *dir, U4Swooper *obj) {
    if (D_800A7C34 != 0) {
        func_8007897C(dir, 0x55555, obj->spin.pos.x, obj->spin.pos.y);
    } else {
        func_8007897C(dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
    }
}

void func_80123844(U4Swooper *obj) {
    Vec3 dir;
    s32 heading;

    switch (obj->step) {
    case 0:
        obj->step = 1;
    case 1:
        obj->spin.accel.x += -0x6522C3;
        if (obj->motion.pos.y > 0) {
            playAnim(obj);
        }
        if (obj->motion.pos.y > 0x2000) {
            obj->step++;
        }
        break;
    case 2:
        obj->spin.accel.x += 0x6522C3;
        rewindAnim(obj);
        if (obj->motion.pos.y < -0x2000) {
            obj->step--;
        }
        break;
    }
    heading = getSwooperHeading(obj);
    if (obj->motion.pos.y < 0) {
        obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x51);
    } else {
        obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x14);
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x51);
    getSwooperStep(&dir, obj);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ s32 isPressed(s32 buttons) {
    return (buttons & D_800A7960.held) && !(buttons & D_800A7960.previous);
}

static __inline__ s32 isGliderNear(U4Glider *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 getHeading(U4Glider *obj) {
    return func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor) {
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

void func_80123D7C(U4Glider *obj) {
    Vec3 dir;
    s32 heading;
    s32 buttons;

    if (obj->step == 0) {
        obj->step = 1;
    }
    if (obj->motion.pos.y < 0) {
        obj->spin.accel.x += -0x6522C3;
    } else if (obj->motion.pos.y > 0x2000) {
        obj->spin.accel.x += 0x6522C3;
    } else {
        obj->motion.accel.y += getPull(0x400, obj->motion.pos.y, 0x28);
    }
    heading = getHeading(obj);
    if (obj->motion.pos.y < 0) {
        obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x51);
    } else {
        obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x14);
    }
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x51);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x51);
    func_8007897C(&dir, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
    if (isGliderNear(obj, 0x800)) {
        buttons = (D_8010A048[2] << 8) | D_8010A048[3];
        if ((buttons & D_800A7960.held) && !(buttons & D_800A7960.previous)) {
            obj->mode = 2;
            obj->step = 0;
        }
    }
}

static __inline__ s32 isWormNear(U4Worm *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

/* place of the pilot on the back of the worm */
static __inline__ s32 flipCoin(void) {
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ s32 scale(s32 v, s32 factor) {
    return v * factor;
}

void func_801242C8(U4Worm *obj) {
    Vec3 a;
    Vec3 b;
    Vec3 c;
    Vec3 d;
    s32 buttons;
    s32 factor;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0;
        playSound(3, 1);
    case 1:
        func_80079DA8(&a, D_80120818, &obj->spin.pos);
        a.x += obj->motion.pos.x;
        a.y += obj->motion.pos.y;
        a.z += obj->motion.pos.z;
        b.x = a.x - D_8009C064->unk34;
        b.y = a.y - D_8009C064->unk38;
        b.z = a.z - D_8009C064->unk3C;
        b.x = scale(b.x, 0x28);
        b.y = scale(b.y, 0x28);
        b.z = scale(b.z, 0x28);
        D_8009C064->accel.x += b.x;
        D_8009C064->accel.y += b.y;
        D_8009C064->accel.z += b.z;
        if (isWormNear(obj, 0x400)) {
            obj->timer = 0xF;
            obj->step++;
        }
        break;
    case 2:
        func_80079DA8(&b, D_80120818, &obj->spin.pos);
        b.x += obj->motion.pos.x;
        b.y += obj->motion.pos.y;
        b.z += obj->motion.pos.z;
        D_8009C064->accel.x = 0;
        D_8009C064->accel.y = 0;
        D_8009C064->accel.z = 0;
        D_8009C064->speed.x = 0;
        D_8009C064->speed.y = 0;
        D_8009C064->speed.z = 0;
        D_8009C064->unk34 = b.x;
        D_8009C064->unk38 = b.y;
        D_8009C064->unk3C = b.z;
        factor = 0x199;
        c.x = D_8009C064->unk8C - obj->spin.pos.x;
        c.y = D_8009C064->unk90 - obj->spin.pos.y;
        c.z = D_8009C064->unk94 - obj->spin.pos.z;
        c.x = scaleFixed(c.x, factor);
        c.y = scaleFixed(c.y, factor);
        c.z = scaleFixed(c.z, factor);
        obj->spin.accel.x += c.x;
        obj->spin.accel.y += c.y;
        obj->spin.accel.z += c.z;
        if (--obj->timer < 0) {
            obj->unkC8 = 1;
            obj->step++;
        }
        break;
    case 3:
        func_80079DA8(&c, D_80120818, &obj->spin.pos);
        c.x += obj->motion.pos.x;
        c.y += obj->motion.pos.y;
        c.z += obj->motion.pos.z;
        D_8009C064->accel.x = 0;
        D_8009C064->accel.y = 0;
        D_8009C064->accel.z = 0;
        D_8009C064->speed.x = 0;
        D_8009C064->speed.y = 0;
        D_8009C064->speed.z = 0;
        D_8009C064->unk34 = c.x;
        D_8009C064->unk38 = c.y;
        D_8009C064->unk3C = c.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
        obj->spin.speed.x = 0;
        obj->spin.speed.y = 0;
        obj->spin.speed.z = 0;
        obj->spin.pos.x = D_8009C064->unk8C;
        obj->spin.pos.y = D_8009C064->unk90;
        obj->spin.pos.z = D_8009C064->unk94;
        func_8007897C(&d, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += d.x;
        obj->motion.accel.y += d.y;
        obj->motion.accel.z += d.z;
        break;
    }
    buttons = (D_8010A048[2] << 8) | D_8010A048[3];
    if (!(buttons & D_800A7960.held) || (buttons & D_800A7960.previous)) {
        playSound(3, 3);
        obj->unkA4 = 1;
        obj->step = 0;
        obj->unkC8 = 0;
    }
    if (obj->unkBC < 0x40) {
        if (func_801229BC() < 5 && ((nextRandom() >> 0x10) & 0xF) == 0) {
            func_801213DC(obj);
            obj->unkBC++;
        }
    } else if (func_801229BC() <= 0 && obj->unkC0 == 0) {
        func_80034104(D_8009C064);
        obj->unkC0 = 1;
    }
    if ((((D_8010A048[2] << 8) | D_8010A048[3]) & D_800A7960.current) && !(((D_8010A120[2] << 8) | D_8010A120[3]) & D_800A7960.current)) {
        if (flipCoin()) {
            playSound(3, 1);
        } else {
            playSound(3, 2);
        }
    }
    if (obj->motion.pos.y > 0x8000) {
        obj->motion.accel.y += getPull(0x8000, obj->motion.pos.y, 0x28);
    }
    if (obj->motion.pos.y < 0x400) {
        obj->motion.accel.y += getPull(0x400, obj->motion.pos.y, 0x199);
    }
    updateMotion(&obj->motion, 0x199);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    d.x = scaleFixed(obj->spin.speed.x, 0x199);
    d.y = scaleFixed(obj->spin.speed.y, 0x199);
    d.z = scaleFixed(obj->spin.speed.z, 0x199);
    obj->spin.speed.x -= d.x;
    obj->spin.speed.y -= d.y;
    obj->spin.speed.z -= d.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
}

static __inline__ void pushWorm(U4Worm *obj, s32 strength) {
    Vec3 dir;

    func_8007897C(&dir, strength, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
}

static __inline__ void removeLink(U4Link *link) {
    func_8003B7D8(&link->node);
}

static __inline__ void removeWormNodes(U4Worm *obj) {
    Obj14 *view;
    s32 i;

    func_8003B7D8(&obj->node);
    for (i = 0; i < 7; i++) {
        removeLink(&obj->links[i]);
    }
    view = &D_800A7DC0;
    view->target = 0;
    view->flags &= ~2;
}

void func_80124C78(U4Worm *obj) {
    Vec3 dir;
    Vec3 turn;
    Vec3 step;

    switch (obj->step) {
    case 0:
        playSound(3, 0);
        obj->step++;
        /* fallthrough */
    case 1:
        obj->spin.accel.x += -0x6522C3;
        if (obj->motion.pos.y > 0) {
            playAnim((U4Swooper *) obj);
        }
        obj->spin.accel.y += getTurn(getSwooperHeading((U4Swooper *) obj), obj->spin.pos.y, 0x14);
        func_8007897C(&dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x51);
        if (obj->motion.pos.y > 0x2000) {
            obj->timer = 0x3C;
            obj->target.x = obj->motion.pos.x;
            obj->target.y = obj->motion.pos.y;
            obj->target.z = obj->motion.pos.z;
            obj->step++;
        }
        break;
    case 2:
        func_80078A9C(&turn, &obj->motion.pos, &obj->target);
        obj->spin.accel.x += getTurn(turn.x, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(turn.y, obj->spin.pos.y, 0x28);
        obj->spin.accel.z += 0x50E89C;
        func_8007897C(&step, 0x16C1, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += step.x;
        obj->motion.accel.y += step.y;
        obj->motion.accel.z += step.z;
        playAnim((U4Swooper *) obj);
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->step++;
            playSound(3, 3);
        }
        break;
    case 3:
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x28);
        rewindAnim((U4Swooper *) obj);
        if (--obj->timer < 0) {
            obj->step++;
        }
        break;
    case 4:
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x28);
        obj->spin.accel.z += 0x50E89C;
        pushWorm(obj, 0x2AAAA);
        if (obj->motion.pos.y < -0xA000) {
            obj->visible = 0;
            removeWormNodes(obj);
            obj->step++;
        }
        break;
    case 5:
        break;
    }
    if (func_801229BC() <= 0 && obj->unkC0 == 0) {
        func_80034104(D_8009C064);
        obj->unkC0 = 1;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

const char D_80120838[] IN_RODATA = "(%4d)\n";

const char D_80120840[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120850[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120864[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012087C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120890[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801208A4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

SVECTOR D_801208BC[9] IN_RODATA = {
    { 946, 0, 391, 0 }, { 391, 0, 946, 0 }, { -391, 0, 946, 0 }, { -946, 0, 391, 0 },
    { -946, 0, -391, 0 }, { -391, 0, -946, 0 }, { 391, 0, -946, 0 }, { 946, 0, -391, 0 },
    { 946, 0, 391, 0 },
};

SVECTOR D_80120904[24][8] IN_RODATA = {
    {
        { 2457, 3686, 0, 0 }, { 1737, 3686, 1737, 0 }, { 0, 3686, 2457, 0 }, { -1737, 3686, 1737, 0 },
        { -2457, 3686, 0, 0 }, { -1737, 3686, -1737, 0 }, { 0, 3686, -2457, 0 }, { 1737, 3686, -1737, 0 },
    },
    {
        { 2730, 3925, 0, 0 }, { 1930, 3925, 1930, 0 }, { 0, 3925, 2730, 0 }, { -1930, 3925, 1930, 0 },
        { -2730, 3925, 0, 0 }, { -1930, 3925, -1930, 0 }, { 0, 3925, -2730, 0 }, { 1930, 3925, -1930, 0 },
    },
    {
        { 3003, 4130, 0, 0 }, { 2123, 4130, 2123, 0 }, { 0, 4130, 3003, 0 }, { -2123, 4130, 2123, 0 },
        { -3003, 4130, 0, 0 }, { -2123, 4130, -2123, 0 }, { 0, 4130, -3003, 0 }, { 2123, 4130, -2123, 0 },
    },
    {
        { 3276, 4300, 0, 0 }, { 2317, 4300, 2317, 0 }, { 0, 4300, 3276, 0 }, { -2317, 4300, 2317, 0 },
        { -3276, 4300, 0, 0 }, { -2317, 4300, -2317, 0 }, { 0, 4300, -3276, 0 }, { 2317, 4300, -2317, 0 },
    },
    {
        { 3549, 4437, 0, 0 }, { 2510, 4437, 2510, 0 }, { 0, 4437, 3549, 0 }, { -2510, 4437, 2510, 0 },
        { -3549, 4437, 0, 0 }, { -2510, 4437, -2510, 0 }, { 0, 4437, -3549, 0 }, { 2510, 4437, -2510, 0 },
    },
    {
        { 3822, 4539, 0, 0 }, { 2703, 4539, 2703, 0 }, { 0, 4539, 3822, 0 }, { -2703, 4539, 2703, 0 },
        { -3822, 4539, 0, 0 }, { -2703, 4539, -2703, 0 }, { 0, 4539, -3822, 0 }, { 2703, 4539, -2703, 0 },
    },
    {
        { 4096, 4608, 0, 0 }, { 2896, 4608, 2896, 0 }, { 0, 4608, 4095, 0 }, { -2896, 4608, 2896, 0 },
        { -4095, 4608, 0, 0 }, { -2896, 4608, -2896, 0 }, { 0, 4608, -4095, 0 }, { 2896, 4608, -2896, 0 },
    },
    {
        { 4369, 4642, 0, 0 }, { 3089, 4642, 3089, 0 }, { 0, 4642, 4369, 0 }, { -3089, 4642, 3089, 0 },
        { -4369, 4642, 0, 0 }, { -3089, 4642, -3089, 0 }, { 0, 4642, -4369, 0 }, { 3089, 4642, -3089, 0 },
    },
    {
        { 4642, 4642, 0, 0 }, { 3282, 4642, 3282, 0 }, { 0, 4642, 4642, 0 }, { -3282, 4642, 3282, 0 },
        { -4642, 4642, 0, 0 }, { -3282, 4642, -3282, 0 }, { 0, 4642, -4642, 0 }, { 3282, 4642, -3282, 0 },
    },
    {
        { 4915, 4608, 0, 0 }, { 3475, 4608, 3475, 0 }, { 0, 4608, 4915, 0 }, { -3475, 4608, 3475, 0 },
        { -4915, 4608, 0, 0 }, { -3475, 4608, -3475, 0 }, { 0, 4608, -4915, 0 }, { 3475, 4608, -3475, 0 },
    },
    {
        { 5188, 4539, 0, 0 }, { 3668, 4539, 3668, 0 }, { 0, 4539, 5188, 0 }, { -3668, 4539, 3668, 0 },
        { -5188, 4539, 0, 0 }, { -3668, 4539, -3668, 0 }, { 0, 4539, -5188, 0 }, { 3668, 4539, -3668, 0 },
    },
    {
        { 5461, 4437, 0, 0 }, { 3861, 4437, 3861, 0 }, { 0, 4437, 5461, 0 }, { -3861, 4437, 3861, 0 },
        { -5461, 4437, 0, 0 }, { -3861, 4437, -3861, 0 }, { 0, 4437, -5461, 0 }, { 3861, 4437, -3861, 0 },
    },
    {
        { 5734, 4300, 0, 0 }, { 4054, 4300, 4054, 0 }, { 0, 4300, 5734, 0 }, { -4054, 4300, 4054, 0 },
        { -5734, 4300, 0, 0 }, { -4054, 4300, -4054, 0 }, { 0, 4300, -5734, 0 }, { 4054, 4300, -4054, 0 },
    },
    {
        { 6007, 4130, 0, 0 }, { 4247, 4130, 4247, 0 }, { 0, 4130, 6007, 0 }, { -4247, 4130, 4247, 0 },
        { -6007, 4130, 0, 0 }, { -4247, 4130, -4247, 0 }, { 0, 4130, -6007, 0 }, { 4247, 4130, -4247, 0 },
    },
    {
        { 6280, 3925, 0, 0 }, { 4441, 3925, 4441, 0 }, { 0, 3925, 6280, 0 }, { -4441, 3925, 4441, 0 },
        { -6280, 3925, 0, 0 }, { -4441, 3925, -4441, 0 }, { 0, 3925, -6280, 0 }, { 4441, 3925, -4441, 0 },
    },
    {
        { 6553, 3686, 0, 0 }, { 4634, 3686, 4634, 0 }, { 0, 3686, 6553, 0 }, { -4634, 3686, 4634, 0 },
        { -6553, 3686, 0, 0 }, { -4634, 3686, -4634, 0 }, { 0, 3686, -6553, 0 }, { 4634, 3686, -4634, 0 },
    },
    {
        { 6826, 3413, 0, 0 }, { 4827, 3413, 4827, 0 }, { 0, 3413, 6826, 0 }, { -4827, 3413, 4827, 0 },
        { -6826, 3413, 0, 0 }, { -4827, 3413, -4827, 0 }, { 0, 3413, -6826, 0 }, { 4827, 3413, -4827, 0 },
    },
    {
        { 7099, 3106, 0, 0 }, { 5020, 3106, 5020, 0 }, { 0, 3106, 7099, 0 }, { -5020, 3106, 5020, 0 },
        { -7099, 3106, 0, 0 }, { -5020, 3106, -5020, 0 }, { 0, 3106, -7099, 0 }, { 5020, 3106, -5020, 0 },
    },
    {
        { 7372, 2764, 0, 0 }, { 5213, 2764, 5213, 0 }, { 0, 2764, 7372, 0 }, { -5213, 2764, 5213, 0 },
        { -7372, 2764, 0, 0 }, { -5213, 2764, -5213, 0 }, { 0, 2764, -7372, 0 }, { 5213, 2764, -5213, 0 },
    },
    {
        { 7645, 2389, 0, 0 }, { 5406, 2389, 5406, 0 }, { 0, 2389, 7645, 0 }, { -5406, 2389, 5406, 0 },
        { -7645, 2389, 0, 0 }, { -5406, 2389, -5406, 0 }, { 0, 2389, -7645, 0 }, { 5406, 2389, -5406, 0 },
    },
    {
        { 7918, 1979, 0, 0 }, { 5599, 1979, 5599, 0 }, { 0, 1979, 7918, 0 }, { -5599, 1979, 5599, 0 },
        { -7918, 1979, 0, 0 }, { -5599, 1979, -5599, 0 }, { 0, 1979, -7918, 0 }, { 5599, 1979, -5599, 0 },
    },
    {
        { 8192, 1536, 0, 0 }, { 5792, 1536, 5792, 0 }, { 0, 1536, 8191, 0 }, { -5792, 1536, 5792, 0 },
        { -8191, 1536, 0, 0 }, { -5792, 1536, -5792, 0 }, { 0, 1536, -8191, 0 }, { 5792, 1536, -5792, 0 },
    },
    {
        { 8465, 1058, 0, 0 }, { 5985, 1058, 5985, 0 }, { 0, 1058, 8465, 0 }, { -5985, 1058, 5985, 0 },
        { -8465, 1058, 0, 0 }, { -5985, 1058, -5985, 0 }, { 0, 1058, -8465, 0 }, { 5985, 1058, -5985, 0 },
    },
    {
        { 8738, 546, 0, 0 }, { 6178, 546, 6178, 0 }, { 0, 546, 8738, 0 }, { -6178, 546, 6178, 0 },
        { -8738, 546, 0, 0 }, { -6178, 546, -6178, 0 }, { 0, 546, -8738, 0 }, { 6178, 546, -6178, 0 },
    },
};

CVECTOR D_80120F04 IN_RODATA = { 128, 128, 128, 38 };

BurstUv D_80120F08[4] IN_RODATA = {
    { 0x3EA80000, 0x001D0010, 2048 }, { 0x3EA80810, 0x001D0820, 4112 }, { 0x3EA81020, 0x001D1030, 6176 },
    { 0x3EA81830, 0x001D1840, 8240 },
};

const char D_80120F38[] IN_RODATA = "(%4d)\n";

const char D_80120F40[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120F50[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120F64[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120F7C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120F90[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120FA4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120FBC[44] IN_RODATA = {
    128, 128, 128, 46, 0, 128, 169, 62, 31, 128, 29, 0, 0, 159, 0, 0, 31, 159, 0, 0, 0, 252, 0, 252, 0, 4,
    0, 4, 0, 4, 0, 252, 0, 252, 0, 4, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80120FE8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120FF8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012100C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121024[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121038[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012104C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

StarColors D_80121064 IN_RODATA = { { 255, 128, 128, 82 }, { 0, 0, 0, 82 } };

const char D_8012106C[] IN_RODATA = "(%4d)\n";

const char D_80121074[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121084[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121098[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801210B0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801210C4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801210D8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801210F0[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

const char D_801210FC[] IN_RODATA = "(%4d)\n";

const char D_80121104[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121114[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121128[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121140[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121154[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121168[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121180[24] IN_RODATA = {
    224, 111, 18, 128, 150, 0, 0, 0, 0, 112, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

static __inline__ void drawLink(U4Link *link) {
    if (link->tip.y < 0) {
        return;
    }
    pushTranslateFar(&link->pos);
    if (isOutOfView(0x1000)) {
        popMatrix();
        return;
    }
    rotateMatrix(&link->spin.pos);
    func_80068FEC(link->model);
    popMatrix();
}

void func_80125434(U4Worm *obj) {
    s32 i;

    if (obj->visible != 0) {
        if (obj->motion.pos.y >= 0) {
            pushTranslateFar(&obj->motion.pos);
            if (!isOutOfView(0x1000)) {
                rotateMatrix(&obj->spin.pos);
                func_800668F4(&obj->anim);
            }
            popMatrix();
        }
        for (i = 0; i < 7; i++) {
            drawLink(&obj->links[i]);
        }
    }
}

void func_80125ADC(void *arg0) {
    Obj14_4 *obj = arg0;
    BurstScratch *s = BURST_SCRATCH;
    POLY_FT3 *prim;
    s32 i;
    s32 fade;
    s32 flag;
    s32 color;
    s32 w0;
    s32 w1;
    s32 w2;

    pushTranslateFar((Vec3 *) obj);
    if (isOutOfView(0x400)) {
        popMatrix();
        return;
    }
    s->depth = D_8009C010->t[2];
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->frame = obj->unkC;
    s->width = 0x140;
    s->height = 0xE0;
    s->depthShift = 3;
    fade = s->depth >> 3;
    if (fade >= 0x1000) {
        return;
    }
    gte_lddp(fade);
    gte_ldrgb(&D_80120F04);
    gte_dpcs();
    s->depth = toBurstDepth(s->depth);
    gte_strgb(&s->color);
    prim = (POLY_FT3 *) D_8009C08C;
    for (i = 7; i >= 0; i--) {
        gte_ldv0(&D_801208BC[i]);
        gte_ldv1(&D_801208BC[i + 1]);
        gte_ldv2(&D_80120904[s->frame][i]);
        gte_rtpt();
        s->uv0 = pickBurstUv(&D_80120F08[0].uv0, obj->unk10 + i);
        s->uv1 = pickBurstUv(&D_80120F08[0].uv1, obj->unk10 + i);
        s->uv2 = pickBurstUv(&D_80120F08[0].uv2, obj->unk10 + i);
        gte_readcontrol(flag, 31);
        if (flag & 0x20000) {
            continue;
        }
        gte_stsxy3c(s->corners);
        rejectTriangleOutside(s->corners, vx, s->width, continue)
        rejectTriangleOutside(s->corners, vy, s->height, continue)
        w0 = *(s32 *) &s->corners[0];
        w1 = *(s32 *) &s->corners[1];
        w2 = *(s32 *) &s->corners[2];
        color = s->color;
        *(s32 *) &prim->x0 = w0;
        *(s32 *) &prim->x1 = w1;
        *(s32 *) &prim->x2 = w2;
        *(s32 *) &prim->r0 = color;
        w0 = s->uv0;
        w1 = s->uv1;
        w2 = s->uv2;
        *(s32 *) &prim->u0 = w0;
        *(s32 *) &prim->u1 = w1;
        *(s32 *) &prim->u2 = w2;
        {
            u8 *ot = (u8 *) D_8009C058 + (s->depth * 4 + 0x90);
            addPrimFast(ot, prim, 7);
        }
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}

void func_80126254(void *arg0, Vec3 *arg1) {
    u32 temp_v1;
    Obj14_4 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj14_4), func_801262E8, func_80125ADC, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unk4 = 0;
    temp_v0->unkC = 0;
    temp_v1 = nextRandom();
    temp_v0->unk10 = (u32) (temp_v1 >> 0x1E);
}

void func_801262E8(Obj14_4 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkC + 1;
    arg0->unkC = temp_v0;
    if (temp_v0 >= 0x18) {
        TASK(arg0)->update = 0;
    }
}

void func_80126310(void *arg0, Vec3 *arg1) {
    s32 s;
    s32 c;
    Obj28_3 *obj;

    obj = func_8007A104(arg0, sizeof(Obj28_3), func_80126460, func_8012650C, 0);
    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    obj->vel.x = 0;
    obj->vel.y = 0;
    obj->vel.z = 0;
    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    sinCos(&s, &c, nextRandom());
    obj->vel.x = c * 0x88;
    obj->vel.z = s * 0x88;
    obj->vel.y = (nextRandom() >> 0x10) * 0x11 + 0x88888;
    obj->unk24 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
}

















void func_80126460(Obj28_3 *arg0) {
    arg0->accel.y -= 0x71C7;
    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    if ((arg0->pos.y < 0) || (--arg0->unk24 < 0)) {
        TASK(arg0)->update = 0;
    }
}
























void func_8012650C(s32 arg0) {
    void * tmp;
    tmp = arg0 + 0x18;
    func_8004A828(D_80120FBC, tmp);
}

static __inline__ s16 randomPos(void) {
    return (((nextRandom() >> 0x10) * 3) >> 4) - 0x1800;
}

static __inline__ void initStar(Star *p) {
    p->x = randomPos();
    p->y = randomPos();
    p->z = randomPos();
    p->screen = 0;
    p->hidden = 1;
}

void func_80126534(void *arg0) {
    s32 i;
    U4Body_80126534 *obj = func_8007A198(arg0, sizeof(U4Body_80126534), func_80126F18, func_80126644, 0);

    for (i = 0; i < 0x100; i++) {
        initStar(&obj->stars[i]);
    }
}












static __inline__ void drawStars(StarScratch *s, Star *stars) {
    s32 i;
    Star *star;
    RainLine *prim;

    gte_ldrgb(&D_80121064.near);
    prim = (RainLine *) D_8009C08C;
    for (i = 0xFF; i >= 0; i--) {
        s32 fade;
        s32 depth;
        s32 distance;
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
        s->point.vz = star->z + s->moved.vz;
        if (s->point.vz > s->limit) {
            s->point.vz = s->point.vz - s->size;
            star->hidden = 1;
        } else if (s->point.vz < -s->limit) {
            s->point.vz = s->point.vz + s->size;
            star->hidden = 1;
        }
        star->y -= s->fall;
        s->point.vy = star->y + s->moved.vy;
        if (s->point.vy > s->limit) {
            s->point.vy = s->point.vy - s->size;
            star->hidden = 1;
        } else if (s->point.vy < -s->limit) {
            s->point.vy = s->point.vy + s->size;
            star->hidden = 1;
        }
        if (s->point.vy + s->center.y < 0) {
            *(s32 *) &star->x = *(s32 *) &s->point.vx;
            *(s32 *) &star->z = *(s32 *) &s->point.vz;
            star->hidden = 1;
            continue;
        }
        *(s32 *) &star->x = *(s32 *) &s->point.vx;
        *(s32 *) &star->z = *(s32 *) &s->point.vz;
        gte_ldv0(&s->point);
        code = *(s32 *) &D_80121064.far;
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
        prim->mode = s->mode;
        gte_dpcs_b();
        gte_read(distance, 19);
        distance <<= s->shift;
        toLineDepth(distance);
        {
            u8 *ot = D_8009C058;
            ot += distance * 4 + 0x90;
            addPrimFast(ot, prim, 5);
        }
        gte_strgb(&prim->r0);
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}

void func_80126644(U4Body_80126534 *field) {
    s32 x, y, z;
    s32 i;
    Vec3 *angle = (Vec3 *) D_800A7D24;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    moveStarCenter(&STAR_SCRATCH->center, angle);
    x = field->center.x - STAR_CENTER_X;
    y = field->center.y - STAR_CENTER_Y;
    z = field->center.z - STAR_CENTER_Z;
    if (!(abs(x) <= 0x4000 && abs(y) <= 0x4000 && abs(z) <= 0x4000)) {
        for (i = 0; i < 0x100; i++) {
            hideStar(&field->stars[i]);
        }
        clearMoved(STAR_SCRATCH);
    } else {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->center, &STAR_SCRATCH->center);
    pushStarCenter(&STAR_SCRATCH->center);
    STAR_SCRATCH->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    STAR_FALL = 0x80;
    STAR_SIZE = 0x3000;
    STAR_LIMIT = 0x1800;
    STAR_SCREEN_WIDTH = 0x140;
    STAR_SCREEN_HEIGHT = 0xE0;
    STAR_MODE = 0xE1000220;
    drawStars(STAR_SCRATCH, field->stars);
}

void func_80126F18(void) {
}

static __inline__ void setDrawCallback(void (*func)()) {
    D_8009C078 = func;
}

s32 *func_80126F20(void *arg0) {
    s32 *obj = func_8007A198(arg0, sizeof(s32), func_80126F64, func_80126F6C, 0);

    *obj = 0;
    setDrawCallback(func_80126FA4);
    return obj;
}

void func_80126F64(void) {
}

void func_80126F6C(void) {
    func_8004EEC0(D_8009C03C + 0x7158, 0x3EA8, 0x1D);
    func_80074B90(0x60000000);
}

void func_80126FA4(void *arg0, ObjC_11 *arg1) {
    Vec3 sp10;

    sp10.x = arg1->unk0;
    sp10.y = 0;
    sp10.z = arg1->unk8;
    func_80073720(arg0, &sp10, D_801210F0);
}

void func_80126FE0(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80127000(void *arg0) {
    func_801229CC(arg0);
}
