#include "common.h"
#include "s4.h"

s32 D_80120000 IN_RODATA = 8;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/s4/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[15] IN_RODATA = {
    17488, 21912, 33824, 46244, 51284, 52516, 53776, 54684, 55816, 56644, 57472, 57876, 58808, 60932,
    61424,
};

u8 D_80120708[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120718[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120724[] IN_RODATA = "(%4d)\n";

const char D_8012072C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012073C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120750[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120768[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012077C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120790[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801207A8[24] IN_RODATA = { 255, 128, 32, 58, 128, 0, 0, 0, 0, 2, 0, 0, 6, 0, 0, 0, 30, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801207C0[12] IN_RODATA = { 255, 128, 32, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_801207CC[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

u8 D_801207D8[32] IN_RODATA = {
    192, 128, 96, 58, 0, 0, 0, 58, 96, 64, 48, 58, 96, 64, 48, 58, 0, 0, 0, 58, 0, 0, 0, 58, 40, 37, 52,
    100, 41, 10, 0, 0,
};

const char D_801207F8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120808[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012081C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120834[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120848[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012085C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120874[12] IN_RODATA = { 0, 0, 0, 0, 56, 142, 3, 0, 0, 0, 0, 0 };

u8 D_80120880[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_8012088C[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_80120894[16] IN_RODATA = { 255, 128, 16, 58, 255, 128, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_801208A4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208B4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208C8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208E0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801208F4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120908[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120920[10] IN_RODATA = {
    0x3A2080FF, 0x3A1C71E2, 0x3A1863C6, 0x3A1555A9, 0x3A11478D, 0x3A0E3871, 0x3A0A2A54, 0x3A071C38,
    0x3A030E1C, 0x3A000000,
};

S4TrailDef D_80120948 IN_RODATA = { (s32)&D_80120920, 0, { 0 } };

u8 D_80120950[24] IN_RODATA = { 255, 128, 32, 58, 128, 0, 0, 0, 149, 2, 0, 0, 6, 0, 0, 0, 30, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80120968[12] IN_RODATA = { 255, 128, 32, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_80120974[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

const char D_80120980[] IN_RODATA = "(%4d)\n";

const char D_80120988[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120998[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801209AC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801209C4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801209D8[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801209EC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120A04[24] IN_RODATA = { 255, 255, 128, 58, 0, 4, 0, 0, 64, 0, 0, 0, 8, 0, 0, 0, 15, 0, 0, 0, 2, 0, 0, 0 };

const char D_80120A1C[] IN_RODATA = "(%4d)\n";

const char D_80120A24[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120A34[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120A48[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120A60[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120A74[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120A88[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120AA0 IN_RODATA = 0x3A000000;

const char D_80120AA4[] IN_RODATA = "(%4d)\n";

const char D_80120AAC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120ABC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120AD0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120AE8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120AFC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120B10[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120B28[4] IN_RODATA = { 0 };

const char D_80120B2C[] IN_RODATA = "(%4d)\n";

const char D_80120B34[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120B44[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120B58[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120B70[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120B84[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120B98[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120BB0[56] IN_RODATA = {
    0, 0, 3, 5, 0, 0, 0, 0, 100, 252, 194, 4, 1, 0, 0, 0, 253, 255, 195, 4, 155, 3, 0, 0, 150, 3, 195, 4,
    1, 0, 0, 0, 253, 255, 195, 4, 105, 252, 0, 0, 0, 0, 67, 8, 0, 0, 0, 0, 254, 255, 41, 1, 1, 0, 0, 0,
};

u8 D_80120BE8[48] IN_RODATA = {
    0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0,
    0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0,
};

u8 D_80120C18[8] IN_RODATA = { 0, 0, 0, 0, 0, 48, 0, 0 };

u8 D_80120C20[28] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 227, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0 };

S4Worm *D_8013BE2C = 0;

S4Boss *D_8013BE30 = 0;

S4Obj_8013B72C *D_8013BE34 = 0;

void func_80122F34(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x14, 0x14);
    playSoundB(4, 0);
    func_800769C0(D_80120708, 3, 0xA08C, 1);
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
    func_8013BAF4(arg0);
    D_8009C030->unk40 = 1;
    D_8009C030->unk44 = -0x6F80;
    func_8013AD30(arg0);
    func_80071624(arg0, D_80122EB4);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_80120718);
}

void func_80123118(void) {
    func_80067244(&D_801206C8, 0x10, D_8009C03C);
    setMainTask(func_80122F34);
}

void func_80123178(void *arg0, Vec3 *arg1, s32 arg2) {
    S4Obj_80123BC8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_80123BC8), func_80123BC8, func_80123C18, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk54 = 1;
    temp_v0->unk58 = 0xA;
    temp_v0->unk1C = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk40 = arg2;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk55 = 0;
    temp_v0->unk56 = 0;
    temp_v0->unk57 = 0;
    temp_v0->unk5A = 0;
    temp_v0->unk5C = 0;
    temp_v0->unk60 = 0;
    temp_v0->unk64 = (void *) (&temp_v0->unk48);
    temp_v0->unk68 = 0x800;
    temp_v0->unk6C = 1;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = 0;
    temp_v0->unk7C = 0;
    temp_v0->unk80 = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = 0;
    temp_v0->unk8C = 0;
    temp_v0->unk90 = 0;
    temp_v0->unk94 = 0;
    temp_v0->unk98 = 0;
    temp_v0->unk9C = 0;
}

static __inline__ s32 isWalkerAbove(S4Walker *obj, s32 range) {
    s32 d;

    d = obj->motion.pos.x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - D_8009C064->unk3C;
    return abs(d) <= range;
}

void func_801232A0(S4Walker *obj) {
    Vec3 dir;
    Vec3 *pos;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0xF) + 0x3C;
    case 1:
        if (--obj->timer < 0) {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
    pos = &obj->motion.pos;
    obj->spin.accel.y += getTurn(func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z), obj->spin.pos.y, 0x51);
    func_8007897C(&dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
    func_80131444(obj, pos, obj->spin.pos.y);
    if (obj->soundTimer <= 0) {
        playSoundAt(pos, 2, 4);
        obj->soundTimer = 0xC;
    } else {
        obj->soundTimer--;
    }
    if (isWalkerAbove(obj, 0x1000)) {
        obj->mode = 1;
        obj->step = 0;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

static __inline__ void killTask(void *obj) {
    TASK(obj)->update = 0;
}

/* a pillar that shoots up under the player, pushes it, and shrinks again */
void func_801237C8(S4Walker *obj) {
    if (obj->box.unk1 == 1) {
        Vec3 push;
        Motion *body;

        D_8009C064->accel.y += 0x471C7;
        push.x = 0;
        push.y = 0xFFFB8E39;
        push.z = 0;
        body = D_8009C034;
        if (body != NULL) {
            body->accel.x += push.x;
            body->accel.y += push.y;
            body->accel.z += push.z;
        }
    }
    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
        obj->unk88 = 1;
        playSoundAtB(&obj->motion.pos, 2, 5);
        playSoundAtB(&obj->motion.pos, 2, 5);
        playSoundAtB(&obj->motion.pos, 2, 5);
        func_800547C4(obj, &obj->motion.pos, D_801207A8);
        func_800539C8((s32) obj, &obj->motion.pos, D_801207C0, (s32) D_801207CC);
    case 1:
        obj->width.z = 0x800;
        obj->width.x = 0;
        obj->width.y = 0;
        obj->height.x += 0x11C71C;
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    case 2:
        springPull(obj->height, 0x28);
        springPull(obj->width, 0x28);
        if (--obj->timer < 0) {
            killTask(obj);
            return;
        }
        break;
    }
    springMove(obj->height, 0x199);
    springKeep(obj->height, 0x2000);
    springMove(obj->width, 0x199);
    springKeep(obj->width, 0x800);
    obj->top.x = obj->motion.pos.x;
    obj->top.y = obj->motion.pos.y;
    obj->top.z = obj->motion.pos.z;
    obj->top.y += obj->height.z / 2;
    if (obj->unk8C == 0) {
        HitBox *box = &obj->box;

        obj->box.unk1 = 0;
        if (!(obj->box.unk2 & 2)) {
            Obj20 *list = &D_800A7EF8;

            obj->box.unkC = list->unk10;
            list->unk10 = (s32) box;
        }
    }
}

void func_80123BC8(S4Obj_80123BC8 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk90;
    switch (temp_v1) {
    case 0:
        func_801232A0((S4Walker *) arg0);
        return;
    case 1:
        func_801237C8((S4Walker *) arg0);
        return;
    }
}

void func_80123C18(S4Obj_80123BC8 *arg0) {
    s32 tmp;
    Vec3 sp10;
    SVec4 sp20;
    s32 temp_a3;
    s32 temp_v1;

    if ((arg0->unk88 != 0) && (arg0->unk84 > 0) && (arg0->unk78 > 0)) {
        sp20.x = 0;
        tmp = arg0->unk78;
        sp20.y = (s16) tmp;
        sp20.z = 0;
        sp10.x = arg0->unk18;
        temp_v1 = arg0->unk1C;
        sp10.y = temp_v1;
        sp10.z = arg0->unk20;
        sp10.y = temp_v1 + arg0->unk84;
        temp_a3 = arg0->unk84;
        func_80058558(D_801207D8, &sp10, &sp20, (temp_a3 << 0x10) | temp_a3);
    }
}

static __inline__ void copyVec(Vec3 *p, Vec3 *v) {
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

void func_80123CBC(S4Boss *arg0, Vec3 *arg1, Vec3 *arg2) {
    s32 i;
    S4Body_80123CBC *obj;

    obj = func_8007A198(arg0, sizeof(S4Body_80123CBC), func_80123E14, func_801246CC, 0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = arg2->x;
    obj->spin.pos.y = arg2->y;
    obj->spin.pos.z = arg2->z;
    obj->length.x = 0;
    obj->length.y = 0;
    obj->length.z = 0;
    for (i = 0; i < 5; i++) {
        copyVec(&obj->trail[i], arg1);
        setupGlow((Glow *) &obj->boxes[i], &obj->trail[i], 0x400, 0x32);
    }
    obj->touched = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
}

static __inline__ s32 isEven(u16 v) {
    return (v & 1) == 0;
}

static __inline__ SoundState *getSound(void) {
    return &D_800A7C20;
}

static __inline__ s16 playBoltSound(SoundState *snd, u32 pos, s32 kind, s16 id) {
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[0], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playBoltSoundAt(void *pos, s32 kind, s16 id) {
    u32 dir;

    func_80028400(pos, &dir);
    return playBoltSound(getSound(), dir, kind, id);
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor) {
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ void moveLength(S4Body_80123CBC *obj, s32 factor) {
    obj->length.y += obj->length.x;
    obj->length.y -= scaleFixed(obj->length.y, factor);
    obj->length.z += obj->length.y >> 12;
    obj->length.x = 0;
}

static __inline__ void linkBox(HitBox *box) {
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2)) {
        box->unkC = list->unk10;
        list->unk10 = (s32) box;
    }
}

static __inline__ void scaleVec(Vec3 *v, s32 factor) {
    v->x = (v->x >> 12) * factor;
    v->y = (v->y >> 12) * factor;
    v->z = (v->z >> 12) * factor;
}

static __inline__ void turnMissile(S4Body_80123CBC *obj, Vec3 *angle, Vec3 *turn, s32 factor) {
    turn->x = angle->x - obj->spin.pos.x;
    turn->y = angle->y - obj->spin.pos.y;
    turn->z = angle->z - obj->spin.pos.z;
    scaleVec(turn, factor);
    obj->spin.accel.x += turn->x;
    obj->spin.accel.y += turn->y;
    obj->spin.accel.z += turn->z;
}

void func_80123E14(S4Body_80123CBC *obj) {
    Vec3 thrust;
    Vec3 angle;
    Vec3 turn;
    Vec3 dir;
    s32 i;
    s32 half;
    TailScratch *s;

    if (obj->touched == 0) {
        for (i = 0; i < 5; i++) {
            if (obj->boxes[i].unk1 != 0) {
                playBoltSoundAt(&D_8009C064->unk34, 1, 0xD);
                obj->touched = 1;
                break;
            }
        }
    }
    switch (obj->mode) {
    case 0:
        switch (obj->step) {
        case 0:
            obj->step = 1;
            obj->timer = 0xF;
        case 1:
            func_80079C58(&thrust, D_80120874, &obj->spin.pos);
            obj->motion.accel.x += thrust.x;
            obj->motion.accel.y += thrust.y;
            obj->motion.accel.z += thrust.z;
            if (--obj->timer < 0) {
                obj->timer = 0x1E;
                obj->step++;
                playSound(2, 3);
            }
            break;
        case 2:
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            turnMissile(obj, &angle, &turn, 0xA3);
            obj->length.x += 0x38E38;
            if (--obj->timer < 0) {
                obj->timer = 0x3C;
                obj->step++;
            }
            break;
        case 3:
            obj->length.x += 0x38E38;
            func_8007897C(&turn, 0x1AAAAA, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += turn.x;
            obj->motion.accel.y += turn.y;
            obj->motion.accel.z += turn.z;
            if (--obj->timer < 0) {
                obj->mode = 1;
                obj->step = 0;
            }
            break;
        }
        if (isEven(nextRandom() >> 0x10)) {
            dir.x = obj->trail[4].x - obj->trail[0].x;
            dir.y = obj->trail[4].y - obj->trail[0].y;
            dir.z = obj->trail[4].z - obj->trail[0].z;
            func_80050244(obj, &obj->trail[0], &dir, D_80120880);
        }
        updateMotion(&obj->motion, 0x199);
        obj->spin.speed.x += obj->spin.accel.x;
        obj->spin.speed.y += obj->spin.accel.y;
        obj->spin.speed.z += obj->spin.accel.z;
        dir.x = scaleFixed(obj->spin.speed.x, 0x333);
        dir.y = scaleFixed(obj->spin.speed.y, 0x333);
        dir.z = scaleFixed(obj->spin.speed.z, 0x333);
        obj->spin.speed.x -= dir.x;
        obj->spin.speed.y -= dir.y;
        obj->spin.speed.z -= dir.z;
        obj->spin.pos.x += obj->spin.speed.x;
        obj->spin.pos.y += obj->spin.speed.y;
        obj->spin.pos.z += obj->spin.speed.z;
        obj->spin.accel.x = 0;
        obj->spin.accel.y = 0;
        obj->spin.accel.z = 0;
        if (obj->motion.pos.y < 0) {
            obj->motion.pos.y = 0;
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    case 1:
        killTask(obj);
        return;
    }
    obj->length.x += getPull(0, obj->length.z, 0x28);
    moveLength(obj, 0x199);
    springKeep(obj->length, 0x3000);
    s = (TailScratch *) 0x1F800000;
    func_80078014(&s->matrix, &obj->spin.pos);
    TAIL_CENTER_X = obj->motion.pos.x;
    TAIL_CENTER_Y = obj->motion.pos.y;
    TAIL_CENTER_Z = obj->motion.pos.z;
    loadMatrix(&s->matrix);
    setTailPoint(&s->point, -obj->length.z);
    half = obj->length.z / 2;
    TAIL_Z = 0;
    for (i = 0; i < 5; i++) {
        moveTail(&s->point, &obj->trail[i]);
        s->point.x += half;
    }
    if (obj->touched == 0) {
        for (i = 0; i < 5; i++) {
            linkBox(&obj->boxes[i]);
        }
    }
}

void func_801246CC(S4Obj_801246CC *arg0) {
    PackedVec sp10;
    PackedVec *sp10_p;
    s16 d10;
    void *temp_s1;

    temp_s1 = &arg0->unk54;
    d10 = arg0->unk8C - arg0->unk5C;
    sp10.xy = ((arg0->unk88 - arg0->unk58) << 0x10) | ((arg0->unk84 - arg0->unk54) & 0xFFFF);
    sp10.z = d10;
    sp10_p = &sp10;
    func_80059ADC(D_8012088C, temp_s1, sp10_p, 0x04000400);
    func_80059ADC(D_80120894, temp_s1, sp10_p, 0x03000300);
}

void func_8012476C(void *arg0, Vec3 *pos, Vec3 *dir) {
    S4Shell *obj;
    Trail *trail;
    Vec3 *start;
    Vec3 *from;
    s32 i;

    obj = func_8007A198(arg0, sizeof(S4Shell), func_80124910, func_80124BD0, func_80124BFC);
    from = &obj->motion.pos;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x;
    obj->motion.pos.y = pos->y;
    obj->motion.pos.z = pos->z;
    func_8007897C(&obj->motion.speed, 0x888888, dir->x, dir->y);
    obj->trail.style = (s32 *) &D_80120948;
    obj->trail.count = 0xA;
    obj->trail.index = 0;
    obj->trail.shift = D_80120948.shift;
    obj->trail.age = 0;
    trail = &obj->trail;
    start = from;
    obj->trail.points = func_8007A53C((0xA << obj->trail.shift) * sizeof(Vec3));
    i = 0;
    if ((obj->trail.count << obj->trail.shift) > 0) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);
            p->x = start->x;
            p->y = start->y;
            p->z = start->z;
            i++;
        } while (i < (trail->count << trail->shift));
    }
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.type = 1;
    obj->glow.strength = 0x64;
    obj->glow.unk3 = 0;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = 0x400;
    obj->glow.unk18 = 1;
    obj->crashed = 0;
    obj->hit = 0;
    obj->timer = 0x3C;
}

static __inline__ s32 pull(s32 v, s32 factor) {
    v = -v;
    v = (v >> 12) * factor;
    return v;
}

static __inline__ void setVec(Vec3 *p, s32 x, s32 y, s32 z) {
    p->x = x;
    p->y = y;
    p->z = z;
}

static __inline__ void updateSpeed(Motion *m) {
    m->speed.x += m->accel.x;
    m->speed.y += m->accel.y;
    m->speed.z += m->accel.z;
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
}

static __inline__ void addVec(Vec3 *a, Vec3 *b) {
    a->x += b->x;
    a->y += b->y;
    a->z += b->z;
}

static __inline__ void integrate(Motion *m) {
    m->speed.x += m->accel.x;
    m->speed.y += m->accel.y;
    m->speed.z += m->accel.z;
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
    m->accel.z = 0;
    m->accel.y = 0;
    m->accel.x = 0;
}

static __inline__ void integrate2(Motion *m) {
    addVec(&m->speed, &m->accel);
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
}

static __inline__ void crash(S4Obj_80124910 *arg0, Vec3 *hit) {
    func_800547C4(arg0, hit, D_80120950);
    func_800539C8(arg0, hit, D_80120968, D_80120974);
}

void func_80124910(S4Obj_80124910 *arg0) {
    Trail *trail;
    Vec3 *p;
    Vec3 *pos;
    void *box;
    Obj20 *list;
    Vec3 hit;
    u8 state;

    if (arg0->unk58 == 0) {
        box = (u8 *) arg0 + 0x38;
        state = arg0->unk39;
        if (state == 1) {
            func_80064F04(arg0, &arg0->unk18, D_80015A24, 0x34);
            arg0->unk58 = state;
        }
        arg0->unk39 = 0;
        if (!(arg0->unk3A & 2)) {
            list = &D_800A7EF8;
            arg0->unk44 = list->unk10;
            list->unk10 = box;
        }
    }
    if (arg0->unk54 == 0) {
        pos = (Vec3 *) (&arg0->unk18);
        arg0->unkC += arg0->unk0;
        arg0->unk10 += arg0->unk4;
        arg0->unk14 += arg0->unk8;
        arg0->unk18 += arg0->unkC >> 12;
        arg0->unk1C += arg0->unk10 >> 12;
        arg0->unk20 += arg0->unk14 >> 12;
        arg0->unk0 = 0;
        arg0->unk4 = 0;
        arg0->unk8 = 0;
        if (arg0->unk1C < 0) {
            hit.x = arg0->unk18;
            hit.y = arg0->unk1C;
            hit.z = arg0->unk20;
            hit.y = 0;
            arg0->unk54 = 1;
            crash(arg0, &hit);
            playSoundCycleB(pos, 2, 3);
        }
        if (--arg0->unk5C < 0) {
            arg0->unk54 = 1;
        }
    } else if (fadeTrail((Trail *) ((u8 *) arg0 + 0x24))) {
        TASK(arg0)->update = 0;
        return;
    }
    trail = (u8 *) arg0 + 0x24;
    if (--arg0->unk30 < 0) {
        arg0->unk30 = (arg0->unk28 << arg0->unk34) - 1;
    }
    p = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    p->x = arg0->unk18;
    p->y = arg0->unk1C;
    p->z = arg0->unk20;
}

void func_80124BD0(S4Obj_80124BD0 *arg0) {
    func_8004B9D8(&arg0->unk24, 0x40, *arg0->unk24);
}

void func_80124BFC(S4Obj_80124BFC *arg0) {
    func_8007A6BC(arg0->unk2C);
}

static __inline__ void initGlow(S4Body_80124C20 *obj, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

void func_80124C20(void *arg0, Vec3 *arg1) {
    S4Body_80124C20 *obj;

    obj = func_8007A198(arg0, sizeof(S4Body_80124C20), func_80124DC0, func_80125BD0, 0);
    obj->unk0 = 0;
    obj->unk4 = 0;
    obj->unk8 = 0;
    obj->unkC = 0;
    obj->unk10 = 0;
    obj->unk14 = 0;
    obj->pos.x = arg1->x + D_8009C064->unk34;
    obj->pos.y = arg1->y + D_8009C064->unk38;
    obj->pos.z = arg1->z + D_8009C064->unk3C;
    obj->unk24[0] = 0;
    obj->unk24[1] = 0;
    obj->unk24[2] = 0;
    obj->unk24[3] = 0;
    obj->unk24[4] = 0;
    obj->unk24[5] = 0;
    obj->unk24[6] = 0;
    obj->unk24[7] = 0;
    obj->unk24[8] = 0;
    initGlow(obj, 0x600, 1);
    obj->unk64 = 4;
    obj->unk65 = 0;
    obj->unk66 = 0;
    obj->unk67 = 0;
    obj->unk70 = 0;
    obj->unk74 = &obj->pos;
    obj->unk78 = 0xA000;
    obj->unk7C = -0x424;
    obj->unk80 = 1;
    obj->unk84 = obj;
    obj->unk8C = 0;
    obj->unk88 = 0;
    obj->unk90 = 0;
    obj->unk94 = 0;
    obj->unk9C = 1;
    obj->unkA0 = 1;
    func_8006730C(obj->unkA4, D_8009C03C + 0x4450);
    func_8003B7A8(obj->unkB4, &obj->pos, 0x1000);
    obj->unkC4 = 0;
    obj->unkC8 = 0;
    obj->unkCC = 0;
    obj->unkD0 = 0;
    obj->unkD4 = 0;
    obj->unkD8 = 0x14;
    countSpawn();
}

static __inline__ void addLockBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void unlockDrone(S4Drone *obj) {
    Obj20 *list = &D_800A7EF8;
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    ((Obj18_2 *) list->unk4)->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

void func_80124DC0(S4Drone *obj) {
    Obj20 *list;
    Obj20 *list2;
    Lock *lock;
    Glow *glow;

    if (obj->mode != 1 && obj->life > 0) {
        if (obj->lock.unk1 != 0) {
            playSoundCycleB(&obj->pos, 2, 3);
            obj->life -= obj->lock.damage;
        }
        switch (obj->glow.unk1) {
            case 2:
                playSoundCycleB(&obj->pos, 1, 4);
                obj->life -= obj->glow.unk6;
                if (obj->life <= 0) {
                    Lock *bonus = &obj->lock;

                    if (obj->lock.unk30 > 0) {
                        addLockBonus(bonus);
                    }
                }
                break;
            case 1:
                if (obj->life > 0) {
                    obj->mode = 1;
                    obj->step = 0;
                    unlockDrone(obj);
                    func_8003B7D8(obj->node);
                    obj->offset.xy = ((obj->pos.y - D_8009C064->unk38) << 0x10) | ((obj->pos.x - D_8009C064->unk34) & 0xFFFF);
                    obj->offset.z = obj->pos.z - D_8009C064->unk3C;
                    playSoundAt(&obj->pos, 0, 5);
                }
                break;
        }
        if (obj->life <= 0) {
            Vec3 *pos = &obj->pos;

            func_80064F04(obj, pos, D_8001567C, 0x1A);
            func_8005E70C(obj, obj->body, pos, &obj->spin.pos, 0x1E);
            unlockDrone(obj);
            func_8003B7D8(obj->node);
            countKill();
            D_8009C048.unk0 += 0x190;
            TASK(obj)->update = 0;
            return;
        }
    }
    switch (obj->mode) {
        case 0:
            func_80125278(obj);
            break;
        case 1:
            func_801257BC(obj);
            break;
    }
    if (TASK(obj)->update != 0 && obj->mode != 1 && obj->life > 0) {
        glow = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unkC;
            list->unkC = (s32) glow;
        }
        lock = &obj->lock;
        obj->lock.unk1 = 0;
        if (!(obj->lock.unk2 & 2)) {
            list2 = &D_800A7EF8;
            obj->lock.unkC = list2->unk1C;
            list2->unk1C = (s32) lock;
            if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0) {
                if (--obj->lock.unk28 < 0) {
                    ((Obj18 *) D_800A7EF8.unk4)->unk14 -= obj->lock.unk24;
                    obj->lock.unk24 = 0;
                    obj->lock.unk2C = 0;
                }
            }
            if (lock->unk2C > 0) {
                lock->unk2C--;
            }
        }
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 4 instructions are in another order or use other registers */
static __inline__ void unlockBomb(S4Bomb *obj) {
    s32 damage = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= damage;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void explodeB(S4Bomb *obj) {
    s32 i;

    func_8013097C(obj, &obj->motion.pos);
    for (i = 15; i >= 0; i--) {
        func_80131510(obj, &obj->motion.pos);
    }
}

void func_80125278(S4Bomb *obj) {
    s32 i;

    switch (obj->step) {
    case 0:
        obj->step = 1;
    case 1:
        if (D_800A7C34 != 0) {
            obj->motion.accel.y += -0x13E93;
        } else {
            obj->motion.accel.y += -0xB60B;
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            Vec3 target;

            func_8007897C(&target, 0x1000, D_8009C064->unk8C, D_8009C064->unk90);
            target.x += D_8009C064->unk34;
            target.y += D_8009C064->unk38;
            target.z += D_8009C064->unk3C;
            if (D_800A7C34 != 0) {
                obj->motion.accel.x += getPull(target.x, obj->motion.pos.x, 0x28);
                obj->motion.accel.z += getPull(target.z, obj->motion.pos.z, 0x28);
            } else {
                obj->motion.accel.x += getPull(target.x, obj->motion.pos.x, 0x14);
                obj->motion.accel.z += getPull(target.z, obj->motion.pos.z, 0x14);
            }
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            obj->spin.accel.y += 0x28744E;
        }
        if (obj->motion.pos.y < -0x7F) {
            explodeB(obj);
            unlockBomb(obj);
            func_8003B7D8(obj->node);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x28);
    updateSpin(&obj->spin, 0x28);
}
#else
INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80125278);
#endif

static __inline__ void placeAtPlayer(Matrix *m, s32 scale, Obj7F4 *player) {
    ((s32 *) m)[0] = scale;
    ((s32 *) m)[1] = 0;
    ((s32 *) m)[2] = scale;
    ((s32 *) m)[3] = 0;
    ((s32 *) m)[4] = scale;
    m->t[0] = player->unk34;
    m->t[1] = player->unk38;
    m->t[2] = player->unk3C;
}

static __inline__ void getTurnVec(Vec3 *out, S4Drone *obj, Vec3 *a) {
    out->x = a->x - obj->spin.pos.x;
    out->y = a->y - obj->spin.pos.y;
    out->z = a->z - obj->spin.pos.z;
}

static __inline__ void getTurns(Vec3 *out, S4Drone *obj, Vec3 *a, s32 k) {
    getTurnVec(out, obj, a);
    out->x = (out->x >> 12) * k;
    out->y = (out->y >> 12) * k;
    out->z = (out->z >> 12) * k;
}

static __inline__ void moveToPlayer(Vec3 *out, void *in, s32 scale, Obj7F4 *player) {
    placeAtPlayer((Matrix *) 0x1F800340, scale, player);
    func_80078014(0x1F800320, &player->unk8C);
    func_80077CE0(0x1F800340, 0x1F800320);
    applyMatrix(out, in, (Matrix *) 0x1F800340);
}

void func_801257BC(S4Drone *obj) {
    Vec3 target;
    Vec3 angle;
    Vec3 d;
    s32 scale;
    Glow *glow;

    switch (obj->step) {
        case 0:
            obj->step = 1;
            obj->timer = 0x1E;
        case 1:
            scale = 0x1000;
            moveToPlayer(&obj->pos, &obj->offset, scale, D_8009C064);
            target.x = D_8009C064->unk34;
            target.y = D_8009C064->unk38;
            target.z = D_8009C064->unk3C;
            target.y += 0x1000;
            func_80078A9C(&angle, &obj->pos, &target);
            getTurns(&d, obj, &angle, 0xCC);
            obj->spin.accel.x += d.x;
            obj->spin.accel.y += d.y;
            obj->spin.accel.z += d.z;
            if (--obj->timer < 0) {
                obj->step++;
                obj->glow.strength = 0x28;
                glow = &obj->glow;
                obj->glow.unk1 = 0;
                if (!(obj->glow.unk2 & 2)) {
                    Obj20 *list = &D_800A7EF8;

                    obj->glow.unkC = list->unkC;
                    list->unkC = (s32) glow;
                }
            }
            break;
        case 2:
            playSoundAtB(&obj->pos, 1, 0xB);
            func_8005E340(obj, &obj->pos, D_80120A04);
            func_8005E70C(obj, obj->body, &obj->pos, &obj->spin.pos, 0xF);
            countKill();
            D_8009C048.unk0 += 0x190;
            killTask(obj);
            break;
    }
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    d.x = scaleFixed(obj->spin.speed.x, 0x333);
    d.y = scaleFixed(obj->spin.speed.y, 0x333);
    d.z = scaleFixed(obj->spin.speed.z, 0x333);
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

void func_80125BD0(S4Obj_80125BD0 *arg0) {
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x18));
    if (!isOutOfView(0x800)) {
        rotateMatrix((u8 *) arg0 + 0x3C);
        func_80066718((u8 *) arg0 + 0xA4);
    }
    popMatrix();
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unk88 > 0)) {
        func_80065B0C(arg0->unk74, (s32) ((u8 *) arg0 + 0x98));
    }
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: the limits of the range test are compared before the previous ones are stored, and with it the registers */
/* a color or a screen position, copied as a whole */
#define COLOR_WORD(field) (*(s32 *) &(field))
#define XY_WORD(field) (*(s32 *) &(field))

static __inline__ s32 getTransShift(s32 z) {
    s32 zeros;

    gte_ldlzc(z);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    return getFarShift(zeros);
}

/* gives a translation to the GTE, shifted right so that it fits; returns the shift */
static __inline__ s32 loadTransFar(Matrix *m) {
    s32 shift = getTransShift(m->t[2]);

    gte_ldcontrol(m->t[0] >> shift, 5);
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
    return shift;
}

/* projects the origin of the matrix; the depth cue gives the size of the ribbon there */
static __inline__ void projectOrigin(s32 scale) {
    gte_ldcontrol(scale, 27);
    gte_ldVXY0(0);
    gte_ldVZ0(0);
    gte_rtps();
}

/* fine steps up close, coarse ones far away */
static __inline__ s32 getRibbonDepth(s32 z) {
    if (z < 0) {
        z = 0;
    }
    if (z < 0x4000) {
        z = z >> 5;
    } else {
        z = ((z - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400) {
        z = 0x3FF;
    }
    return z;
}

/* the offset of the border of the ribbon from its center */
#define scaleSide(s, size) \
    { \
        gte_lddpm(size); \
        gte_lwIR1(&(s)->sine); \
        gte_lwIR2(&(s)->cosine); \
        gte_gpf12(); \
    }

#define storeSide(s) \
    { \
        gte_stlvnl0(&(s)->x); \
        gte_stlvnl1(&(s)->y); \
    }

#define setSides(s, i) \
    { \
        (s)->nodes[i].left.vx = (s)->nodes[i].pos.vx - (s)->x; \
        (s)->nodes[i].left.vy = (s)->nodes[i].pos.vy + (s)->y; \
        (s)->nodes[i].right.vx = (s)->nodes[i].pos.vx + (s)->x; \
        (s)->nodes[i].right.vy = (s)->nodes[i].pos.vy - (s)->y; \
    }

static __inline__ void getSineCosine(s32 *sine, s32 *cosine, u32 angle) {
    s32 index = angle >> 0x13;
    s32 a = D_80018338[index];
    s32 b = D_80018338[index + 0x800];

    *sine = a;
    *cosine = b;
}

#define setRibbonAngle(s, angle) getSineCosine(&(s)->sine, &(s)->cosine, angle)

/* turns around a node and places a corner there */
#define turnCorner(s, step, i, corner) \
    { \
        (s)->angle += (step); \
        setRibbonAngle(s, (s)->angle); \
        scaleSide(s, &(s)->nodes[i].size); \
        storeSide(s); \
        (s)->corners[corner].vx = (s)->nodes[i].pos.vx - (s)->x; \
        (s)->corners[corner].vy = (s)->nodes[i].pos.vy + (s)->y; \
    }

/* widens a range so that it takes in a value */
#define stretchRange(low, high, v) \
    { \
        if ((v) < low) { \
            low = (v); \
        } \
        if (high < (v)) { \
            high = (v); \
        } \
    }

/* limits of a coordinate over the four corners of a stretch of the ribbon */
#define getRange(s, i, axis, low, high) \
    { \
        low = high = (s)->nodes[i].left.axis; \
        stretchRange(low, high, (s)->nodes[i].right.axis); \
        stretchRange(low, high, (s)->nodes[(i) + 1].left.axis); \
        stretchRange(low, high, (s)->nodes[(i) + 1].right.axis); \
    }

#define setQuadPoints(prim, a, b, c, d) \
    { \
        s32 _a = XY_WORD(a); \
        s32 _b = XY_WORD(b); \
        s32 _c = XY_WORD(c); \
        s32 _d = XY_WORD(d); \
        XY_WORD((prim)->x0) = _a; \
        XY_WORD((prim)->x1) = _b; \
        XY_WORD((prim)->x2) = _c; \
        XY_WORD((prim)->x3) = _d; \
    }

#define setQuadColors(prim, a, b, c, d) \
    { \
        COLOR_WORD((prim)->r0) = (a); \
        COLOR_WORD((prim)->r1) = (b); \
        COLOR_WORD((prim)->r2) = (c); \
        COLOR_WORD((prim)->r3) = (d); \
    }

static __inline__ void linkRibbon(void *prim, s32 z, s32 words) {
    u8 *ot = D_8009C058;
    s32 offset = z * 4 + 0x90;

    ot += offset;
    addPrimFast(ot, prim, words);
}

#define linkQuad(prim, z) linkRibbon(prim, z, 8)

#define linkMode(s, prim, z) \
    { \
        ((DR_MODE *) (prim))->code[0] = (s)->mode; \
        linkRibbon(prim, z, 1); \
        (s)->prim = (POLY_G4 *) ((DR_TPAGE *) (prim) + 1); \
    }

/* one of the two halves of a stretch of the ribbon */
#define addHalf(s, prim, i, side) \
    { \
        s32 color = (s)->color; \
        s32 edge = (s)->edgeColor; \
        if ((s)->isInverted != 0) { \
            setQuadColors(prim, edge, color, edge, color); \
        } else { \
            setQuadColors(prim, (color & 0xFFFFFF) | 0x3A000000, edge, color, edge); \
        } \
        setQuadPoints(prim, (s)->nodes[i].pos, (s)->nodes[i].side, (s)->nodes[(i) + 1].pos, (s)->nodes[(i) + 1].side); \
        linkQuad(prim, (s)->nodes[i].depth); \
        prim++; \
    }

static __inline__ void setupRibbon(RibbonScratch *s, S4Strip *strip, s32 size) {
    s->size = size;
    s->isInverted = strip->frames[1];
    s->isOpen = strip->frames[2];
    s->start = strip->unk12;
    s->count = strip->count;
    s->offset = strip->unkC;
    s->shift = strip->time;
    s->first = strip->first;
    s->edgeColor = D_80120AA0;
    s->width = 320;
    s->height = 224;
    s->mode = 0xE1000220;
    s->sine = 0;
    s->cosine = 0x1000;
    s->color = strip->color;
}

/* projects the points of the trail */
static __inline__ void placeNodes(RibbonScratch *s) {
    s32 i;

    for (i = s->start; i < s->count; i++) {
        s32 index = s->offset + (i << s->shift);
        Motion *motion;
        Matrix *m;

        if (index >= s->count << s->shift) {
            index -= s->count << s->shift;
        }
        motion = &s->first[index];
        pushTranslateFar(&motion->pos);
        m = D_8009C010;
        if (m->t[2] < 0) {
            s->nodes[i].size = 0;
            popMatrix();
        } else {
            s32 shift;

            s->nodes[i].depth = m->t[2];
            shift = loadTransFar(m);
            popMatrix();
            projectOrigin(s->size >> shift);
            s->nodes[i].depth = getRibbonDepth(s->nodes[i].depth - (s->size << 4));
            gte_stsxy(&s->nodes[i].pos);
            gte_stdp(&s->nodes[i].size);
            s->nodes[i].isCorner = 0;
        }
    }
}

/* draws a glowing ribbon through the points of a trail */
void func_80125F3C(S4Strip *strip, s32 size) {
    RibbonScratch *s;
    POLY_G4 *prim;
    s32 i;
    s32 low, high;

    setupRibbon(RIBBON, strip, size);
    s = RIBBON;
    placeNodes(s);
    for (i = s->start; i < s->count - 1; i++) {
        if (s->nodes[i].size > 0) {
            if (s->nodes[i + 1].size > 0) {
                s32 dx = s->nodes[i + 1].pos.vx - s->nodes[i].pos.vx;
                s32 dy = s->nodes[i + 1].pos.vy - s->nodes[i].pos.vy;
                u32 angle = func_8007A858(dy, dx);

                setRibbonAngle(s, angle);
                if (i == 0) {
                    s->angle = angle;
                }
                scaleSide(s, &s->nodes[i].size);
                if (dx < 0) {
                    dx = -dx;
                }
                if (dy < 0) {
                    dy = -dy;
                }
                if (dx >= 0x400 || dy >= 0x200) {
                    s->nodes[i].size = 0;
                }
                if (dx + dy < s->nodes[i].size / 2) {
                    s->nodes[i].isCorner = 1;
                }
                storeSide(s);
                setSides(s, i);
                if (i == 0) {
                    s->corners[0].vx = s->nodes[0].left.vx - s->y;
                    s->corners[0].vy = s->nodes[0].left.vy - s->x;
                    s->corners[1].vx = s->nodes[0].right.vx - s->y;
                    s->corners[1].vy = s->nodes[0].right.vy - s->x;
                }
            } else {
                scaleSide(s, &s->nodes[i].size);
                storeSide(s);
                setSides(s, i);
            }
        }
    }
    if (s->nodes[i].size > 0) {
        scaleSide(s, &s->nodes[i].size);
        storeSide(s);
        setSides(s, i);
    }
    s->prim = (POLY_G4 *) D_8009C08C;
    if (s->isOpen == 0 && s->start == 0 && s->nodes[0].size > 0 && s->nodes[0].isCorner == 0 && s->nodes[1].size > 0 && s->nodes[1].isCorner == 0) {
        getRange(s, 0, vx, low, high);
        if (high > 0 && low < s->width) {
            getRange(s, 0, vy, low, high);
            if (high > 0 && low < s->height) {
                prim = s->prim;
                XY_WORD(s->last) = XY_WORD(s->nodes[0].left);
                for (s->side = 3; s->side >= 0; s->side--) {
                    s32 color, edge;

                    turnCorner(s, 0x10000000, 0, 0);
                    if (s->side != 0) {
                        turnCorner(s, 0x10000000, 0, 1);
                    } else {
                        XY_WORD(s->corners[1]) = XY_WORD(s->nodes[0].right);
                    }
                    setQuadPoints(prim, s->last, s->corners[0], s->nodes[0].pos, s->corners[1]);
                    XY_WORD(s->last) = XY_WORD(s->corners[1]);
                    if (s->isInverted != 0) {
                        edge = (s->color & 0xFFFFFF) | 0x3A000000;
                        color = s->edgeColor;
                    } else {
                        color = s->color;
                        edge = s->edgeColor;
                    }
                    setQuadColors(prim, edge, edge, color, edge);
                    linkQuad(prim, s->nodes[0].depth);
                    prim++;
                }
                linkMode(s, prim, s->nodes[0].depth);
            }
        }
    }
    for (i = s->start; i < s->count - 1; i++) {
        if (s->nodes[i].size > 0 && s->nodes[i + 1].size > 0) {
            getRange(s, i, vx, low, high);
            if (high > 0 && low < s->width) {
                getRange(s, i, vy, low, high);
                if (high > 0 && low < s->height) {
                    if (s->nodes[i].isCorner != 0) {
                        prim = s->prim;
                        COLOR_WORD(s->halfColor) = s->color;
                        s->halfColor.cd = 0x3A;
                        s->halfColor.r >>= 1;
                        s->halfColor.g >>= 1;
                        s->halfColor.b >>= 1;
                        s->last.vx = s->nodes[i].pos.vx;
                        s->last.vy = s->nodes[i].pos.vy + s->nodes[i].size;
                        s->angle = 0;
                        for (s->side = 3; s->side >= 0; s->side--) {
                            s32 color, edge;

                            turnCorner(s, 0xE0000000, i, 0);
                            turnCorner(s, 0xE0000000, i, 1);
                            setQuadPoints(prim, s->last, s->corners[0], s->nodes[i].pos, s->corners[1]);
                            XY_WORD(s->last) = XY_WORD(s->corners[1]);
                            if (s->isInverted != 0) {
                                edge = COLOR_WORD(s->halfColor);
                                color = s->edgeColor;
                            } else {
                                color = COLOR_WORD(s->halfColor);
                                edge = s->edgeColor;
                            }
                            setQuadColors(prim, edge, edge, color, edge);
                            linkQuad(prim, s->nodes[i].depth);
                            prim++;
                        }
                        linkMode(s, prim, s->nodes[i].depth);
                    } else {
                        prim = s->prim;
                        addHalf(s, prim, i, left);
                        addHalf(s, prim, i, right);
                        linkMode(s, prim, s->nodes[i].depth);
                    }
                }
            }
        }
    }
    D_8009C08C = (u8 *) s->prim;
}
#else
INCLUDE_ASM("asm/s4/nonmatchings/s4", func_80125F3C);
#endif

static __inline__ void resetMotion(Motion *m, Vec3 *pos) {
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
    m->speed.x = 0;
    m->speed.y = 0;
    m->speed.z = 0;
    m->pos.x = pos->x;
    m->pos.y = pos->y;
    m->pos.z = pos->z;
}

static __inline__ void placeGlow(Motion *m, Glow *glow, s32 size, s32 strength) {
    setupGlow(glow, &m->pos, size, strength);
}

static __inline__ void resetDrop(S4Trail *trail, s32 i, Vec3 *pos) {
    resetMotion(&trail->drops[i], pos);
    setupGlow(&trail->glows[i], &trail->drops[i].pos, 0x80, 0x1E);
}

static __inline__ void setupStrip(S4Strip *t, u8 *frames, s32 count, Motion *first, s32 color) {
    t->frames = frames;
    t->count = count;
    t->unkC = 0;
    t->time = frames[0];
    t->unk12 = 0;
    t->first = first;
    t->color = color;
    t->unk18 = 0;
}

void func_801270A0(S4Trail *trail, Vec3 *pos) {
    s32 i;

    trail->target = pos;
    for (i = 15; i >= 0; i--) {
        resetMotion(&trail->drops[i], pos);
        placeGlow(&trail->drops[i], &trail->glows[i], 0x80, 0x1E);
    }
    trail->strip.frames = D_80120B28;
    trail->strip.count = 16;
    trail->strip.unkC = 0;
    trail->strip.time = D_80120B28[0];
    trail->strip.unk12 = 0;
    trail->strip.first = trail->drops;
    trail->strip.color = 0x3A4080FF;
    trail->strip.unk18 = 0;
}

static __inline__ void scaleLead(Vec3 *v, s32 k) {
    v->x = v->x * k;
    v->y = v->y * k;
    v->z = v->z * k;
}

static __inline__ void linkGlow(Glow *box) {
    Obj20 *list;

    box->unk1 = 0;
    if (!(box->unk2 & 2)) {
        list = &D_800A7EF8;
        box->unkC = list->unkC;
        list->unkC = (s32) box;
    }
}

static __inline__ void pullNode(Motion *other, Motion *node) {
    Vec3 pull;

    pull.x = other->pos.x - node->pos.x;
    pull.y = other->pos.y - node->pos.y;
    pull.z = other->pos.z - node->pos.z;
    scaleLead(&pull, 0x199);
    node->accel.x += pull.x;
    node->accel.y += pull.y;
    node->accel.z += pull.z;
}

static __inline__ Vec3 *accelerate(Motion *node) {
    Vec3 *speed = &node->speed;

    node->speed.x += node->accel.x;
    node->speed.y += node->accel.y;
    node->speed.z += node->accel.z;
    return speed;
}

static __inline__ void moveNode(Motion *node, s32 factor) {
    Vec3 drag;

    scaleFar(&drag, accelerate(node), factor);
    node->speed.x -= drag.x;
    node->speed.y -= drag.y;
    node->speed.z -= drag.z;
    node->pos.x += node->speed.x >> 12;
    node->pos.y += node->speed.y >> 12;
    node->pos.z += node->speed.z >> 12;
    node->accel.x = 0;
    node->accel.y = 0;
    node->accel.z = 0;
}

void func_8012718C(S4Whip *obj) {
    s32 i;
    Vec3 *anchor;

    anchor = obj->anchor;
    obj->nodes[15].accel.x = 0;
    obj->nodes[15].accel.y = 0;
    obj->nodes[15].accel.z = 0;
    obj->nodes[15].speed.x = 0;
    obj->nodes[15].speed.y = 0;
    obj->nodes[15].speed.z = 0;
    obj->nodes[15].pos.x = anchor->x;
    obj->nodes[15].pos.y = anchor->y;
    obj->nodes[15].pos.z = anchor->z;
    for (i = 14; i >= 0; i--) {
        pullNode(&obj->nodes[i + 1], &obj->nodes[i]);
    }
    for (i = 14; i > 0; i--) {
        pullNode(&obj->nodes[i - 1], &obj->nodes[i]);
    }
    for (i = 15; i >= 0; i--) {
        moveNode(&obj->nodes[i], 0x147);
    }
    if (obj->active != 0) {
        for (i = 15; i >= 0; i--) {
            linkGlow(&obj->glows[i]);
        }
    }
}

void func_801275AC(S4Trail *trail) {
    S4Strip *strip;

    strip = &trail->strip;
    func_80125F3C(strip, 0x20);
    func_80125F3C(strip, 0x10);
}

static __inline__ void setFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

static __inline__ void setupLock(Lock *lock, void *pos, s32 size, s32 kind, s32 owner) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = (void *) owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void setLockKind(Lock *lock, s32 kind) {
    lock->unk38 = kind;
}

static __inline__ void initCoreGlow(S4Core *obj, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->points[0];
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, s32 lockCount, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL) {
        func_80065954(locks, defs, lockCount, m);
    }
}

void func_801275E4(S4Core *obj, Vec3 *pos, Vec3 *angle, s32 owner) {
    s32 i;
    Vec3 *rot;
    Vec3 *at;

    obj->target = pos;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = angle->x;
    obj->spin.pos.y = angle->y;
    obj->spin.pos.z = angle->z;
    rot = &obj->spin.pos;
    func_8006730C(&obj->anim, D_8009C03C + 0x8420);
    func_80078014(&obj->matrix, rot);
    at = obj->target;
    obj->matrix.t[0] = at->x;
    obj->matrix.t[1] = at->y;
    obj->matrix.t[2] = at->z;
    placeLocks(obj->points, obj->locks, D_80120BB0, D_80120BE8, 7, 6, &obj->matrix);
    initCoreGlow(obj, 0x400, 0);
    for (i = 0; i < 6; i++) {
        setupLock(&obj->locks[i], &obj->points[i + 1], 0xA000, 4, owner);
        setLockKind(&obj->locks[i], 4);
    }
    func_8003B7A8(obj->node, obj->target, 0x1800);
    func_801270A0(&obj->trail, &obj->points[5]);
    obj->health = 0x5DC;
    obj->owner = owner;
    obj->unk688 = 0;
    obj->unk68C = 0;
    obj->unk690 = 0;
    obj->unk694 = 0;
    obj->unk698 = 0;
    obj->trail.strip.color = 0x3A804040;
    obj->unk6A0 = 7;
    obj->unk6A4 = 0;
    func_80049080(owner, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
    setFlag1();
}

static __inline__ s32 isNearPlayer(Obj7F4 *player, Vec3 *pos, s32 range) {
    s32 d;

    d = pos->x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = pos->y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = pos->z - player->unk3C;
    return abs(d) <= range;
}

static __inline__ void addSpeed(S4Node9 *n, s32 speed) {
    n->speed += speed;
}

void func_801278A0(S4Obj_801278A0 *arg0) {
    s32 i;
    S4Chain *chain;

    if (isNearPlayer(D_8009C064, arg0->unk0, 0x4000)) {
        arg0->unk688 = 1;
        arg0->unk68C = 0;
    }
    chain = (u8 *) arg0 + 0x258;
    for (i = 15; i >= 0; i--) {
        addSpeed(&chain->nodes[i], 0x2D82);
    }
    {
        Vec3 f;
        f.x = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.x;
        f.y = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.y;
        f.z = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.z;
        f.x = scaleFixed(f.x, 0x28);
        f.y = scaleFixed(f.y, 0x28);
        f.z = scaleFixed(f.z, 0x28);
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.x += f.x;
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.y += f.y;
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.z += f.z;
    }
    updateSpin((S4Spin3 *) ((u8 *) arg0 + 4), 0x51);
}

static __inline__ s32 multiply(s32 v, s32 factor) {
    return v * factor;
}

/* is the end of the chain near the player? */
static __inline__ s32 isChainNear(S4Grabber *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->trail.drops[0].pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->trail.drops[0].pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->trail.drops[0].pos.z - player->unk3C;
    return abs(d) <= range;
}

void func_80127AE0(S4Grabber *obj) {
    Vec3 target;
    Vec3 *pos;
    StageSelection *settings;
    s32 i;
    S4Chain *chain;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x1E;
        obj->trail.strip.color = 0x3A804040;
    case 1:
        pos = obj->pos;
        target.x = pos->x;
        target.y = pos->y;
        target.z = pos->z;
        target.y += 0x1800;
        {
            Vec3 f;

            f.x = target.x - obj->trail.drops[0].pos.x;
            f.y = target.y - obj->trail.drops[0].pos.y;
            f.z = target.z - obj->trail.drops[0].pos.z;
            f.x = multiply(f.x, 0xCC);
            f.y = multiply(f.y, 0xCC);
            f.z = multiply(f.z, 0xCC);
            obj->trail.drops[0].accel.x += f.x;
            obj->trail.drops[0].accel.y += f.y;
            obj->trail.drops[0].accel.z += f.z;
        }
        if (--obj->timer < 0 && isChainNear(obj, D_8009C064, 0xA000)) {
            obj->step++;
            if (D_800A7C30.unk4 != 0) {
                obj->timer = 7;
            } else {
                obj->timer = 0xF;
            }
            obj->aim.x = D_8009C064->unk34;
            obj->aim.y = D_8009C064->unk38;
            obj->aim.z = D_8009C064->unk3C;
            obj->trail.strip.color = 0x3A408080;
            playSoundAt(&obj->trail.drops[0].pos, 2, 3);
            playSoundAt(&obj->trail.drops[0].pos, 2, 3);
        }
        break;
    case 2:
        settings = &D_800A7C30;
        {
            Vec3 f;

            f.x = obj->aim.x - obj->trail.drops[0].pos.x;
            f.y = obj->aim.y - obj->trail.drops[0].pos.y;
            f.z = obj->aim.z - obj->trail.drops[0].pos.z;
            f.x = multiply(f.x, 0x199);
            f.y = multiply(f.y, 0x199);
            f.z = multiply(f.z, 0x199);
            obj->trail.drops[0].accel.x += f.x;
            obj->trail.drops[0].accel.y += f.y;
            obj->trail.drops[0].accel.z += f.z;
        }
        if (--obj->timer < 0) {
            obj->trail.strip.color = 0x3A804040;
            obj->step = 1;
            if (settings->unk4 != 0) {
                obj->timer = 0xF;
            } else {
                obj->timer = 0x1E;
            }
        }
        break;
    }
    if (isChainNear(obj, D_8009C064, 0x400)) {
        obj->mode = 2;
        obj->step = 0;
        obj->trail.strip.color = 0x3A408080;
    }
    chain = (S4Chain *) &obj->trail;
    for (i = 15; i >= 0; i--) {
        addSpeed(&chain->nodes[i], 0x2D82);
    }
    {
        Vec3 f;

        f.x = -obj->spin.pos.x;
        f.y = -obj->spin.pos.y;
        f.z = -obj->spin.pos.z;
        f.x = scaleFixed(f.x, 0x28);
        f.y = scaleFixed(f.y, 0x28);
        f.z = scaleFixed(f.z, 0x28);
        obj->spin.accel.x += f.x;
        obj->spin.accel.y += f.y;
        obj->spin.accel.z += f.z;
    }
    updateSpin(&obj->spin, 0x51);
}

void func_801280AC(S4Grabber *obj) {
    Vec3 hand;
    s32 i;
    Obj7F4 *player;
    S4Chain *chain;

    switch (obj->step) {
    case 0:
        obj->timer = 0x12;
        obj->step = 1;
        obj->holdTime = 0x12C;
        obj->startHealth = obj->health;
    case 1:
        if (--obj->timer == 0xF) {
            playSound(1, 0);
        }
        if (obj->timer < 0) {
            obj->timer = 6;
            obj->trail.strip.unk18 = 1;
            obj->trail.strip.color = 0x3A8080FF;
            obj->step++;
        }
        break;
    case 2:
        if (--obj->timer < 0) {
            obj->step--;
            if (D_800A7C30.unk4 != 0) {
                obj->timer = 0x12;
            } else {
                obj->timer = 0x18;
            }
            obj->trail.strip.unk18 = 0;
            obj->trail.strip.color = 0x3A408080;
        }
        break;
    }
    applyMatrix(&hand, D_80120C18, &obj->matrix);
    {
        Vec3 f;

        f.x = hand.x - obj->trail.drops[0].pos.x;
        f.y = hand.y - obj->trail.drops[0].pos.y;
        f.z = hand.z - obj->trail.drops[0].pos.z;
        f.x = multiply(f.x, 0x14);
        f.y = multiply(f.y, 0x14);
        f.z = multiply(f.z, 0x14);
        obj->trail.drops[0].accel.x += f.x;
        obj->trail.drops[0].accel.y += f.y;
        obj->trail.drops[0].accel.z += f.z;
    }
    chain = (S4Chain *) &obj->trail;
    for (i = 15; i >= 0; i--) {
        addSpeed(&chain->nodes[i], 0x2D82);
    }
    player = D_8009C064;
    /* the player and the end of the chain pull on each other */
    {
        Vec3 f;

        f.x = player->unk34 - obj->trail.drops[0].pos.x;
        f.y = player->unk38 - obj->trail.drops[0].pos.y;
        f.z = player->unk3C - obj->trail.drops[0].pos.z;
        f.x = multiply(f.x, 0x51);
        f.y = multiply(f.y, 0x51);
        f.z = multiply(f.z, 0x51);
        obj->trail.drops[0].accel.x += f.x;
        obj->trail.drops[0].accel.y += f.y;
        obj->trail.drops[0].accel.z += f.z;
    }
    {
        Vec3 f;

        f.x = obj->trail.drops[0].pos.x - player->unk34;
        f.y = obj->trail.drops[0].pos.y - player->unk38;
        f.z = obj->trail.drops[0].pos.z - player->unk3C;
        f.x = multiply(f.x, 0x199);
        f.y = multiply(f.y, 0x199);
        f.z = multiply(f.z, 0x199);
        player->accel.x += f.x;
        player->accel.y += f.y;
        player->accel.z += f.z;
    }
    obj->holdTime--;
    if (obj->health < obj->startHealth - 0x96 || obj->holdTime < 0 || player->unk72C != 0 || (obj->holdTime < 0xF0 && player->unk140 != 0)) {
        obj->mode = 3;
        obj->step = 0;
        obj->trail.strip.unk18 = 0;
        obj->trail.strip.color = 0x3A404040;
    }
    {
        Vec3 f;

        f.x = -obj->spin.pos.x;
        f.y = -obj->spin.pos.y;
        f.z = -obj->spin.pos.z;
        f.x = scaleFixed(f.x, 0x28);
        f.y = scaleFixed(f.y, 0x28);
        f.z = scaleFixed(f.z, 0x28);
        obj->spin.accel.x += f.x;
        obj->spin.accel.y += f.y;
        obj->spin.accel.z += f.z;
    }
    updateSpin(&obj->spin, 0x51);
}

void func_80128624(S4Obj_80128624 *arg0) {
    s32 i;
    S4Chain *chain;
    S4Spin3 *m;

    switch (arg0->unk68C) {
    case 0:
        arg0->unk68C = 1;
        arg0->unk690 = 0x1E;
    case 1:
        if (--arg0->unk690 < 0) {
            arg0->unk670 = 0x3A804040;
            arg0->unk688 = 0;
            arg0->unk68C = 0;
        }
        break;
    }
    m = (u8 *) arg0 + 4;
    chain = (u8 *) arg0 + 0x258;
    for (i = 15; i >= 0; i--) {
        addSpeed(&(chain)->nodes[i], 0x2D82);
    }
    {
        Vec3 f;
        f.x = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.x;
        f.y = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.y;
        f.z = -((S4Spin3 *) ((u8 *) arg0 + 4))->pos.z;
        f.x = scaleFixed(f.x, 0x28);
        f.y = scaleFixed(f.y, 0x28);
        f.z = scaleFixed(f.z, 0x28);
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.x += f.x;
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.y += f.y;
        ((S4Spin3 *) ((u8 *) arg0 + 4))->accel.z += f.z;
    }
    updateSpin(((S4Spin3 *) ((u8 *) arg0 + 4)), 0x51);
}

static __inline__ void clearFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 0;
}

static __inline__ void setFocus(Vec3 *pos) {
    Obj14 *p = &D_800A7DC0;

    p->unk8 = pos;
    p->unkC = 0;
}

static __inline__ void shakePad(s32 frames, s32 power) {
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0) {
        Obj_8010A100 *pad = &D_8010A100;

        pad->unk8[1] = frames;
        pad->active[1] = power;
    }
}

static __inline__ void scaleTurnVec(Vec3 *v, s32 k) {
    v->x = (v->x >> 12) * k;
    v->y = (v->y >> 12) * k;
    v->z = (v->z >> 12) * k;
}

static __inline__ void settleTurret(S4Turret *obj, s32 k) {
    Vec3 turn;

    turn.x = -obj->spin.pos.x;
    turn.y = -obj->spin.pos.y;
    turn.z = -obj->spin.pos.z;
    scaleTurnVec(&turn, k);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

static __inline__ void liftPuff(S4Puff *puff) {
    puff->pos.y += 0x2D82;
}

static __inline__ void liftBurst(S4Burst *burst) {
    s32 i;

    for (i = 15; i >= 0; i--) {
        liftPuff(&burst->puffs[i]);
    }
}

void func_80128828(S4Turret *obj) {
    s32 i;

    switch (obj->step) {
        case 0:
            obj->color = 0x3A404040;
            obj->step = 0;
            obj->timer = 0x3C;
            obj->unk674 = 0;
            obj->turnTimer = 6;
            obj->step++;
            clearFlag1();
            setFocus(obj->pos);
        case 1:
            obj->spin.accel.x += 0x01948B0F;
            if (--obj->turnTimer < 0) {
                obj->turnTimer = 6;
                obj->step++;
            }
            break;
        case 2:
            obj->spin.accel.z += 0x01948B0F;
            if (--obj->turnTimer < 0) {
                obj->turnTimer = 6;
                obj->step++;
            }
            break;
        case 3:
            obj->spin.accel.x -= 0x01948B0F;
            if (--obj->turnTimer < 0) {
                obj->turnTimer = 6;
                obj->step++;
            }
            break;
        case 4:
            obj->spin.accel.z -= 0x01948B0F;
            if (--obj->turnTimer < 0) {
                obj->step = 1;
                obj->turnTimer = 6;
            }
            break;
    }
    liftBurst(&obj->burst);
    if (--obj->timer < 0) {
        playSoundAtB(obj->pos, 1, 0xC);
        func_8005E340(obj->owner, obj->pos, D_80120C20);
        shakePad(0x1E, 0x58);
        func_800733D0(obj->owner, obj->pos, D_80016FD0);
        func_8005E70C(obj->owner, obj->body, obj->pos, &obj->spin.pos, 0x3C);
        func_8003B7D8(obj->node);
        obj->step = 0x64;
        setFocus(NULL);
    }
    settleTurret(obj, 0x28);
    updateSpin(&obj->spin, 0x51);
}

MoveRect D_80120C50[8] IN_RODATA = {
    { 0x00DB0280, 0x00010040 }, { 0x00DB02C0, 0x00010040 }, { 0x00DB0300, 0x00010040 },
    { 0x00DB0340, 0x00010040 }, { 0x00DB0340, 0x00010040 }, { 0x00DB0300, 0x00010040 },
    { 0x00DB02C0, 0x00010040 }, { 0x00DB0280, 0x00010040 },
};

s32 D_80120C90 IN_RODATA = 0;

void func_80128C0C(void *arg0, Vec3 *arg1) {
    S4Pod *obj;
    void *rot;
    void *mtx;
    void *vec;

    obj = func_8007A198(arg0, sizeof(S4Pod), func_80128DA0, func_80129B9C, 0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->motion.pos.x += D_8009C064->unk34;
    obj->motion.pos.z += D_8009C064->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_8006730C(&obj->anim, D_8009C03C + 0x5598);
    rot = &obj->spin.pos.x;
    mtx = &obj->matrix;
    func_80078014(mtx, rot);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    vec = &obj->corePos;
    applyMatrix(vec, obj->anim.frame, mtx);
    func_801275E4(&obj->core, vec, rot, (s32) obj);
}

static __inline__ void setGauge(s32 v) {
    Obj24_2 *g = D_8009C054;

    if (g != NULL) {
        if (g->unk0 < v) {
            if (g->unk8 == 0) {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = g->unk0 << 12;
            }
        } else if (g->unk8 == 1) {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = g->unk0 << 12;
        }
        g->unk0 = v;
        if (g->unk18 <= 0) {
            g->unk18 = 7;
        }
    }
}

/* gives the points of a lock that still holds shots */
static __inline__ void scoreIfLocked(Lock *lock, s32 shots) {
    if (shots > 0) {
        addLockBonus(lock);
    }
}

static __inline__ void unlockCore(Lock *lock) {
    Obj20 *list = &D_800A7EF8;
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ void linkLock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;
    s32 time;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2)) {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0 && --lock->unk28 < 0) {
            ((Obj18_2 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0) {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ void linkCoreGlow(S4Core *core) {
    Glow *glow = &core->glow;

    core->glow.unk1 = 0;
    if (!(core->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        core->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ s32 randomShiver(void) {
    return (s32) (nextRandom() >> 0x10) * 0x195 + 0xFF35BA79;
}

static __inline__ s32 randomRecoil(void) {
    return (s32) (nextRandom() >> 0x10) * 0x7E7 + 0xFC0CA459;
}

static __inline__ void placeCore(S4Core *core, Vec3 *pos) {
    core->matrix.t[0] = pos->x;
    core->matrix.t[1] = pos->y;
    core->matrix.t[2] = pos->z;
}

static __inline__ void placePod(S4Pod *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

void func_80128DA0(S4Pod *obj) {
    Vec3 vec;
    S4Core *core;
    Glow *glow;
    s32 i;

    if (obj->core.unk688 == 0) {
        Vec3 push;

        func_80078A9C(&vec, &obj->motion.pos, &D_8009C064->unk34);
        obj->spin.accel.y += getTurn(vec.y, obj->spin.pos.y, 8);
        func_8007897C(&push, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
    } else if (obj->core.unk688 == 1) {
        Vec3 push;

        func_80078A9C(&vec, &obj->motion.pos, &D_8009C064->unk34);
        obj->spin.accel.y += getTurn(vec.y, obj->spin.pos.y, 4);
        func_8007897C(&push, 0x71C7, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
    }
    if (obj->core.unk688 != 3) {
        obj->anim.frame += obj->anim.model->stride;
        if (obj->anim.frame >= obj->anim.end) {
            obj->anim.frame = obj->anim.start;
        }
        if (((nextRandom() >> 0x10) & 7) == 0) {
            if (isEven(nextRandom() >> 0x10)) {
                playSoundAt(&obj->motion.pos, 1, 1);
            } else {
                playSoundAt(&obj->motion.pos, 1, 2);
            }
        }
    }
    updateMotion(&obj->motion, 0x199);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    vec.x = scaleFixed(obj->spin.speed.x, 0x199);
    vec.y = scaleFixed(obj->spin.speed.y, 0x199);
    vec.z = scaleFixed(obj->spin.speed.z, 0x199);
    obj->spin.speed.x -= vec.x;
    obj->spin.speed.y -= vec.y;
    obj->spin.speed.z -= vec.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    func_80078014(&obj->matrix, &obj->spin.pos);
    placePod(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    applyMatrix(&obj->corePos, obj->anim.frame, &obj->matrix);
    core = &obj->core;
    if (obj->core.health > 0) {
        glow = &core->glow;
        if (obj->core.glow.unk1 == 2) {
            func_800735E0(obj->core.owner, obj->core.glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            core->health -= core->glow.unk6;
            if (core->health <= 0) {
                for (i = 0; i < 6; i++) {
                    scoreIfLocked(&core->locks[i], core->locks[i].unk30);
                }
            }
            setGauge(core->health);
            core->spin.accel.x += randomShiver();
            core->spin.accel.z += randomShiver();
        }
        for (i = 0; i < 6; i++) {
            switch (core->locks[i].unk1) {
            case 7:
            case 8:
                playSoundCycleB(&core->points[i], 2, 3);
                func_80064F04(core->owner, &core->points[i + 1], D_8001567C, 0x1A);
                core->health -= core->locks[i].damage;
                setGauge(core->health);
                core->spin.accel.x += randomRecoil();
                core->spin.accel.z += randomRecoil();
                break;
            }
        }
        if (core->health <= 0) {
            core->unk688 = 4;
            core->unk68C = 0;
            for (i = 0; i < 6; i++) {
                unlockCore(&core->locks[i]);
            }
            if (D_8009C054 != NULL) {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
            countKill();
            D_8009C048.unk0 += 0x1B58;
        }
    }
    switch (core->unk688) {
    case 0:
        func_801278A0((S4Grabber *) core);
        break;
    case 1:
        func_80127AE0((S4Grabber *) core);
        break;
    case 2:
        func_801280AC((S4Grabber *) core);
        break;
    case 3:
        func_80128624((S4Grabber *) core);
        break;
    case 4:
        func_80128828((S4Grabber *) core);
        break;
    }
    func_80078014(&core->matrix, &core->spin.pos);
    placeCore(core, core->target);
    placeLocks(core->points, core->locks, D_80120BB0, D_80120BE8, 7, 6, &core->matrix);
    if (core->health > 0) {
        linkCoreGlow(core);
        for (i = 0; i < 6; i++) {
            linkLock(&core->locks[i]);
        }
    }
    func_8012718C(&core->trail);
    if (obj->core.unk688 == 4 && obj->core.unk68C == 0x64) {
        func_8005E70C(obj, &obj->anim, &obj->motion.pos, &obj->spin.pos, 0x3C);
        TASK(obj)->update = 0;
    }
}

const char D_80120CA8[] IN_RODATA = "(%4d)\n";

const char D_80120CB0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120CC0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120CD4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120CEC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120D00[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120D14[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

Vec3 D_80120D2C[1] IN_RODATA = { { 0x24283890, 204, 512 } };

s32 D_80120D38[2] IN_RODATA = { 30, 1 };

static __inline__ void drawLock(Lock *lock) {
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0) {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

static __inline__ void drawCore(S4Pod *obj) {
    S4Core *core = &obj->core;
    s32 i;
    Vec3 *pos;

    if (--obj->core.unk6A0 < 0) {
        obj->core.unk6A0 = 2;
        if (++obj->core.unk6A4 >= 8) {
            obj->core.unk6A4 = 0;
        }
        addMoveImage(&D_80120C50[core->unk6A4], 0xDA0340);
    }
    pos = core->target;
    pushTranslateFar(pos);
    if (!isOutOfView(0x400)) {
        func_80077CE0(D_8009C010, &core->matrix);
        func_80066718(&core->anim);
    }
    popMatrix();
    func_801275AC(&core->trail);
    for (i = 0; i < 6; i++) {
        drawLock(&core->locks[i]);
    }
    if (core->unk688 == 2) {
        if (core->unk68C == 2) {
            func_8005D88C(&D_8009C064->unk34, 0x3A000000, 0x3A404080, 0x500);
            func_8005D88C(&D_8009C064->unk34, 0x3A000000, 0x3A404080, 0x500);
        } else {
            func_8005D88C(&D_8009C064->unk34, 0x3A000000, 0x3A204040, 0x500);
            func_8005D88C(&D_8009C064->unk34, 0x3A000000, 0x3A204040, 0x500);
        }
    }
}

void func_80129B9C(S4Pod *obj) {
    pushTranslateFar(&obj->motion.pos);
    if (!isOutOfView(0x1000)) {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_80066718(&obj->anim);
    }
    popMatrix();
    drawCore(obj);
}

static __inline__ void initWormLock(S4Worm *obj, Vec3 *pos, s32 size, s32 kind, void *owner) {
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = owner;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

static __inline__ void initLinkLock(S4Link *obj, Vec3 *pos, s32 size, s32 kind, void *owner) {
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = owner;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

static __inline__ Vec3 *getLinkRot(S4Link *link) {
    return &link->spin.pos;
}

static __inline__ Vec3 *getLinkPos(S4Link *link) {
    return &link->pos;
}

static __inline__ void initLinkGlow(S4Link *obj, s32 size, s32 strength) {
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

static __inline__ void initWormGlow(S4Worm *obj, Vec3 *pos, s32 size, s32 strength) {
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

static __inline__ void initLink(S4Link *link, Vec3 *pos, Vec3 *rot, void *model, s32 length) {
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
    func_8007897C(&link->tip, 0x800, link->spin.pos.x, link->spin.pos.y);
    link->parentPos = pos;
    link->parentRot = rot;
    initLinkGlow(link, 0x400, 0);
    initLinkLock(link, &link->tip, 0xA000, 1, D_8013BE2C);
    link->model = model;
    link->length = length;
}

void func_8012A344(void *arg0) {
    s32 i;
    Vec3 *pos;
    Vec3 *rot;
    void *model;
    s32 length;
    Vec3 *center;
    Vec3 *turn;
    S4Worm *obj = func_8007A198(arg0, sizeof(S4Worm), func_8012A714, func_8012CB90, func_8012D2D8);

    D_8013BE2C = obj;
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
    func_8006730C(&obj->anim, D_8009C03C + 0xB4A4);
    center = &obj->motion.pos; turn = &obj->spin.pos;
    initWormGlow(obj, center, 0x600, 0xA);
    initWormLock(obj, center, 0xA000, 4, obj);
    func_8003B7A8(obj->node, center, 0x1800);
    obj->unkC4 = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->unkD0 = 0;
    obj->unkD4 = 0;
    obj->health = 0x7D0;
    obj->unkDC = 1;
    obj->unkE0 = 0;
    pos = center;
    rot = turn;
    for (i = 0; i < 10; i++) {
        model = i == 9 ? D_8009C03C + 0xD220 : D_8009C03C + 0xCD34;
        length = i == 0 ? -0x500 : -0xA00;
        initLink(&obj->links[i], pos, rot, model, length);
        pos = &obj->links[i].pos;
        rot = getLinkRot(&obj->links[i]);
    }
    obj->target.x = 0;
    obj->target.y = 0;
    obj->target.z = 0;
    obj->voice.id = -1;
    obj->voice.time = 0;
    obj->voice.unk4 = 0;
    obj->voice.unk8 = 0;
    func_80049080(obj, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
    setFlag1();
}

static __inline__ void stopVoice(s16 voice) {
    if ((u16) voice < 0x18) {
        func_8008BA70(voice);
    }
}

static __inline__ void stopSound(s16 *sound) {
    if (*sound >= 0) {
        stopVoice(*sound);
        *sound = -1;
    }
}

static __inline__ void hurtPlayer(s32 time) {
    Obj7F4 *player = D_8009C064;

    if (player->unk18C <= 0) {
        playSoundB(4, 0xC);
        player->unk18C = 0x1E;
    }
    player->unk13C = time;
}

static __inline__ s16 waveAt(u32 index) {
    return ((S4SineTable *) 0x1F80039C)->sine[index];
}

static __inline__ s32 randomSide(void) {
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

/* one of the two cries of the worm, at most every half a second */
#define cry(obj) \
    if ((obj)->unkD0 <= 0) { \
        if (randomSide()) { \
            playSound(3, 1); \
        } else { \
            playSound(3, 2); \
        } \
        (obj)->unkD0 = 0x1E; \
    }

static __inline__ void unlockWorm(S4Worm *obj) {
    Obj20 *list = &D_800A7EF8;
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void unlockLink(S4Link *link) {
    Obj20 *list = &D_800A7EF8;
    s32 left = link->lock.unk24 - link->lock.unk30;

    link->lock.unk1 = 0;
    ((Obj18 *) list->unk4)->unk14 -= left;
    link->lock.unk28 = 0;
    link->lock.unk24 = 0;
    link->lock.unk2C = 0;
    link->lock.unk30 = 0;
    link->lock.unk2 |= 2;
}

static __inline__ void startVoice(S4Voice *voice, Vec3 *pos, s32 sound, s16 variant) {
    u32 dir;

    func_80028400(pos, &dir);
    voice->id = playSoundDir(sound, variant, dir & 0xFFFF, dir >> 0x10);
    if (voice->id >= 0) {
        voice->time = 0;
    }
}

static __inline__ void spark(S4Worm *obj, void *pos) {
    func_800735E0(obj, pos, D_80017058);
}

static __inline__ s32 getDamage(Lock *lock) {
    return lock->damage;
}

static __inline__ s32 getHit(Glow *glow) {
    return glow->unk6;
}

static __inline__ s32 hitLink(S4Link *link) {
    Glow *glow = &link->glow;
    s32 damage = 0;

    switch (link->glow.unk1) {
    case 1:
        break;
    case 2:
        link->spin.accel.x += randomShiver();
        link->spin.accel.y += randomShiver();
        link->spin.accel.z += randomShiver();
        spark(D_8013BE2C, (void *) link->glow.unk8);
        playSoundCycleB((void *) glow->unk8, 1, 4);
        damage += getHit(&link->glow);
        break;
    }
    switch (link->lock.unk1) {
    case 7:
    case 8:
        playSoundCycleB(&link->tip, 2, 3);
        func_8005C0A4(D_8013BE2C, &link->tip, D_80120D2C);
        link->spin.accel.x += randomShiver();
        link->spin.accel.y += randomShiver();
        link->spin.accel.z += randomShiver();
        damage += getDamage(&link->lock);
        break;
    }
    return damage;
}

static __inline__ void disableLink(S4Link *link) {
    unlockLink(link);
    link->glow.unk1 = 0;
}

static __inline__ void linkWormGlow(S4Worm *obj) {
    Obj20 *list;
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkLinkGlow(S4Link *obj) {
    Obj20 *list;
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkWormLock(S4Worm *obj) {
    Lock *lock = &obj->lock;
    s32 time;

    obj->lock.unk1 = 0;
    if (!(obj->lock.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->lock.unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (obj->lock.unk24 > 0 && obj->lock.unk30 <= 0 && --obj->lock.unk28 < 0) {
            ((Obj18_2 *) list->unk4)->unk14 -= obj->lock.unk24;
            obj->lock.unk24 = 0;
            obj->lock.unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0) {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ void linkLinkLock(S4Link *link) {
    Lock *lock = &link->lock;
    s32 time;

    link->lock.unk1 = 0;
    if (!(link->lock.unk2 & 2)) {
        link->lock.unkC = D_800A7EF8.unk1C;
        D_800A7EF8.unk1C = (s32) lock;
        if (link->lock.unk24 > 0 && link->lock.unk30 <= 0 && --link->lock.unk28 < 0) {
            ((Obj18_2 *) D_800A7EF8.unk4)->unk14 -= link->lock.unk24;
            link->lock.unk24 = 0;
            link->lock.unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0) {
            lock->unk2C = time - 1;
        }
    }
}

static __inline__ void listLink(S4Link *link) {
    if (link->tip.y > 0) {
        linkLinkGlow(link);
        link->lock.unk2 &= ~2;
        linkLinkLock(link);
    } else {
        unlockLink(link);
        link->glow.unk1 = 0;
    }
}

static __inline__ void followParent(S4Link *link, Vec3 *rot, s32 factor) {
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

static __inline__ void turnLink(S4Link *link, s32 factor) {
    updateSpin(&link->spin, factor);
}

static __inline__ void setHeight(Vec3 *pos, s32 y) {
    pos->y = y;
}

static __inline__ void splashDrop(Vec3 *spot) {
    func_80131510(D_8013BE2C, spot);
}

static __inline__ void splashLink(S4Link *link) {
    Vec3 spot;
    s32 i;

    if (link->tip.y > -0x400 && link->tip.y < 0x400 && ((nextRandom() >> 0x10) & 7) == 0) {
        func_8013097C(D_8013BE2C, &link->tip);
        spot.x = link->tip.x;
        spot.y = link->tip.y;
        spot.z = link->tip.z;
        spot.y = 0x100;
        for (i = 0xF; i >= 0; i--) {
            splashDrop(&spot);
        }
    }
}

static __inline__ void updateLink(S4Link *link) {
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

/* throws the player away from the worm */
static __inline__ void pushPlayer(S4Worm *obj) {
    Vec3 aim;
    Vec3 dir;
    u32 index;
    s32 cosine;
    s32 sine;

    hurtPlayer(0x3C);
    func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
    func_8007897C(&dir, 0x38E38, aim.x, aim.y);
    D_8009C064->accel.x += dir.x;
    D_8009C064->accel.y += dir.y;
    D_8009C064->accel.z += dir.z;
    index = nextRandom() >> 0x13;
    cosine = waveAt(index + 0x800) * 0x7E6B;
    sine = waveAt(index) * 0x7E6B;
    D_8009C064->unk104 += cosine;
    D_8009C064->unk108 += sine;
    playSoundAt(&D_8009C064->unk34, 0, 5);
}

static __inline__ void splashWorm(S4Worm *obj, Vec3 *pos) {
    Vec3 spot;
    s32 i;

    func_8013097C(obj, pos);
    spot.x = obj->motion.pos.x;
    spot.y = obj->motion.pos.y;
    spot.z = obj->motion.pos.z;
    setHeight(&spot, 0x100);
    for (i = 0xF; i >= 0; i--) {
        func_80131510(obj, &spot);
    }
}

static __inline__ void dive(S4Worm *obj, Vec3 *pos) {
    if (obj->motion.pos.y < -0x7FF && obj->health > 0) {
        func_80131444(obj, pos, obj->spin.pos.y);
    }
}

static __inline__ void updateVoice(S4Worm *obj, Vec3 *pos) {
    if (obj->motion.pos.y >= 0) {
        if (obj->unkDC != 0) {
            stopSound(&obj->voice.id);
        }
        obj->unkDC = 0;
    } else {
        if (obj->unkDC == 0 && obj->health > 0) {
            startVoice(&obj->voice, pos, 3, 5);
        }
        obj->unkDC = 1;
    }
}

void func_8012A714(S4Worm *obj) {
    Vec3 *pos;
    s32 i;

    if (obj->health > 0) {
        Glow *glow = &obj->glow;
        s32 damage;
        s32 n;

        switch (obj->glow.unk1) {
        case 2:
            obj->spin.accel.x += randomShiver();
            obj->spin.accel.y += randomShiver();
            obj->spin.accel.z += randomShiver();
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            if (obj->health <= 0) {
                scoreIfLocked(&obj->lock, obj->lock.unk30);
            }
            cry(obj);
            setGauge(obj->health);
            break;
        case 1:
            if (obj->unkC4 == 0) {
                pushPlayer(obj);
            }
            break;
        }
        switch (obj->lock.unk1) {
        case 7:
        case 8:
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_8005C0A4(obj, &obj->motion.pos, D_80120D2C);
            obj->spin.accel.x += randomShiver();
            obj->spin.accel.y += randomShiver();
            obj->spin.accel.z += randomShiver();
            obj->health -= obj->lock.damage;
            setGauge(obj->health);
            cry(obj);
            break;
        }
        damage = 0;
        for (n = 0; n < 10; n++) {
            damage += hitLink(&obj->links[n]);
        }
        if (damage > 0) {
            cry(obj);
            obj->health -= damage;
            setGauge(obj->health);
        }
        if (obj->health <= 0) {
            s32 j;
            Obj24_2 *gauge;

            unlockWorm(obj);
            obj->glow.unk1 = 0;
            obj->unkC4 = 1;
            obj->step = 0;
            for (j = 0; j < 10; j++) {
                disableLink(&obj->links[j]);
            }
            gauge = D_8009C054;
            if (gauge != NULL) {
                gauge->unk20 = 2;
                gauge->unk0 = 0;
            }
            D_800A7940.unkC++;
            D_8009C048.unk0 += 0x2328;
        }
    }
    switch (obj->unkC4) {
    case 0:
        func_8012BE84((S4Swooper *) obj);
        break;
    case 1:
        func_8012C40C(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    if (obj->unkD0 > 0) {
        obj->unkD0--;
    }
    pos = &obj->motion.pos;
    if (obj->motion.pos.y <= -0x400) {
        goto away;
    }
    if (obj->motion.pos.y >= 0x800) {
        goto away;
    }
    if (((nextRandom() >> 0x10) & 3) == 0) {
        splashWorm(obj, pos);
        if (obj->unkD4 <= 0) {
            if (obj->motion.speed.y > 0) {
                playSoundAt(&obj->motion.pos, 3, 6);
            } else {
                playSoundAt(&obj->motion.pos, 3, 4);
            }
            obj->unkD4 = 0x1E;
        }
    }
    goto splashed;
away:
    dive(obj, &obj->motion.pos);
splashed:
    updateVoice(obj, &obj->motion.pos);
    if (obj->unkD4 > 0) {
        obj->unkD4--;
    }
    if (obj->health > 0) {
        s32 k;

        if (obj->motion.pos.y > 0) {
            linkWormGlow(obj);
            obj->lock.unk2 &= ~2;
            linkWormLock(obj);
        } else {
            unlockWorm(obj);
            obj->glow.unk1 = 0;
        }
        for (k = 0; k < 10; k++) {
            listLink(&obj->links[k]);
        }
    }
    for (i = 0; i < 10; i++) {
        updateLink(&obj->links[i]);
    }
}

static __inline__ void playAnim(S4Swooper *obj) {
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride) {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ void rewindAnim(S4Swooper *obj) {
    if (obj->anim.frame > obj->anim.start) {
        obj->anim.frame -= obj->anim.model->stride;
    }
}

static __inline__ s32 getSwooperHeading(S4Swooper *obj) {
    return func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
}

static __inline__ void getSwooperStep(Vec3 *dir, S4Swooper *obj) {
    if (D_800A7C34 != 0) {
        func_8007897C(dir, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
    } else {
        func_8007897C(dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
    }
}

void func_8012BE84(S4Swooper *obj) {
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
        if (D_800A7C34 != 0) {
            obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0xA3);
        } else {
            obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x51);
        }
    } else if (D_800A7C34 != 0) {
        obj->spin.accel.y += getTurn(heading, obj->spin.pos.y, 0x28);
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

/* takes the camera away from the worm */
static __inline__ void aimAtNothing(void) {
    Obj14 *view = &D_800A7DC0;

    view->unk8 = NULL;
    view->unkC = 0;
}

static __inline__ void aimAtWorm(Vec3 *pos) {
    Obj14 *view = &D_800A7DC0;

    view->unk8 = pos;
    view->unkC = 0;
}

static __inline__ void pushWorm(S4Worm *obj, s32 strength) {
    Vec3 dir;

    func_8007897C(&dir, strength, obj->spin.pos.x, obj->spin.pos.y);
    obj->motion.accel.x += dir.x;
    obj->motion.accel.y += dir.y;
    obj->motion.accel.z += dir.z;
}

void func_8012C40C(S4Worm *obj) {
    Vec3 dir;
    Vec3 turn;
    Vec3 step;
    Vec3 *pos;

    switch (obj->step) {
    case 0:
        playSound(3, 0);
        obj->step++;
        /* fallthrough */
    case 1:
        obj->spin.accel.x += -0x6522C3;
        if (obj->motion.pos.y > 0) {
            playAnim((S4Swooper *) obj);
        }
        pos = &obj->motion.pos;
        obj->spin.accel.y += getTurn(getSwooperHeading((S4Swooper *) obj), obj->spin.pos.y, 0x14);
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
            aimAtWorm(pos);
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
        playAnim((S4Swooper *) obj);
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->step++;
            playSound(3, 3);
        }
        break;
    case 3:
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x28);
        rewindAnim((S4Swooper *) obj);
        if (--obj->timer < 0) {
            obj->step++;
            aimAtNothing();
        }
        break;
    case 4:
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x28);
        obj->spin.accel.z += 0x50E89C;
        pushWorm(obj, 0x2AAAA);
        if (obj->motion.pos.y < -0xA000) {
            stopSound(&obj->voice.id);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

const char D_80120D54[] IN_RODATA = "(%4d)\n";

const char D_80120D5C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120D6C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120D80[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120D98[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120DAC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120DC0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120DD8[12] IN_RODATA = { 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0 };

static __inline__ void drawLink(S4Link *link) {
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
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && link->lock.unk24 > 0) {
        func_80065B0C(link->lock.pos, &link->lock.pad34);
    }
}

void func_8012CB90(S4Worm *obj) {
    s32 i;

    pushTranslateFar(&obj->motion.pos);
    if (obj->motion.pos.y >= 0) {
        if (!isOutOfView(0x1000)) {
            rotateMatrix(&obj->spin.pos);
            func_80066718(&obj->anim);
        }
    } else {
        func_80028658(&obj->voice);
    }
    popMatrix();
    if (obj->motion.pos.y >= 0) {
        if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && obj->lock.unk24 > 0) {
            func_80065B0C(obj->lock.pos, &obj->lock.pad34);
        }
    }
    for (i = 0; i < 10; i++) {
        drawLink(&obj->links[i]);
    }
}

void func_8012D2D8(s32 arg0) {
    Obj14 *ptr;
    s32 var_v0;

    func_8003B7D8(arg0 + 0xB4);
    var_v0 = 9;
    do {
        var_v0 -= 1;
    } while (var_v0 >= 0);
    ptr = &D_800A7DC0;
    ptr->target = 0;
    ptr->flags = (s32) (ptr->flags & ~2);
}

void func_8012D324(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    MainTask *task;
    void *temp_a0;
    S4Obj_8012D524 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_8012D524), func_8012D524, func_8012FEA0, 0);
    func_8006730C(temp_v0, (*(void **) &D_8009C03C));
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = (s32) (arg1->x + D_8009C064->unk34);
    temp_v0->unk2C = (s32) (arg1->y + D_8009C064->unk38);
    temp_v0->unk30 = (s32) (arg1->z + D_8009C064->unk3C);
    temp_v0->unk2C = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = arg2->x;
    temp_v0->unk50 = arg2->y;
    temp_v0->unk54 = arg2->z;
    temp_v0->unk58 = 0x1000;
    temp_v0->unk5C = 0;
    temp_v0->unk60 = 0x1000;
    temp_v0->unk64 = 0;
    temp_v0->unk68 = 0x1000;
    temp_v0->unk6C = 0;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = 0;
    func_8003B7A8((u8 *) temp_v0 + 0x78, (&temp_v0->unk28), 0x800);
    temp_v0->unk88 = 1;
    temp_a0 = &temp_v0->unkE4;
    temp_v0->unk89 = 0;
    temp_v0->unk8A = 0;
    temp_v0->unk8B = 0;
    temp_v0->unk8C = 5;
    temp_v0->unk8E = 0;
    temp_v0->unk90 = 0;
    temp_v0->unk94 = 0;
    temp_v0->unk98 = temp_a0;
    temp_v0->unk9C = 0x400;
    temp_v0->unkA0 = 1;
    temp_v0->unkA4 = 4;
    temp_v0->unkA5 = 0;
    temp_v0->unkA6 = 0;
    temp_v0->unkA7 = 0;
    temp_v0->unkB0 = 0;
    temp_v0->unkB4 = temp_a0;
    temp_v0->unkB8 = 0x7000;
    temp_v0->unkBC = -0x424;
    temp_v0->unkC0 = 1;
    temp_v0->unkC4 = temp_v0;
    temp_v0->unkCC = 0;
    temp_v0->unkC8 = 0;
    temp_v0->unkD0 = 0;
    temp_v0->unkD4 = 0;
    temp_v0->unkDC = 1;
    temp_v0->unkE0 = 1;
    temp_v0->unkE4 = arg1->x;
    temp_v0->unkE8 = arg1->y;
    temp_v0->unkEC = arg1->z;
    temp_v0->unkF0 = 0x28;
    temp_v0->unkF4 = 0;
    temp_v0->unkF8 = 0;
    temp_v0->unkFC = 0;
    temp_v0->unk100 = 0;
    temp_v0->unk104 = 0;
    task = &D_800A7940;
    task->unkA++;
}

static __inline__ void addBonus(s32 points) {
    D_8009C048.unk4 = 1;
    D_8009C048.unk0 += points;
}

void func_8012D524(S4Obj_8012D524 *arg0) {
    S4LockOn *part;
    S4LockOn *lock2;
    Obj20 *list2;
    void *box;
    Obj20 *list;
    s32 delay;
    s32 lockHit;
    S4LockOn *lock;
    void *pos;

    if (arg0->unkF0 > 0) {
        switch ((u8) arg0->unk89) {
        case 2:
            pos = &arg0->unk28;
            func_800735E0(arg0, pos, (s32) D_80017058);
            playSoundCycleB(pos, 1, 4);
            arg0->unkF0 -= arg0->unk8E;
            if (arg0->unkF0 <= 0) {
                part = (S4LockOn *) &arg0->unkA4;
                if (arg0->unkD4 > 0) {
                    addBonus(part->hits * 0x280);
                }
            }
            break;
        case 1:
            playSoundAt(&arg0->unk28, 0, 5);
            break;
        }
        lockHit = (u8) arg0->unkA5;
        switch (lockHit) {
        case 7:
        case 8:
            playSoundCycleB(&arg0->unkE4, 2, 3);
            arg0->unkF0 -= *(s16 *) &arg0->padA8[2];
            break;
        }
        if (arg0->unkF0 <= 0) {
            func_80064F04(arg0, (s32) &arg0->unkE4, (s32) D_80015A24, 0x34);
            func_8005E70C(arg0, arg0, &arg0->unk28, (s32) &arg0->unk4C, 0x1E);
            func_8003B7D8(arg0->pad78);
            countKill();
            D_8009C048.unk0 += 0x320;
            TASK(arg0)->update = 0;
            return;
        }
    }
    switch (arg0->unkF4) {
    case 0:
        func_8012DA5C(arg0);
        break;
    case 1:
        func_8012E1B0(arg0);
        break;
    case 2:
        func_8012E654(arg0);
        break;
    case 3:
        func_8012EF18(arg0);
        break;
    case 4:
        func_8012F818(arg0);
        if (TASK(arg0)->update == 0) {
            return;
        }
        break;
    }
    if (arg0->unk104 > 0) {
        arg0->unk104--;
    } else if (arg0->unkF4 == 0) {
        playSoundAt(&arg0->unk28, 0, 3);
        arg0->unk104 = 0xC;
    }
    func_80078014(&arg0->unk58, &arg0->unk4C);
    arg0->unk6C = arg0->unk28;
    arg0->unk70 = arg0->unk2C;
    arg0->unk74 = arg0->unk30;
    applyMatrix(&arg0->unkE4, D_80120DD8, &arg0->unk58);
    if (arg0->unkF4 != 0 && arg0->unkF0 > 0) {
        box = &arg0->unk88;
        arg0->unk89 = 0;
        if (!((u8) arg0->unk8A & 2)) {
            list = &D_800A7EF8;
            arg0->unk94 = list->unkC;
            list->unkC = (s32) box;
        }
        lock = (S4LockOn *) &arg0->unkA4;
        arg0->unkA5 = 0;
        if (!((u8) arg0->unkA6 & 2)) {
            list2 = &D_800A7EF8;
            arg0->unkB0 = list2->unk1C;
            list2->unk1C = (s32) lock;
            if (arg0->unkC8 > 0 && arg0->unkD4 <= 0) {
                if (--arg0->unkCC < 0) {
                    ((Obj18 *) D_800A7EF8.unk4)->unk14 -= arg0->unkC8;
                    arg0->unkC8 = 0;
                    arg0->unkD0 = 0;
                }
            }
            delay = lock->delay;
            if (delay > 0) {
                lock->delay = delay - 1;
            }
        }
    }
}

s32 D_80120DF8 IN_RODATA = 0;

s32 jtbl_80120DFC[5] IN_RODATA = { 0x8012E698, 0x8012E6C8, 0x8012E820, 0x8012E908, 0x8012EA98 };

const char D_80120E10[] IN_RODATA = "(%4d)\n";

const char D_80120E18[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120E28[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120E3C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120E54[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120E68[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120E7C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

SVECTOR D_80120E94[9] IN_RODATA = {
    { 946, 0, 391, 0 }, { 391, 0, 946, 0 }, { -391, 0, 946, 0 }, { -946, 0, 391, 0 },
    { -946, 0, -391, 0 }, { -391, 0, -946, 0 }, { 391, 0, -946, 0 }, { 946, 0, -391, 0 },
    { 946, 0, 391, 0 },
};

SVECTOR D_80120EDC[24][8] IN_RODATA = {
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

CVECTOR D_801214DC IN_RODATA = { 128, 128, 128, 38 };

BurstUv D_801214E0[4] IN_RODATA = {
    { 0x3EA80000, 0x001D0010, 2048 }, { 0x3EA80810, 0x001D0820, 4112 }, { 0x3EA81020, 0x001D1030, 6176 },
    { 0x3EA81830, 0x001D1840, 8240 },
};

const char D_80121510[] IN_RODATA = "(%4d)\n";

const char D_80121518[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121528[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012153C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121554[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121568[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012157C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80121594[33][5] IN_RODATA = {
#include "assets/s4/D_80121594.inc"
};

s32 D_80121828[33][5] IN_RODATA = {
#include "assets/s4/D_80121828.inc"
};

SplashUv D_80121ABC[4] IN_RODATA = {
    { 0x3EA80000, 0x001D0010, 2048, 2064 }, { 0x3EA80810, 0x001D0820, 4112, 4128 },
    { 0x3EA81020, 0x001D1030, 6176, 6192 }, { 0x3EA81830, 0x001D1840, 8240, 8256 },
};

const char D_80121AFC[] IN_RODATA = "(%4d)\n";

const char D_80121B04[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121B14[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121B28[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121B40[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121B54[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121B68[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121B80[44] IN_RODATA = {
    128, 128, 128, 46, 0, 128, 169, 62, 31, 128, 29, 0, 0, 159, 0, 0, 31, 159, 0, 0, 0, 252, 0, 252, 0, 4,
    0, 4, 0, 4, 0, 252, 0, 252, 0, 4, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80121BAC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121BBC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121BD0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121BE8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121BFC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121C10[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80121C28[279] IN_RODATA = {
#include "assets/s4/D_80121C28.inc"
};

const char D_80122084[] IN_RODATA = "U\t@";

s32 D_80122088[15] IN_RODATA = {
    0x03132D92, 13614, 0x0DFFF672, 0x0040098B, 0x03142E06, 13433, 0x0E4FF69F, 0x004009C1, 0x03142E78,
    13250, 0x0E9EF6CC, 0x004009F7, 0x03142EE9, 13066, 0x0EEDF6F9,
};

const char D_801220C4[] IN_RODATA = "-\n@";

s32 D_801220C8[3] IN_RODATA = { 0x03142F59, 12881, 0x0F3CF726 };

const char D_801220D4[] IN_RODATA = "c\n@";

s32 D_801220D8[306] IN_RODATA = {
#include "assets/s4/D_801220D8.inc"
};

SVec4 D_801225A0 IN_RODATA = { 0, -512, -9216, 0 };

SVec4 D_801225A8 IN_RODATA = { 0, -1098, 9158, 0 };

s32 D_801225B0[4] IN_RODATA = { 0xFFF10000, 4608, 0, 0 };

SVec4 D_801225C0 IN_RODATA = { 2048, 0, 0, 0 };

SVec4 D_801225C8 IN_RODATA = { -2048, 0, 0, 0 };

u8 D_801225D0[24] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0, 113, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801225E8[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 227, 0, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80122600[24] IN_RODATA = { 255, 255, 192, 58, 0, 32, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80122618[20] IN_RODATA = { 192, 120, 88, 36, 153, 0, 0, 0, 0, 3, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

u8 D_8012262C[24] IN_RODATA = {
    255, 255, 192, 58, 255, 255, 192, 58, 192, 192, 128, 58, 192, 192, 128, 58, 0, 0, 0, 58, 0, 0, 0, 58,
};

s32 D_80122644[1] IN_RODATA = { 3386 };

u8 D_80122648[24] IN_RODATA = { 0, 0, 66, 1, 56, 11, 0, 0, 0, 0, 79, 7, 177, 22, 0, 0, 0, 0, 132, 6, 224, 5, 0, 0 };

u8 D_80122660[8] IN_RODATA = { 0, 0, 186, 2, 196, 15, 0, 0 };

s32 D_80122668[4] IN_RODATA = { 3057, 3221, 3057, 3221 };

u8 D_80122678[64] IN_RODATA = {
    148, 12, 201, 3, 218, 247, 0, 0, 231, 12, 42, 4, 196, 11, 0, 0, 108, 243, 201, 3, 218, 247, 0, 0, 25,
    243, 42, 4, 196, 11, 0, 0, 94, 12, 61, 0, 71, 238, 0, 0, 136, 12, 220, 4, 111, 21, 0, 0, 120, 243,
    220, 4, 111, 21, 0, 0, 162, 243, 61, 0, 71, 238, 0, 0,
};

u8 D_801226B8[32] IN_RODATA = {
    0, 0, 4, 12, 113, 245, 0, 0, 0, 0, 5, 4, 124, 15, 0, 0, 0, 0, 5, 4, 124, 15, 0, 0, 0, 0, 4, 12, 113,
    245, 0, 0,
};

u8 D_801226D8[8] IN_RODATA = { 131, 8, 2, 0, 12, 9, 0, 0 };

u8 D_801226E0[8] IN_RODATA = { 129, 14, 254, 255, 192, 6, 0, 0 };

u8 D_801226E8[8] IN_RODATA = { 125, 247, 2, 0, 12, 9, 0, 0 };

u8 D_801226F0[8] IN_RODATA = { 127, 241, 254, 255, 192, 6, 0, 0 };

s32 D_801226F8[2] IN_RODATA = { 4281, 2990 };

u8 D_80122700[264] IN_RODATA = {
#include "assets/s4/D_80122700.inc"
};

u8 D_80122808[248] IN_RODATA = {
    0, 0, 90, 8, 165, 13, 0, 0, 128, 15, 146, 2, 254, 252, 0, 0, 128, 240, 146, 2, 254, 252, 0, 0, 0, 0,
    146, 15, 174, 3, 0, 0, 0, 0, 5, 10, 135, 243, 0, 0, 0, 0, 64, 4, 108, 15, 0, 0, 72, 6, 249, 2, 105,
    14, 0, 0, 63, 14, 186, 248, 35, 0, 0, 0, 92, 13, 187, 8, 239, 254, 0, 0, 199, 12, 159, 9, 203, 255, 0,
    0, 13, 14, 134, 6, 1, 252, 0, 0, 125, 13, 84, 254, 145, 247, 0, 0, 174, 13, 149, 248, 77, 252, 0, 0,
    234, 9, 60, 9, 127, 247, 0, 0, 238, 8, 92, 2, 240, 242, 0, 0, 184, 249, 249, 2, 105, 14, 0, 0, 193,
    241, 186, 248, 35, 0, 0, 0, 164, 242, 187, 8, 239, 254, 0, 0, 57, 243, 159, 9, 203, 255, 0, 0, 243,
    241, 134, 6, 1, 252, 0, 0, 131, 242, 84, 254, 145, 247, 0, 0, 82, 242, 149, 248, 77, 252, 0, 0, 22,
    246, 60, 9, 127, 247, 0, 0, 18, 247, 92, 2, 240, 242, 0, 0, 240, 255, 28, 248, 21, 242, 0, 0, 249,
    255, 152, 240, 178, 251, 0, 0, 248, 255, 104, 240, 144, 3, 0, 0, 79, 0, 58, 240, 166, 2, 0, 0, 241, 1,
    230, 241, 76, 7, 0, 0, 0, 0, 35, 4, 116, 15, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0,
};

SVec4 D_80122900 IN_RODATA = { 640, 0, 2048, 0 };

SVec4 D_80122908 IN_RODATA = { -640, 0, 2048, 0 };

u8 D_80122910[40] IN_RODATA = {
    48, 48, 16, 58, 0, 0, 0, 58, 80, 80, 16, 58, 48, 48, 16, 58, 0, 0, 0, 58, 0, 0, 0, 58, 255, 0, 0, 58,
    0, 0, 0, 58, 255, 255, 255, 58, 255, 128, 128, 58,
};

Vec3 D_80122938 IN_RODATA = { 0, 0, 0x00444444 };

Vec3 D_80122944 IN_RODATA = { 0, 0, 0x00555555 };

s32 D_80122950[2] IN_RODATA = { 0x3A0000FF, 0x3A000000 };

Vec3 D_80122958 IN_RODATA = { 0, 1920, 0xFFFF0000 };

u8 D_80122964[16] IN_RODATA = { 40, 28, 18, 128, 150, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0 };

#define pushDiver(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    }

/* turns a part of the way towards the player */
static __inline__ void turnToPlayer(S4Diver *obj, Obj7F4 *player, s32 factor) {
    s32 angle = func_8007A858(player->unk34 - obj->motion.pos.x, player->unk3C - obj->motion.pos.z);

    obj->spin.accel.y += getTurn(angle, obj->spin.pos.y, factor);
}

static __inline__ s32 isDiverNear(S4Diver *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

void func_8012DA5C(S4Diver *obj) {
    Vec3 push;
    Vec3 dive;
    s32 i;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0;
        obj->life = 0x1E;
        /* fallthrough */
    case 1: {
        if (obj->life > 0) {
            turnToPlayer(obj, D_8009C064, 0x18);
            if (--obj->life <= 0) {
                obj->life = ((s32) ((nextRandom() >> 0x10) * 6) >> 0x10) - 0xF;
            }
        } else if (++obj->life > 0) {
            obj->life = ((s32) ((nextRandom() >> 0x10) * 0x1E) >> 0x10) + 0xF;
        }
        if (obj->timer > 0) {
            obj->spin.accel.y += 0x143A27;
            if (--obj->timer <= 0) {
                obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) - 0x1E;
            }
        } else if (++obj->timer > 0) {
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0x1E) >> 0x10) + 0x5A;
        }
        pushDiver(obj, push, 0x2AAAA);
        func_80131444(obj, &obj->motion.pos, obj->spin.pos.y);
        if (isDiverNear(obj, D_8009C064, 0x2000)) {
            obj->timer = 0x1E;
            obj->step++;
        }
        break;
    }
    case 2: {
        Vec3 *pos = &obj->motion.pos;

        turnToPlayer(obj, D_8009C064, 0x14);
        pushDiver(obj, dive, 0x2AAAA);
        func_80131444(obj, pos, obj->spin.pos.y);
        if (--obj->timer < 0) {
            Vec3 splash;

            obj->mode = 1;
            obj->step = 0;
            func_8013097C(obj, pos);
            splash.x = obj->motion.pos.x;
            splash.y = obj->motion.pos.y;
            splash.z = obj->motion.pos.z;
            splash.y = 0x400;
            for (i = 31; i >= 0; i--) {
                func_80131510(obj, &splash);
            }
        }
        break;
    }
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

void func_8012E1B0(S4Diver *obj) {
    s32 i;

    switch (obj->step) {
        case 0:
            func_80067358(obj, D_8009C03C + 0xFD1C, 0xA);
            obj->motion.accel.y += 0x71C71;
            playSoundAt(&obj->motion.pos, 0, 2);
            obj->timer = 9;
            obj->step++;
        case 1:
            obj->motion.accel.y += 0x71C71;
            if (--obj->timer < 0) {
                obj->step++;
            }
            break;
        case 2:
            if (obj->motion.pos.y <= 0x800) {
                Vec3 splash;

                obj->mode = 2;
                obj->step = 4;
                obj->timer = 0xA;
                obj->life = 0x96;
                splash.x = obj->motion.pos.x;
                splash.y = obj->motion.pos.y;
                splash.z = obj->motion.pos.z;
                splash.y = 0;
                i = 3;
                do {
                    func_80131510(obj, &splash);
                } while (--i >= 0);
            }
            break;
    }
    obj->motion.accel.y -= 0x38E38;
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x199);
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 9 instructions are in another order or use other registers */
/* advances the animation and holds its last frame */
static __inline__ void holdAnim(S4Anim *anim) {
    s32 size = anim->def->vertexCount * 12;

    if (anim->frame < anim->end - size) {
        anim->frame += size;
    }
}

/* stops the fall at the surface */
#define pushFaster(obj, push, fast, slow) \
    do { \
        if (D_800A7C34 != 0) { \
            func_8007897C(&push, fast, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        } else { \
            func_8007897C(&push, slow, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        } \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    } while (0)

#define pushDiver(obj, push, speed) \
    { \
        func_8007897C(&push, speed, (obj)->spin.pos.x, (obj)->spin.pos.y); \
        (obj)->motion.accel.x += push.x; \
        (obj)->motion.accel.y += push.y; \
        (obj)->motion.accel.z += push.z; \
    }

static __inline__ void rise(s32 *speed, s32 amount) {
    *speed += amount;
}

void func_8012E654(S4Diver *obj) {
    Vec3 push;
    Vec3 dive;
    s32 i;

    switch (obj->step) {
    case 0:
        obj->step++;
        func_80067358(obj, D_8009C03C + 0xF1DC, 0x14);
        obj->timer = 6;
        /* fallthrough */
    case 1: {
        Vec3 *pos = &obj->motion.pos;

        turnToPlayer(obj, D_8009C064, 0x28);
        holdAnim(&obj->anim);
        if (--obj->timer < 0) {
            playSoundAt(pos, 0, 1);
            obj->motion.accel.y += 0x11C71C;
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 6) >> 0x10) + 6;
        }
        break;
    }
    case 2:
        holdAnim(&obj->anim);
        rise(&obj->motion.accel.y, 0x71C71);
        if (D_800A7C34 != 0) {
            func_8007897C(&push, 0x71C71, obj->spin.pos.x, obj->spin.pos.y);
        } else {
            func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        }
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        if (--obj->timer < 0) {
            obj->step++;
        }
        break;
    case 3: {
        holdAnim(&obj->anim);
        if (D_800A7C34 != 0) {
            func_8007897C(&dive, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        } else {
            func_8007897C(&dive, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        }
        do {
            obj->motion.accel.x += dive.x;
            obj->motion.accel.y += dive.y;
            obj->motion.accel.z += dive.z;
        } while (0);
        if (obj->motion.pos.y <= 0x800) {
            Vec3 splash;

            obj->step++;
            playSoundAt(&obj->motion.pos, 0, 0);
            func_80067358(obj, D_8009C03C + 0xFD1C, 0xA);
            obj->timer = 0xA;
            splash.x = obj->motion.pos.x;
            splash.y = obj->motion.pos.y;
            splash.z = obj->motion.pos.z;
            splash.y = 0;
            for (i = 3; i >= 0; i--) {
                func_80131510(obj, &splash);
            }
        }
        break;
    }
    case 4:
        turnToPlayer(obj, D_8009C064, 0x28);
        holdAnim(&obj->anim);
        if (--obj->timer < 0) {
            obj->step = 0;
            if (!isDiverNear(obj, D_8009C064, 0x2000)) {
                obj->mode = 3;
                obj->step = 0;
            }
        }
        break;
    }
    obj->motion.accel.y += -0x38E38;
    updateMotion(&obj->motion, 0x199);
    if (obj->motion.pos.y < 0) {
        if (obj->motion.speed.y < 0) {
            obj->motion.pos.y -= obj->motion.speed.y >> 12;
            obj->motion.speed.y = 0;
        }
        obj->motion.pos.y = 0;
    }
    updateSpin(&obj->spin, 0x199);
    obj->life--;
}
#else
INCLUDE_ASM("asm/s4/nonmatchings/s4", func_8012E654);
#endif

/* stops the fall at the surface */
/* advances the animation and starts it over at the end */
static __inline__ void loopAnim(S4Anim *anim) {
    s32 size = anim->def->vertexCount * 12;

    anim->frame += size;
    if (anim->frame >= anim->end) {
        anim->frame = anim->start;
    }
}

void func_8012EF18(S4Diver *obj) {
    Vec3 push;
    Vec3 splash;
    Vec3 dive;
    Vec3 spray;
    s32 angle;
    s32 i;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        func_80067358(obj, D_8009C03C + 0x2EF0, 0x26);
        /* fallthrough */
    case 1:
        loopAnim(&obj->anim);
        loopAnim(&obj->anim);
        angle = func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
        if (D_800A7C34 != 0) {
            obj->spin.accel.y += getTurn(angle, obj->spin.pos.y, 0x10);
        } else {
            obj->spin.accel.y += getTurn(angle, obj->spin.pos.y, 4);
        }
        if (D_800A7C34 != 0) {
            func_8007897C(&push, 0x38E38, obj->spin.pos.x, obj->spin.pos.y);
        } else {
            func_8007897C(&push, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        }
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        if (((nextRandom() >> 0x10) & 3) == 0) {
            splash.x = obj->motion.pos.x;
            splash.y = obj->motion.pos.y;
            splash.z = obj->motion.pos.z;
            splash.y = 0;
            for (i = 3; i >= 0; i--) {
                func_80131510(obj, &splash);
            }
        }
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0xF;
        }
        break;
    case 2:
        loopAnim(&obj->anim);
        turnToPlayer(obj, D_8009C064, 0x28);
        pushDiver(obj, dive, 0x1C71C);
        if (((nextRandom() >> 0x10) & 7) == 0) {
            spray.x = obj->motion.pos.x;
            spray.y = obj->motion.pos.y;
            spray.z = obj->motion.pos.z;
            spray.y = 0;
            for (i = 3; i >= 0; i--) {
                func_80131510(obj, &spray);
            }
        }
        if (--obj->timer < 0) {
            obj->step--;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 0x10) + 0x1E;
        }
        break;
    }
    if (((nextRandom() >> 0x10) & 7) == 0) {
        playSoundAt(&obj->motion.pos, 0, 4);
    }
    obj->motion.accel.y += -0x38E38;
    updateMotion(&obj->motion, 0x199);
    if (obj->motion.pos.y < 0) {
        if (obj->motion.speed.y < 0) {
            obj->motion.pos.y -= obj->motion.speed.y >> 12;
            obj->motion.speed.y = 0;
        }
        obj->motion.pos.y = 0;
    }
    updateSpin(&obj->spin, 0x199);
    if (--obj->life < 0) {
        obj->mode = 4;
        obj->step = 0;
    }
    if (isDiverNear(obj, D_8009C064, 0x1000)) {
        obj->mode = 2;
        obj->step = 0;
    }
}

static __inline__ void killDiver(S4Diver *obj) {
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

void func_8012F818(S4Diver *obj) {
    s32 i;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        /* fallthrough */
    case 1: {
        Vec3 push;

        loopAnim(&obj->anim);
        loopAnim(&obj->anim);
        obj->spin.accel.y += getTurn(func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z) + 0x80000000, obj->spin.pos.y, 0x28);
        func_8007897C(&push, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        if (((nextRandom() >> 0x10) & 3) == 0) {
            Vec3 splash;

            splash.x = obj->motion.pos.x;
            splash.y = obj->motion.pos.y;
            splash.z = obj->motion.pos.z;
            splash.y = 0;
            for (i = 3; i >= 0; i--) {
                func_80131510(obj, &splash);
            }
        }
        break;
    }
    }
    if (((nextRandom() >> 0x10) & 7) == 0) {
        playSoundAt(&obj->motion.pos, 0, 4);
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
    if (!isDiverNear(obj, D_8009C064, 0x8000)) {
        killDiver(obj);
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
    }
}

void func_8012FEA0(S4Obj_8012D524 *arg0) {
    pushTranslateFar((Vec3 *) (&arg0->unk28));
    if (arg0->unkF4 != 0) {
        if (!isOutOfView(0x400)) {
            func_80077CE0(D_8009C010, &arg0->unk58);
            func_80066718(arg0);
        }
    }
    popMatrix();
    if ((arg0->unkF4 != 0) && (D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkC8 > 0)) {
        func_80065B0C(arg0->unkB4, (s32) ((u8 *) arg0 + 0xD8));
    }
}

void func_80130204(void *arg0) {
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
    gte_ldrgb(&D_801214DC);
    gte_dpcs();
    s->depth = toBurstDepth(s->depth);
    gte_strgb(&s->color);
    prim = (POLY_FT3 *) D_8009C08C;
    for (i = 7; i >= 0; i--) {
        gte_ldv0(&D_80120E94[i]);
        gte_ldv1(&D_80120E94[i + 1]);
        gte_ldv2(&D_80120EDC[s->frame][i]);
        gte_rtpt();
        s->uv0 = pickBurstUv(&D_801214E0[0].uv0, obj->unk10 + i);
        s->uv1 = pickBurstUv(&D_801214E0[0].uv1, obj->unk10 + i);
        s->uv2 = pickBurstUv(&D_801214E0[0].uv2, obj->unk10 + i);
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

void func_8013097C(void *arg0, Vec3 *arg1) {
    Obj14_4 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj14_4), func_80130A10, func_80130204, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unk4 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = nextRandom() >> 0x1E;
}

void func_80130A10(Obj14_4 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkC + 1;
    arg0->unkC = temp_v0;
    if (temp_v0 >= 0x18) {
        TASK(arg0)->update = 0;
    }
}

static __inline__ s16 sineOf(u32 index) {
    return (*(s16 **) 0x1F80039C)[index];
}

/* turns a matrix around its y axis */
static __inline__ void yawMatrix(Matrix *m, u32 angle) {
    SVECTOR v;
    SVECTOR out;
    u32 index = angle >> 0x13;
    s16 sine = sineOf(index);
    s16 cosine = sineOf(index + 0x800);

    gte_SetRotMatrix(m);
    v.vx = cosine;
    v.vy = 0;
    v.vz = -sine;
    gte_ldv0(&v);
    gte_rtv0();
    v.vx = sine;
    v.vz = cosine;
    gte_stsv(&out);
    ((s16 *) m)[0] = out.vx;
    ((s16 *) m)[3] = out.vy;
    ((s16 *) m)[6] = out.vz;
    gte_ldv0(&v);
    gte_rtv0();
    gte_stsv(&out);
    ((s16 *) m)[2] = out.vx;
    ((s16 *) m)[5] = out.vy;
    ((s16 *) m)[8] = out.vz;
}

void func_80130A38(S4Obj_801314E8 *obj) {
    SplashScratch *s = SPLASH_SCRATCH;
    SplashQuad *prim;
    s32 i;
    s32 flag;
    s32 z;
    s32 fade;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;

    pushTranslateFar(&obj->pos);
    if (isOutOfView(0x400)) {
        popMatrix();
        return;
    }
    yawMatrix(D_8009C010, obj->angle);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->frame = obj->frame;
    s->back = -0x200;
    s->width = 0x140;
    s->height = 0xE0;
    s->depthShift = 3;
    for (i = 4; i >= 0; i--) {
        s->colors[i] = D_80121828[s->frame][i];
    }
    prim = (SplashQuad *) D_8009C08C;
    for (i = 3; i >= 0; i--) {
        gte_ldvxy0(&D_80121594[s->frame][i]);
        gte_ldvxy1(&D_80121594[s->frame][i + 1]);
        gte_ldvxy2(&D_80121594[s->frame + 1][i]);
        gte_ldVZ0(0);
        gte_ldvz1(0);
        gte_lwVZ2(&s->back);
        gte_rtpt();
        s->uv0 = SPLASH_UV(uv0, obj->texture + i);
        s->uv1 = SPLASH_UV(uv1, obj->texture + i);
        gte_readcontrol(flag, 31);
        if (flag & 0x20000) {
            continue;
        }
        gte_nclip_b();
        s->uv2 = SPLASH_UV(uv2, obj->texture + i);
        gte_stopz(&s->depth);
        if (s->depth <= 0) {
            continue;
        }
        gte_stsxy3c(s->corners);
        gte_ldvxy0(&D_80121594[s->frame + 1][i + 1]);
        gte_lwVZ0(&s->back);
        gte_rtps();
        s->uv3 = SPLASH_UV(uv3, obj->texture + i);
        gte_readcontrol(flag, 31);
        if (flag & 0x20000) {
            continue;
        }
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, s->width, s->height, continue)
        gte_avsz4_b();
        gte_read(z, 7);
        z <<= s->shift;
        fade = s->depthShift;
        fade = z >> fade;
        s->depth = z;
        if (fade >= 0x1000) {
            continue;
        }
        gte_lddp(fade);
        gte_ldrgb(&s->colors[i]);
        gte_dpcs();
        z <<= s->shift;
        toLineDepth(z)
        s->depth = z;
        gte_strgb(&prim->color0);
        gte_strgb(&prim->color2);
        gte_ldrgb(&s->colors[i + 1]);
        gte_dpcs();
        gte_strgb(&prim->color1);
        gte_strgb(&prim->color3);
        w0 = *(s32 *) &s->corners[0];
        w1 = *(s32 *) &s->corners[1];
        w2 = *(s32 *) &s->corners[2];
        w3 = *(s32 *) &s->corners[3];
        prim->xy0 = w0;
        prim->xy1 = w1;
        prim->xy2 = w2;
        prim->xy3 = w3;
        w0 = s->uv0;
        w1 = s->uv1;
        w2 = s->uv2;
        w3 = s->uv3;
        prim->uv0 = w0;
        prim->uv1 = w1;
        prim->uv2 = w2;
        prim->uv3 = w3;
        {
            u8 *ot = (u8 *) D_8009C058 + (s->depth * 4 + 0x90);

            addPrimFast(ot, prim, 12);
        }
        prim++;
    }
    D_8009C08C = (u8 *) prim;
}

void func_80131444(void *arg0, Vec3 *arg1, s32 arg2) {
    S4Obj_801314E8 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_801314E8), func_801314E8, func_80130A38, 0);
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    temp_v0->pos.y = 0;
    temp_v0->angle = arg2;
    temp_v0->frame = 0;
    temp_v0->texture = nextRandom() >> 0x1E;
}

void func_801314E8(S4Obj_801314E8 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->frame + 1;
    arg0->frame = temp_v0;
    if (temp_v0 >= 0x20) {
        TASK(arg0)->update = 0;
    }
}

void func_80131510(void *arg0, Vec3 *arg1) {
    s32 s;
    s32 c;
    Obj28_3 *obj;

    obj = func_8007A104(arg0, sizeof(Obj28_3), func_80131660, func_8013170C, 0);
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

void func_80131660(Obj28_3 *arg0) {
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

void func_8013170C(s32 arg0) {
    void * tmp;
    tmp = arg0 + 0x18;
    func_8004A828(D_80121B80, tmp);
}

void func_80131734(S4Obj_80131734 *arg0, Vec3 *arg1, s32 arg2, s32 arg3) {
    s32 x;
    s32 z;

    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    x = pull(arg0->unk40, 8);
    z = pull(arg0->unk48, 8);
    arg0->unk28 += x;
    arg0->unk30 += z;
    arg0->unk1C = arg1->x;
    arg0->unk20 = arg1->y;
    arg0->unk24 = arg1->z;
    updateSpin(((Motion *) (&arg0->unk28)), 0x199);
    if (arg3 != 0) {
        arg0->unk44 = arg2;
    } else {
        arg0->unk2C += getTurn(arg2, arg0->unk44, 0x14);
    }
    func_80078014((u8 *) arg0 + 0x98, &arg0->unk40);
    arg0->unkAC = ((Vec3 *) (&arg0->unk1C))->x;
    arg0->unkB0 = ((Vec3 *) (&arg0->unk1C))->y;
    arg0->unkB4 = ((Vec3 *) (&arg0->unk1C))->z;
}

void func_801318F8(S4Obj_801318F8 *arg0) {
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x1C));
    if (!isOutOfView(0x2000)) {
        func_80077CE0(D_8009C010, (u8 *) arg0 + 0x98);
        func_80068FEC(arg0->unk0);
    }
    popMatrix();
    if (arg0->unkBC != 0) {
        func_8005D88C((u8 *) arg0 + 0x4C, 0x3A0000FF, 0x3A000000, 0x200);
    }
}

void func_80131C2C(S4Obj_80131C2C *arg0, Vec3 *arg1, s32 arg2) {
    s32 x;
    s32 y;
    s32 z;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    x = pull(arg0->unk3C, 8);
    y = getTurn(arg2, arg0->unk40, 8);
    z = pull(arg0->unk44, 8);
    arg0->unk24 += x;
    arg0->unk28 += y;
    arg0->unk2C += z;
    arg0->unk18 = arg1->x;
    arg0->unk1C = arg1->y;
    arg0->unk20 = arg1->z;
    updateSpin(((Motion *) (&arg0->unk24)), 0x199);
    func_80078014((u8 *) arg0 + 0x48, &arg0->unk3C);
    arg0->unk5C = ((Vec3 *) (&arg0->unk18))->x;
    arg0->unk60 = ((Vec3 *) (&arg0->unk18))->y;
    arg0->unk64 = ((Vec3 *) (&arg0->unk18))->z;
}

void func_80131DD8(void *arg0) {
    pushTranslateFar((Vec3 *) (arg0 + 0x18));
    if (!isOutOfView(0x2000)) {
        func_80077CE0(D_8009C010, arg0 + 0x48);
        func_800512B4(D_8009C03C + 0xD5AC);
    }
    popMatrix();
}

static __inline__ void setGlowKind(Glow *glow, s32 kind) {
    glow->unk18 = kind;
}

static __inline__ void setFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

#define zeroVec(v) \
    { \
        (v).x = 0; \
        (v).y = 0; \
        (v).z = 0; \
    }

#define copyVec(out, v) \
    { \
        (out).x = (v).x; \
        (out).y = (v).y; \
        (out).z = (v).z; \
    }

#define startMotion(m, from) \
    { \
        zeroVec((m).accel) \
        zeroVec((m).speed) \
        copyVec((m).pos, from) \
    }

#define zeroMotion(m) \
    { \
        zeroVec((m).accel) \
        zeroVec((m).speed) \
        zeroVec((m).pos) \
    }

#define identityMatrix(mat) \
    { \
        *(s32 *) &(mat) = 0x1000; \
        (mat).m[1] = 0; \
        (mat).m[2] = 0x1000; \
        (mat).m[3] = 0; \
        (mat).m[4] = 0x1000; \
        (mat).t[0] = 0; \
        (mat).t[1] = 0; \
        (mat).t[2] = 0; \
    }

#define startLock(lock, at, radius, kind, obj) \
    { \
        (lock).type = 4; \
        (lock).unk1 = 0; \
        (lock).unk2 = 0; \
        (lock).unk3 = 0; \
        (lock).unkC = 0; \
        (lock).pos = (at); \
        (lock).size = (radius); \
        (lock).unk18 = -0x424; \
        (lock).unk1C = (kind); \
        (lock).owner = (obj); \
        (lock).unk28 = 0; \
        (lock).unk24 = 0; \
        (lock).unk2C = 0; \
        (lock).unk30 = 0; \
        (lock).unk38 = 1; \
        (lock).unk3C = 1; \
    }

#define startArm(arm, shape, from, life, obj) \
    { \
        (arm).model = (shape); \
        startMotion((arm).motion, from) \
        zeroMotion((arm).spin) \
        identityMatrix((arm).matrix) \
        zeroVec((arm).muzzle) \
        startLock((arm).lock, &(arm).muzzle, 0xC800, 3, obj) \
        (arm).health = (life); \
        (arm).firing = 0; \
    }

#define startFrame(frame, from) \
    { \
        startMotion((frame).motion, from) \
        zeroMotion((frame).spin) \
        identityMatrix((frame).matrix) \
    }

#define placeFrame(frame, from, angle) \
    { \
        startMotion((frame).motion, from) \
        startMotion((frame).spin, angle) \
    }

static __inline__ void setupHead(S4Head *head, S4Boss *owner) {
    s32 i;

    for (i = 0; i < 1; i++) {
        setupGlow(&head->glows[i], &head->points[i], D_80122644[i], 0);
        setGlowKind(&head->glows[i], 0);
    }
    for (i = 0; i < 1; i++) {
        setupLock(&head->locks[i], &head->lockPoints[i], 0xC800, 3, (s32) owner);
    }
    head->aiming = 1;
    zeroVec(head->tilt)
    head->turn.x = 0;
    head->turn.y = 0;
    zeroVec(head->charge)
    head->mode = 0;
    head->step = 0;
    head->timer = 0;
    head->animTime = 0;
    head->turn.z = head->frame.spin.pos.y;
}

static __inline__ void setupTail(S4Tail *tail, S4Boss *owner) {
    s32 i;

    for (i = 0; i < 4; i++) {
        setupGlow(&tail->glows[i], &tail->points[i], D_80122668[i], 0);
        setGlowKind(&tail->glows[i], 0);
    }
    for (i = 0; i < 4; i++) {
        setupLock(&tail->locks[i], &tail->lockPoints[i], 0xC800, 3, (s32) owner);
    }
    tail->firing = 0;
    tail->unk240 = 0;
}

/* one word of the work matrix */
#define WORK_WORD(offset) (((Vec3 *) (0x1F800340 + (offset)))->x)

#define placeWork(at, angle) \
    { \
        *(s32 *) WORK_MATRIX = 0x1000; \
        WORK_WORD(0x4) = 0; \
        WORK_WORD(0x8) = 0x1000; \
        WORK_WORD(0xC) = 0; \
        WORK_WORD(0x10) = 0x1000; \
        WORK_WORD(0x14) = (at).x; \
        WORK_WORD(0x18) = (at).y; \
        WORK_WORD(0x1C) = (at).z; \
        func_80078014(WORK_ROTATION, &(angle)); \
        func_80077CE0(WORK_MATRIX, WORK_ROTATION); \
    }

s32 func_801320EC(void *arg0) {
    Vec3 pos;
    S4Boss *obj = func_8007A198(arg0, sizeof(S4Boss), func_80132E30, func_80138DD8, func_80139E88);
    s32 i;
    S4Head *head;
    Vec3 *from;

    startMotion(obj->motion, D_80122958)
    obj->motion.pos.x += D_8009C064->unk34;
    obj->motion.pos.z += D_8009C064->unk3C;
    D_8013BE30 = obj;
    zeroMotion(obj->spin)
    zeroVec(obj->sway)
    func_8003B7A8(&obj->node, &obj->lockPoints[3], 0x4800);
    startArm(obj->arms[0], D_8009C03C + 0xEE14, obj->motion.pos, 7, obj)
    startArm(obj->arms[1], D_8009C03C + 0xF000, obj->motion.pos, 8, obj)
    head = &obj->head;
    func_8006730C(&head->anim, D_8009C03C + 0xC854);
    startFrame(obj->head.frame, obj->motion.pos)
    zeroVec(obj->head.nodePos)
    obj->head.active = 0;
    setupHead(head, obj);
    placeWork(obj->motion.pos, obj->spin.pos)
    applyMatrix(&pos, &D_801225A8, WORK_MATRIX);
    placeFrame(obj->head.frame, pos, obj->spin.pos)
    startFrame(obj->neck, obj->motion.pos)
    startFrame(obj->tail.frame, obj->motion.pos)
    obj->tail.active = 0;
    setupTail(&obj->tail, obj);
    placeWork(obj->motion.pos, obj->spin.pos)
    applyMatrix(&pos, &D_801225A0, WORK_MATRIX);
    placeFrame(obj->tail.frame, pos, obj->spin.pos)
    zeroVec(obj->core.pos)
    zeroMotion(obj->core.spin)
    identityMatrix(obj->core.matrix)
    startLock(obj->locks[30], &obj->core.pos, 0x8000, 1, obj)
    obj->core.health = 0x186A0;
    obj->core.alive = 1;
    obj->core.mode = 0;
    obj->core.step = 0;
    obj->core.timer = 0;
    obj->core.shootTime = 0;
    obj->core.isLit = 0;
    obj->core.isAwake = 0;
    obj->core.canLaunch = 0;
    for (i = 0; i < 2; i++) {
        setupGlow(&obj->glows[i], &obj->points[i], D_801226F8[i], 0);
        setGlowKind(&obj->glows[i], 0);
    }
    for (i = 0; i < 30; i++) {
        setupLock(&obj->locks[i], &obj->lockPoints[i], 0xC800, 1, (s32) obj);
    }
    placeWork(obj->motion.pos, obj->neck.spin.pos)
    from = &obj->motion.pos;
    applyMatrix(&obj->nodePos2, &D_801225A0, WORK_MATRIX);
    func_8003B7A8(&obj->node2, &obj->nodePos2, 0x2000);
    obj->node2.unk8 = 0;
    func_8003B7A8(&obj->node3, &obj->nodePos3, 0);
    obj->node3.unk8 = 0;
    obj->nodePos3.x = obj->motion.pos.x;
    obj->nodePos3.y = obj->motion.pos.y;
    obj->nodePos3.z = obj->motion.pos.z;
    obj->nodePos3.y -= 0x4000;
    obj->unk1040 = 1;
    obj->home.x = D_80122958.x;
    obj->home.y = D_80122958.y;
    obj->home.z = D_80122958.z;
    obj->health = 0x1F40;
    obj->alive = 1;
    obj->unk1058 = 0;
    obj->mode = 1;
    obj->nextMode = 2;
    obj->step = 0;
    obj->timer = 0;
    obj->unk106C = 0;
    obj->unk1070 = 0;
    obj->chargeVoice = -1;
    func_80025BC8(obj, from, &obj->spin.pos, D_80122964);
    startVoice(&obj->voice, from, 2, 1);
    setFlag0();
    setFlag1();
    countSpawn();
    func_80049080(obj, obj->health, 0);
}

/* position of a point that is fixed to the boss */
static __inline__ void getBossPoint(Vec3 *out, SVec4 *offset, S4Boss *obj, Vec3 *angle) {
    resetWorkRotation()
    WORK_MATRIX->t[0] = obj->motion.pos.x;
    WORK_MATRIX->t[1] = obj->motion.pos.y;
    WORK_MATRIX->t[2] = obj->motion.pos.z;
    func_80078014(WORK_ROTATION, angle);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(out, offset, WORK_MATRIX);
}

#define moveAngle(spring, factor) \
    { \
        s32 speed = (spring).y + (spring).x; \
    \
        (spring).x = 0; \
        speed -= scaleFixed(speed, factor); \
        (spring).y = speed; \
        (spring).z += speed; \
    }

static __inline__ void hitGauge(s32 damage) {
    Obj24_2 *g = D_8009C054;

    if (g != NULL) {
        if (g->unk8 == 1) {
            g->unkC = 0;
            g->unk10 = 0;
            g->unk8 = 0;
            g->unk14 = g->unk0 << 12;
        }
        g->unk0 -= damage;
        if (g->unk18 <= 0) {
            g->unk18 = 7;
        }
    }
}

static __inline__ s32 randomBossJolt(void) {
    return (nextRandom() >> 0x10) * 0xA1 - 0x50E89C;
}

static __inline__ s32 randomKick(void) {
    return (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
}

static __inline__ void hideLock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18_2 *) list->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

#define hideArmLock(obj, n) \
    { \
        Obj20 *list = &D_800A7EF8; \
        s32 left = obj->arms[n].lock.unk24 - obj->arms[n].lock.unk30; \
    \
        obj->arms[n].lock.unk1 = 0; \
        ((Obj18_2 *) list->unk4)->unk14 -= left; \
        obj->arms[n].lock.unk28 = 0; \
        obj->arms[n].lock.unk24 = 0; \
        obj->arms[n].lock.unk2C = 0; \
        obj->arms[n].lock.unk30 = 0; \
        obj->arms[n].lock.unk2 |= 2; \
    }

#define linkArmLock(obj, n) \
    { \
        Lock *lock = &obj->arms[n].lock; \
        s32 time; \
    \
        obj->arms[n].lock.unk1 = 0; \
        if (!(obj->arms[n].lock.unk2 & 2)) { \
            Obj20 *list = &D_800A7EF8; \
    \
            obj->arms[n].lock.unkC = list->unk1C; \
            list->unk1C = (s32) lock; \
            if (obj->arms[n].lock.unk24 > 0 && obj->arms[n].lock.unk30 <= 0 && --obj->arms[n].lock.unk28 < 0) { \
                ((Obj18_2 *) list->unk4)->unk14 -= obj->arms[n].lock.unk24; \
                obj->arms[n].lock.unk24 = 0; \
                obj->arms[n].lock.unk2C = 0; \
            } \
            time = lock->unk2C; \
            if (time > 0) { \
                lock->unk2C = time - 1; \
            } \
        } \
    }

static __inline__ void linkCoreLock(Lock *lock) {
    s32 time;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0 && --lock->unk28 < 0) {
            ((Obj18_2 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        time = lock->unk2C;
        if (time > 0) {
            lock->unk2C = time - 1;
        }
    }
}

/* damage that the head took, also shown on the gauge */
static __inline__ s32 hitHead(S4Boss *obj, S4Head *head) {
    s32 total = 0;
    s32 i;

    for (i = 0; i < 1; i++) {
        if (head->glows[i].unk1 == 2) {
            s32 damage;

            func_800735E0(obj, (void *) head->glows[i].unk8, D_80017058);
            playSoundCycleB(&head->points[i], 1, 4);
            damage = head->glows[i].unk6;
            total += damage / 4;
            hitGauge(damage / 4);
        }
    }
    for (i = 0; i < 1; i++) {
        if (head->locks[i].unk1 != 0) {
            s32 damage;

            func_80064F04(obj, &head->lockPoints[i], D_80015A24, 0x34);
            playSoundCycleB(&head->lockPoints[i], 2, 3);
            damage = head->locks[i].damage;
            total += damage;
            hitGauge(damage);
        }
    }
    return total;
}

#define hitArm(obj, n, total) \
    total = 0; \
    if (obj->arms[n].lock.unk1 != 0) { \
        s32 damage; \
    \
        arm = &obj->arms[n]; \
        func_80064F04(obj, &arm->muzzle, D_80015A24, 0x34); \
        playSoundCycleB(&arm->muzzle, 2, 3); \
        damage = arm->lock.damage; \
        total += damage / 4; \
        hitGauge(damage / 4); \
    } \
    obj->health -= total;

static __inline__ s32 hitTail(S4Boss *obj, S4Tail *tail) {
    s32 total = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (tail->glows[i].unk1 == 2) {
            s32 damage;

            func_800735E0(obj, (void *) tail->glows[i].unk8, D_80017058);
            playSoundCycleB(&tail->points[i], 1, 4);
            damage = tail->glows[i].unk6;
            total += damage / 4;
            hitGauge(damage / 4);
        }
    }
    for (i = 0; i < 4; i++) {
        if (tail->locks[i].unk1 != 0) {
            s32 damage;

            func_80064F04(obj, &tail->lockPoints[i], D_80015A24, 0x34);
            playSoundCycleB(&tail->lockPoints[i], 2, 3);
            damage = tail->locks[i].damage;
            total += damage;
            hitGauge(damage);
        }
    }
    return total;
}

static __inline__ void hideHeadLocks(S4Head *head) {
    s32 i;

    for (i = 0; i < 1; i++) {
        hideLock(&head->locks[i]);
    }
}

static __inline__ void releaseHead(S4Head *head) {
    if (isLinked(&head->node)) {
        func_8003B7D8(&head->node);
    }
}

static __inline__ void hideTailLocks(S4Tail *tail) {
    s32 i;

    for (i = 0; i < 4; i++) {
        hideLock(&tail->locks[i]);
    }
}

/* the transpose of a rotation is its inverse */
static __inline__ void transpose(Matrix *out, S4Boss *obj) {
    out->m[0] = (u16) obj->matrix.m[0] | (obj->matrix.m[1] & 0xFFFF0000);
    out->m[1] = (u16) obj->matrix.m[3] | (obj->matrix.m[0] & 0xFFFF0000);
    out->m[2] = (u16) obj->matrix.m[2] | (obj->matrix.m[3] & 0xFFFF0000);
    out->m[3] = (u16) obj->matrix.m[1] | (obj->matrix.m[2] & 0xFFFF0000);
    out->m[4] = obj->matrix.m[4];
}

static __inline__ s32 isCoreNear(Vec3 *pos, Obj7F4 *player, s32 range) {
    s32 d;

    d = player->unk34 - pos->x;
    if (abs(d) > range) {
        return 0;
    }
    d = player->unk38 - pos->y;
    if (abs(d) > range) {
        return 0;
    }
    d = player->unk3C - pos->z;
    return abs(d) <= range;
}

static __inline__ void setCoreMatrix(S4BossCore *core, Matrix *m) {
    s32 a = m->m[0];
    s32 b = m->m[1];
    s32 c = m->m[2];
    s32 d = m->m[3];

    core->matrix.m[0] = a;
    core->matrix.m[1] = b;
    core->matrix.m[2] = c;
    core->matrix.m[3] = d;
    a = m->m[4];
    b = m->t[0];
    c = m->t[1];
    d = m->t[2];
    core->matrix.m[4] = a;
    core->matrix.t[0] = b;
    core->matrix.t[1] = c;
    core->matrix.t[2] = d;
}

static __inline__ void turnCore(S4BossCore *core, Vec3 *angle, s32 factor) {
    Vec3 turn;

    turn.x = angle->x - core->spin.pos.x;
    turn.y = angle->y - core->spin.pos.y;
    turn.z = angle->z - core->spin.pos.z;
    scaleVec(&turn, factor);
    core->spin.accel.x += turn.x;
    core->spin.accel.y += turn.y;
    core->spin.accel.z += turn.z;
}

static __inline__ s32 randomWait(void) {
    return (s32) ((nextRandom() >> 0x10) * 0xF) >> 16;
}

/* the core looks at the player and shoots when they are in front of it, else it launches missiles */
static __inline__ void updateCore(S4Boss *obj, S4BossCore *core, Lock *lock, Vec3 *pos, Vec3 *rot, Matrix *m) {
    Matrix inverse;
    Vec3 angle;
    Vec3 d;

    transpose(&inverse, obj);
    if (obj->core.health <= 0) {
        return;
    }
    if (obj->locks[30].unk1 != 0) {
        func_80064F04(obj->locks[30].owner, &core->pos, D_80015A24, 0x34);
        playSoundCycleB(&core->pos, 2, 3);
        core->health -= lock->damage;
    }
    if (core->health <= 0) {
        s32 left = lock->unk24 - lock->unk30;

        lock->unk1 = 0;
        D_800A7EE0.unk1C->unk14 -= left;
        lock->unk28 = 0;
        lock->unk24 = 0;
        lock->unk2C = 0;
        lock->unk30 = 0;
        lock->unk2 |= 2;
        func_80064F04(lock->owner, &core->pos, D_8001567C, 0x1A);
    }
    linkCoreLock(lock);
    core->pos.x = pos->x;
    core->pos.y = pos->y;
    core->pos.z = pos->z;
    if (core->alive != 0 && core->isAwake != 0 && isCoreNear(pos, D_8009C064, 0x6000)) {
        d.x = D_8009C064->unk34 - core->pos.x;
        d.y = D_8009C064->unk38 - core->pos.y;
        d.z = D_8009C064->unk3C - core->pos.z;
        func_80079E34(&d, &d, &inverse);
        func_80078CBC(&angle, &d);
        switch (core->mode) {
        case 0:
            turnCore(core, &angle, 0xA3);
            switch (core->step) {
            case 0:
                core->step = 1;
                core->timer = 0xF;
                core->isLit = 1;
            case 1:
                if (--core->timer < 0) {
                    core->timer = 0;
                    core->step++;
                    core->shootTime = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 15) + 0xF;
                }
                break;
            case 2:
                if (--core->timer < 0) {
                    Vec3 spot;
                    Vec3 dir;

                    if (D_800A7C34 != 0) {
                        func_80079E34(&dir, &D_80122944, &core->matrix);
                    } else {
                        func_80079E34(&dir, &D_80122938, &core->matrix);
                    }
                    playSoundAtB(&core->pos, 2, 0);
                    applyMatrix(&spot, &D_80122900, &core->matrix);
                    func_8013A60C(lock->owner, &spot, &dir);
                    applyMatrix(&spot, &D_80122908, &core->matrix);
                    func_8013A60C(lock->owner, &spot, &dir);
                    core->timer = 3;
                }
                if (--core->shootTime < 0) {
                    core->step--;
                    core->timer = randomWait() + 0xF;
                }
                break;
            }
            break;
        case 1: {
            s32 x = pull(core->spin.pos.x, 0x51);
            s32 y = getTurn(0x80000000, core->spin.pos.y, 0x51);
            s32 z = pull(core->spin.pos.z, 0x51);

            core->spin.accel.x += x;
            core->spin.accel.y += y;
            core->spin.accel.z += z;
            switch (core->step) {
            case 0:
                core->step = 1;
                core->timer = 0x1E;
                core->isLit = 0;
            case 1:
                if (--core->timer < 0) {
                    core->step++;
                    core->timer = randomWait() + 9;
                }
                break;
            case 2:
                if (--core->timer < 0) {
                    if (core->canLaunch != 0) {
                        func_80139EC0(lock->owner, &core->pos, (S4Obj_80139EC0 *) rot);
                        func_800539C8((s32) lock->owner, &core->pos, D_80016FD0, (s32) rot);
                        core->timer = 0;
                        core->step--;
                    }
                }
                break;
            }
            break;
        }
        }
        if (angle.x > -0xE38E38E && angle.x < 0x38E38E38 && angle.y > -0x55555555 && angle.y < 0x55555555) {
            if (core->mode == 1) {
                core->mode = 0;
                core->step = 0;
                core->isLit = 0;
            }
        } else {
            if (core->mode == 0) {
                core->mode = 1;
                core->step = 0;
                core->isLit = 0;
            }
        }
    }
    updateSpin(&core->spin, 0x333)
    core->spin.pos.z = rot->z;
    setCoreMatrix(core, m);
    func_80078014(WORK_ROTATION, &core->spin.pos);
    func_80077CE0(&core->matrix, WORK_ROTATION);
    core->matrix.t[0] = core->pos.x;
    core->matrix.t[1] = core->pos.y;
    core->matrix.t[2] = core->pos.z;
}

static __inline__ void linkHead(S4Head *head) {
    s32 i;

    for (i = 0; i < 1; i++) {
        linkGlow(&head->glows[i]);
    }
    for (i = 0; i < 1; i++) {
        linkLock(&head->locks[i]);
    }
}

static __inline__ void linkTail(S4Tail *tail) {
    s32 i;

    for (i = 0; i < 4; i++) {
        linkGlow(&tail->glows[i]);
    }
    for (i = 0; i < 4; i++) {
        linkLock(&tail->locks[i]);
    }
}

static __inline__ void moveSway(S4Boss *obj, s32 factor) {
    obj->sway.y += obj->sway.x;
    obj->sway.y -= scaleFixed(obj->sway.y, factor);
    obj->sway.z += obj->sway.y;
    obj->sway.x = 0;
}

static __inline__ void hideBodyLocks(S4Boss *obj) {
    s32 i;

    for (i = 0; i < 31; i++) {
        hideLock(&obj->locks[i]);
    }
}

static __inline__ void linkBody(S4Boss *obj) {
    s32 i;

    for (i = 0; i < 2; i++) {
        linkGlow(&obj->glows[i]);
    }
    for (i = 0; i < 30; i++) {
        linkLock(&obj->locks[i]);
    }
}

void func_80132E30(S4Boss *obj) {
    Vec3 angle;
    s32 i;
    s32 total;
    s32 total2;
    S4Arm *arm;
    S4Arm *arm2;
    s32 lost;
    Vec3 *rot;

    if (obj->health > 0) {
        for (i = 0; i < 2; i++) {
            if (obj->glows[i].unk1 == 2) {
                func_800735E0(obj, (void *) obj->glows[i].unk8, D_80017058);
                playSoundCycleB(&obj->points[i], 1, 4);
                obj->health -= obj->glows[i].unk6 / 4;
                setGauge(obj->health);
                obj->spin.accel.z += randomBossJolt();
            }
        }
        if (obj->health <= 0) {
            for (i = 0; i < 30; i++) {
                scoreIfLocked(&obj->locks[i], obj->locks[i].unk30);
            }
        }
        for (i = 0; i < 30; i++) {
            if (obj->locks[i].unk1 != 0) {
                func_80064F04(obj, &obj->lockPoints[i], D_80015A24, 0x34);
                playSoundCycleB(&obj->lockPoints[i], 2, 3);
                obj->health -= obj->locks[i].damage;
                setGauge(obj->health);
                obj->spin.accel.z += randomKick();
            }
        }
        lost = hitHead(obj, &obj->head);
        obj->health -= lost;
        total = 0;
        arm = &obj->arms[0];
        if (obj->arms[0].lock.unk1 != 0) {
            s32 damage;

            func_80064F04(obj, &arm->muzzle, D_80015A24, 0x34);
            playSoundCycleB(&arm->muzzle, 2, 3);
            damage = arm->lock.damage;
            total += damage / 4;
            hitGauge(damage / 4);
        }
        obj->health -= total;
        total2 = 0;
        arm2 = &obj->arms[1];
        if (obj->arms[1].lock.unk1 != 0) {
            s32 damage;

            func_80064F04(obj, &arm2->muzzle, D_80015A24, 0x34);
            playSoundCycleB(&arm2->muzzle, 2, 3);
            damage = arm2->lock.damage;
            total2 += damage / 4;
            hitGauge(damage / 4);
        }
        obj->health -= total2;
        obj->health -= hitTail(obj, &obj->tail);
        if (obj->health <= 0) {
            hideBodyLocks(obj);
            hideHeadLocks(&obj->head);
            obj->head.mode = 2;
            obj->head.step = 0;
            releaseHead(&obj->head);
            hideArmLock(obj, 0)
            hideArmLock(obj, 1)
            hideTailLocks(&obj->tail);
            obj->core.alive = 0;
            stopSound(&obj->voice.id);
            D_8009C064->unk1A0 = 1;
            countKill();
            D_8009C048.unk0 += 0x9C40;
            obj->mode = 4;
            obj->step = 0;
            if (D_8009C054 != NULL) {
                D_8009C054->unk20 = 2;
                D_8009C054->unk0 = 0;
            }
        }
    }
    switch (obj->mode) {
    case 0:
        func_8013543C(obj);
        break;
    case 1:
        func_801350DC(obj);
        break;
    case 2:
        func_80135E04(obj);
        break;
    case 3:
        func_80136134(obj);
        break;
    case 4:
        func_801362B0(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    angle.x = obj->arms[0].spin.pos.x;
    angle.y = obj->arms[0].spin.pos.y;
    angle.z = obj->arms[0].spin.pos.z;
    rot = &obj->spin.pos;
    angle.y = obj->spin.pos.y;
    getBossPoint(&obj->home, &D_801225A8, obj, &angle);
    obj->nodePos3.x = obj->motion.pos.x;
    obj->nodePos3.y = obj->motion.pos.y;
    obj->nodePos3.z = obj->motion.pos.z;
    obj->nodePos3.y -= 0x4000;
    func_80136ED8(obj);
    obj->spin.accel.x += pull(obj->spin.pos.x, 0x28);
    obj->spin.accel.z += pull(obj->spin.pos.z, 0x28);
    moveSway(obj, 0x199);
    updateSpin(&obj->spin, 0xCC)
    if (obj->spin.pos.y - obj->neck.spin.pos.y > 0x20000000) {
        obj->spin.pos.y = obj->neck.spin.pos.y + 0x20000000;
    }
    if (obj->spin.pos.y - obj->neck.spin.pos.y < -0x20000000) {
        obj->spin.pos.y = obj->neck.spin.pos.y - 0x20000000;
    }
    func_80078014(&obj->matrix, rot);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    placeLocks(obj->points, obj->locks, D_80122700, D_80122808, 0x21, 0x1F, &obj->matrix);
    placeLocks(obj->head.points, obj->head.locks, D_80122648, D_80122660, 3, 1, &obj->head.frame.matrix);
    placeLocks(&obj->arms[0].muzzle, &obj->arms[0].lock, D_801226D8, D_801226E0, 1, 1, &obj->arms[0].matrix);
    placeLocks(&obj->arms[1].muzzle, &obj->arms[1].lock, D_801226E8, D_801226F0, 1, 1, &obj->arms[1].matrix);
    placeLocks(obj->tail.points, obj->tail.locks, D_80122678, D_801226B8, 8, 4, &obj->tail.frame.matrix);
    updateCore(obj, &obj->core, &obj->locks[30], &obj->lockPoints[30], rot, &obj->matrix);
    if (obj->mode != 4) {
        linkBody(obj);
        linkHead(&obj->head);
        linkArmLock(obj, 0)
        linkArmLock(obj, 1)
        linkTail(&obj->tail);
    }
}

s32 D_80122988 IN_RODATA = 0;

static __inline__ s32 isPlayerNear(S4Boss *obj, Obj7F4 *player, s32 range) {
    s32 d;

    d = obj->motion.pos.x - player->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.y - player->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->motion.pos.z - player->unk3C;
    return abs(d) <= range;
}

void func_801350DC(S4Boss *obj) {
    s32 turn;
    s32 speed;

    turn = func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z) - obj->tail.frame.spin.pos.y;
    if (turn > 0x15555555) {
        obj->sway.x += 0x6522C3;
    } else if (turn < -0x15555555) {
        obj->sway.x -= 0x6522C3;
    }
    obj->sway.x += getTurn(obj->tail.frame.spin.pos.y, obj->sway.z, 0x28);
    switch (obj->step) {
    case 0:
        obj->timer = 0x1E;
        obj->step++;
        obj->arms[0].firing = 0;
        obj->arms[1].firing = 0;
        obj->tail.firing = 0;
        obj->core.isAwake = 0;
        obj->core.isLit = 0;
        obj->tail.active = 0;
        obj->head.active = 0;
        obj->sway.x = 0;
        obj->sway.y = 0;
        obj->unk1058 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 13) + 0x168;
        obj->node3.radius = 0x4000;
        obj->sway.z = obj->spin.pos.y;
    case 1:
        if (--obj->timer < 0) {
            obj->step++;
        }
        break;
    case 2:
        obj->timer = 0x5A;
        obj->step++;
        obj->head.aiming = 0;
        obj->core.isAwake = 1;
        obj->core.canLaunch = 1;
    case 3:
        speed = 0x143A27;
        obj->head.active = 1;
        obj->arms[1].spin.accel.x += speed;
        obj->arms[0].spin.accel.x += speed;
        obj->neck.spin.accel.x -= speed;
        obj->tail.frame.spin.accel.y += getTurn(obj->neck.spin.pos.y, obj->tail.frame.spin.pos.y, 0x14);
        if (--obj->timer < 0) {
            obj->head.active = 0;
            obj->step++;
        }
        break;
    case 4:
        obj->timer = 0x3C;
        obj->step++;
    case 5:
        obj->tail.active = 1;
        if (--obj->timer < 0) {
            obj->tail.active = 0;
            obj->step = 2;
        }
        break;
    }
    obj->spin.accel.y += getTurn(obj->sway.z, obj->spin.pos.y, 4);
    obj->spin.accel.y -= obj->spin.speed.y * 0x800 >> 12;
    obj->unk1058--;
    if (!isPlayerNear(obj, D_8009C064, 0x18000)) {
        obj->mode = 0;
        obj->step = 0;
    } else if (obj->unk1058 < 0) {
        obj->step = 0;
        obj->mode = obj->nextMode;
    }
}

static __inline__ s32 getPlayerAngle(S4Boss *obj) {
    return func_8007A858(D_8009C064->unk34 - obj->motion.pos.x, D_8009C064->unk3C - obj->motion.pos.z);
}

void func_8013543C(S4Boss *obj) {
    Vec3 drift;
    Vec3 push;
    Vec3 shot;
    Vec3 aim;
    s32 diff;
    s32 speed;

    switch (obj->step) {
    case 0:
        obj->timer = 0xB4;
        obj->step = 1;
        obj->head.aiming = 1;
        obj->head.active = 0;
        obj->tail.active = 0;
        obj->core.isAwake = 0;
        obj->core.canLaunch = 0;
        obj->core.isLit = 0;
        obj->nextMode = 2;
        obj->unk1058 = ((s32) ((nextRandom() >> 0x10) * 0x4B) >> 14) + 0x2EE;
        obj->node3.radius = 0;
    case 1:
        if (obj->timer == 0x96 && isPlayerNear(obj, D_8009C064, 0x18000)) {
            obj->chargeVoice = playSound(2, 0);
        }
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->tail.firing = 1;
            obj->arms[0].firing = 1;
            obj->arms[1].firing = 1;
            obj->core.isAwake = 1;
            obj->core.isLit = 1;
            obj->step++;
            obj->unk106C = 0;
            obj->unk1070 = 0;
            stopVoice(obj->chargeVoice);
            if (obj->voice.id >= 0) {
                stopVoice(obj->voice.id);
                obj->voice.id = -1;
            }
            startVoice(&obj->voice, &obj->motion.pos, 2, 2);
        }
        break;
    case 2:
        func_8007897C(&drift, 0xD5555, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += drift.x;
        obj->motion.accel.y += drift.y;
        obj->motion.accel.z += drift.z;
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            Vec3 *pos = &obj->motion.pos;

            func_80123178(obj, pos, getPlayerAngle(obj));
        }
        if (--obj->timer < 0) {
            obj->step++;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 15) + 0x3C;
        }
        break;
    case 3:
        obj->spin.accel.y += getTurn(getPlayerAngle(obj), obj->spin.pos.y, 0x10);
        obj->spin.accel.z += obj->spin.accel.y;
        obj->head.frame.spin.accel.y += obj->spin.accel.y * 4;
        func_8007897C(&push, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
        if (--obj->timer < 0) {
            obj->step--;
            obj->timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 15) + 0x5A;
        }
        break;
    }
    speed = 0x2468AC;
    obj->arms[0].spin.accel.x += speed;
    obj->arms[1].spin.accel.x += speed;
    if (isPlayerNear(obj, D_8009C064, 0x10000) && obj->step >= 2) {
        if (obj->unk1070 > 0) {
            if (--obj->unk106C < 0) {
                func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
                if (aim.y - obj->spin.pos.y < 0) {
                    func_80078A9C(&aim, &obj->arms[1].muzzle, &D_8009C064->unk34);
                    diff = aim.y - obj->spin.pos.y;
                    if (diff < -0x55555555) {
                        aim.y = obj->spin.pos.y - 0x55555555;
                    } else if (diff > 0) {
                        aim.y = obj->spin.pos.y;
                        obj->spin.accel.y += 0x143A27;
                    }
                    aim.x = 0x71C71C7;
                    if (D_800A7C34 != 0) {
                        func_8007897C(&shot, 0x555555, aim.x, aim.y);
                    } else {
                        func_8007897C(&shot, 0x444444, aim.x, aim.y);
                    }
                    func_8013A60C(obj, &obj->arms[1].muzzle, &shot);
                } else {
                    func_80078A9C(&aim, &obj->arms[0].muzzle, &D_8009C064->unk34);
                    if (aim.y - obj->spin.pos.y < 0) {
                        aim.y = obj->spin.pos.y;
                        obj->spin.accel.y -= 0x143A27;
                    } else if (aim.y - obj->spin.pos.y > 0x55555555) {
                        aim.y = obj->spin.pos.y + 0x55555555;
                    }
                    aim.x = 0x15555555;
                    if (D_800A7C34 != 0) {
                        func_8007897C(&shot, 0x555555, aim.x, aim.y);
                    } else {
                        func_8007897C(&shot, 0x444444, aim.x, aim.y);
                    }
                    func_8013A60C(obj, &obj->arms[0].muzzle, &shot);
                }
                playSoundAtB(&obj->motion.pos, 2, 0);
                obj->unk106C = 3;
            }
            if (--obj->unk1070 <= 0) {
                obj->unk1070 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 16) - 0x1E;
            }
        } else {
            if (++obj->unk1070 > 0) {
                obj->unk1070 = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 15) + 0x1E;
            }
        }
    }
    obj->neck.spin.accel.y += getTurn(obj->spin.pos.y, obj->neck.spin.pos.y, 0x28);
    if (--obj->unk1058 < 0 && isPlayerNear(obj, D_8009C064, 0x6000)) {
        obj->mode = 1;
        obj->step = 0;
        if (obj->voice.id >= 0) {
            stopVoice(obj->voice.id);
            obj->voice.id = -1;
        }
        startVoice(&obj->voice, &obj->motion.pos, 2, 1);
    }
}

void func_80135E04(S4Boss *obj) {
    switch (obj->step) {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
        obj->unk106C = 0;
        obj->unk1070 = 0;
        obj->tail.active = 1;
        obj->head.aiming = 0;
        obj->head.active = 0;
        obj->tail.firing = 0;
        obj->arms[0].firing = 0;
        obj->arms[1].firing = 0;
        obj->core.isAwake = 0;
        obj->core.isLit = 0;
        obj->nextMode = 3;
        obj->node3.radius = 0;
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 0x5A;
            obj->step++;
        }
        break;
    case 2:
        obj->neck.spin.accel.x += 0xFFD78BB2;
        obj->arms[0].spin.accel.x += 0xFFF5E2ED;
        obj->arms[1].spin.accel.x += 0xFFF5E2ED;
        obj->neck.spin.accel.y += getTurn(obj->spin.pos.y, obj->neck.spin.pos.y, 0x28);
        if (--obj->timer < 0) {
            obj->head.mode = 1;
            obj->unk1040 = 0;
            obj->head.step = 0;
            obj->node.unk8 = 0;
            obj->timer = 0x168;
            obj->step++;
        }
        break;
    case 3:
        obj->neck.spin.accel.x += 0xFFD78BB2;
        obj->arms[0].spin.accel.x += 0xFFF5E2ED;
        obj->arms[1].spin.accel.x += 0xFFF5E2ED;
        obj->arms[0].spin.accel.y += 0x50E89C;
        obj->arms[1].spin.accel.y -= 0x50E89C;
        obj->neck.spin.accel.y += getTurn(obj->spin.pos.y, obj->neck.spin.pos.y, 0x28);
        if (D_800A7C30.unk4 != 0 && ((nextRandom() >> 0x10) & 0xF) == 0) {
            Vec3 *pos = &obj->motion.pos;

            func_80123178(obj, pos, getPlayerAngle(obj));
        }
        if (--obj->timer < 0) {
            obj->head.mode = 2;
            obj->head.step = 0;
            obj->step++;
        }
        break;
    case 4:
        obj->neck.spin.accel.x += 0xFFD78BB2;
        obj->arms[0].spin.accel.x += 0xFFF5E2ED;
        obj->arms[1].spin.accel.x += 0xFFF5E2ED;
        obj->neck.spin.accel.y += getTurn(obj->spin.pos.y, obj->neck.spin.pos.y, 0x28);
        if (obj->head.mode == 0) {
            obj->node.unk8 = 1;
            obj->unk1040 = 1;
            obj->timer = 0x78;
            obj->step++;
        }
        break;
    case 5:
        if (--obj->timer < 0) {
            obj->mode = 1;
            obj->step = 0;
        }
        break;
    }
}

u8 D_801229BC[16] IN_RODATA = { 255, 64, 0, 66, 0, 1, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0 };

void func_80136134(S4Boss *arg0) {
    s32 speed;

    switch (arg0->step) {
    case 0:
        arg0->timer = 0x3C;
        arg0->step = 1;
        arg0->unk106C = 0;
        arg0->arms[0].firing = 0;
        arg0->arms[1].firing = 0;
        arg0->tail.firing = 0;
        arg0->core.isAwake = 0;
        arg0->core.isLit = 0;
        arg0->tail.active = 0;
        arg0->head.active = 0;
        arg0->head.aiming = 0;
        arg0->nextMode = 0;
        arg0->sway.x = 0;
        arg0->sway.y = 0;
        arg0->node3.radius = 0x4000;
        arg0->sway.z = arg0->spin.pos.y;
    case 1:
        if (--arg0->timer < 0) {
            arg0->timer = 0x12C;
            arg0->step++;
        }
        break;
    case 2:
        if (--arg0->unk106C < 0) {
            func_80123CBC(arg0, &arg0->lockPoints[5], &arg0->spin.pos);
            if (D_800A7C34 == 0) {
                arg0->unk106C = 0x1E;
            } else {
                arg0->unk106C = 0xF;
            }
        }
        if (--arg0->timer < 0) {
            arg0->timer = 0x1E;
            arg0->step++;
        }
        break;
    case 3:
        if (--arg0->timer < 0) {
            arg0->mode = 0;
            arg0->step = 0;
        }
        break;
    }
    speed = 0x143A27;
    arg0->arms[1].spin.accel.x += speed;
    arg0->arms[0].spin.accel.x += speed;
    arg0->neck.spin.accel.x -= speed;
}

static __inline__ void clearFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
}

static __inline__ s32 randomJolt(void) {
    return (nextRandom() >> 0x10) * 0x329 - 0x1948B0F;
}

static __inline__ s16 playVariantB(s32 sound, s16 variant) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], sound, variant);
}

#define randomSpot(spot, center) \
    { \
        (spot).x = (nextRandom() >> 0x13) - 0x1000; \
        (spot).y = (nextRandom() >> 0x13) - 0x1000; \
        (spot).z = (nextRandom() >> 0x13) - 0x1000; \
        (spot).x += (center).x; \
        (spot).y += (center).y; \
        (spot).z += (center).z; \
    }

#define explodeAround(obj, spot, center) \
    if (((nextRandom() >> 0x10) & 0xF) == 0) { \
        randomSpot(spot, center); \
        playSoundCycleB(&(obj)->motion.pos, 2, 3); \
        func_8005E340(obj, &(spot), D_801225D0); \
        func_800733D0(obj, &(spot), D_80016FD0); \
    }

static __inline__ void burnAt(void *obj, Vec3 *pos) {
    func_8005E340(obj, pos, D_801225E8);
    func_8005C0A4(obj, pos, D_80122618);
}

#define burnAround(obj, spot, center) \
    randomSpot(spot, center); \
    burnAt(obj, &(spot));

void func_801362B0(S4Boss *obj) {
    Vec3 spot;
    s32 speed;

    switch (obj->step) {
    case 0:
        if (obj->voice.id >= 0) {
            stopVoice(obj->voice.id);
            obj->voice.id = -1;
        }
        obj->timer = 0x5A;
        obj->step++;
        obj->tail.firing = 0;
        if (obj->chargeVoice >= 0) {
            stopVoice(obj->chargeVoice);
        }
    case 1:
        func_80026EC8(obj, D_801229BC, &obj->motion.pos);
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->step++;
            obj->unk106C = 0;
            if (obj->voice.id >= 0) {
                stopVoice(obj->voice.id);
                obj->voice.id = -1;
            }
            setFocus(&obj->motion.pos);
        }
        break;
    case 2:
        explodeAround(obj, spot, obj->motion.pos);
        explodeAround(obj, spot, obj->head.frame.motion.pos);
        explodeAround(obj, spot, obj->tail.frame.motion.pos);
        if (randomSide()) {
            func_800530A8(obj, D_8012262C, &obj->motion.pos, &obj->spin.pos.x);
            playVariantB(3, 5 - obj->unk106C);
            if (++obj->unk106C >= 6) {
                obj->unk106C = 5;
            }
            obj->spin.accel.z += randomJolt();
        }
        if (--obj->timer < 0) {
            obj->timer = 0xF;
            obj->step++;
            shakePad(0x3C, 0x58);
        }
        break;
    case 3:
        if (randomSide()) {
            burnAround(obj, spot, obj->motion.pos);
        }
        if (randomSide()) {
            burnAround(obj, spot, obj->head.frame.motion.pos);
        }
        if (randomSide()) {
            burnAround(obj, spot, obj->tail.frame.motion.pos);
            if (randomSide()) {
                playSoundCycleB(&spot, 2, 3);
            }
        }
        if (--obj->timer < 0) {
            playSoundB(2, 6);
            func_8005E340(obj, &obj->motion.pos, D_80122600);
            func_800733D0(obj, &obj->motion.pos, D_80016FD0);
            obj->node.radius = 0x6000;
            obj->timer = 0x1E;
            obj->alive = 0;
            obj->step++;
        }
        break;
    case 4:
        if (--obj->timer < 0) {
            clearFlag0();
            clearFlag1();
            setFocus(NULL);
            ((s32 *) obj)[-4] = 0;
            return;
        }
        break;
    }
    speed = 0xFFE1A8C6;
    obj->head.frame.spin.accel.x += speed;
    obj->arms[1].spin.accel.x += speed;
    obj->arms[0].spin.accel.x += speed;
    obj->neck.spin.accel.x += 0xFFCD6E9F;
}

const char D_801229E0[] IN_RODATA = "(%4d)\n";

const char D_801229E8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801229F8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122A0C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122A24[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122A38[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122A4C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80122A64[10] IN_RODATA = {
    0x3A2080FF, 0x3A1C71E2, 0x3A1863C6, 0x3A1555A9, 0x3A11478D, 0x3A0E3871, 0x3A0A2A54, 0x3A071C38,
    0x3A030E1C, 0x3A000000,
};

S4Obj_80122A8C D_80122A8C IN_RODATA = { { 100, 42, 18, 128 }, 0 };

u8 D_80122A94[24] IN_RODATA = { 255, 128, 32, 58, 128, 0, 0, 0, 149, 2, 0, 0, 6, 0, 0, 0, 30, 0, 0, 0, 2, 0, 0, 0 };

u8 D_80122AAC[12] IN_RODATA = { 255, 128, 32, 58, 0, 2, 0, 12, 3, 0, 0, 0 };

u8 D_80122AB8[12] IN_RODATA = { 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0 };

const char D_80122AC4[] IN_RODATA = "(%4d)\n";

const char D_80122ACC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122ADC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122AF0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122B08[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122B1C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122B30[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80122B48[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

const char D_80122B54[] IN_RODATA = "(%4d)\n";

const char D_80122B5C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122B6C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122B80[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122B98[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122BAC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122BC0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

CVECTOR D_80122BD8 IN_RODATA = { 255, 255, 128, 78 };

const char D_80122BDC[] IN_RODATA = "(%4d)\n";

const char D_80122BE4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122BF4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122C08[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122C20[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122C34[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122C48[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

StarColors D_80122C60 IN_RODATA = { { 255, 128, 128, 82 }, { 0, 0, 0, 82 } };

const char D_80122C68[] IN_RODATA = "(%4d)\n";

const char D_80122C70[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122C80[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122C94[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122CAC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122CC0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122CD4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80122CEC[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

const char D_80122CF8[] IN_RODATA = "(%4d)\n";

const char D_80122D00[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80122D10[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80122D24[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122D3C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80122D50[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122D64[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80122D7C[60] IN_RODATA = {
    0, 16, 0, 0, 0, 128, 0, 0, 0, 8, 0, 0, 0, 240, 255, 255, 0, 136, 0, 0, 0, 248, 255, 255, 0, 8, 0, 0,
    0, 144, 0, 0, 0, 16, 0, 0, 0, 248, 255, 255, 0, 152, 0, 0, 0, 240, 255, 255, 0, 0, 0, 0, 0, 160, 0, 0,
    0, 0, 0, 0,
};

u8 D_80122DB8[120] IN_RODATA = {
    0, 16, 0, 0, 0, 128, 0, 0, 0, 8, 0, 0, 0, 240, 255, 255, 0, 136, 0, 0, 0, 248, 255, 255, 0, 8, 0, 0,
    0, 144, 0, 0, 0, 16, 0, 0, 0, 248, 255, 255, 0, 152, 0, 0, 0, 240, 255, 255, 0, 0, 0, 0, 0, 160, 0, 0,
    0, 0, 0, 0, 0, 240, 255, 255, 0, 128, 0, 0, 0, 248, 255, 255, 0, 16, 0, 0, 0, 136, 0, 0, 0, 8, 0, 0,
    0, 248, 255, 255, 0, 144, 0, 0, 0, 240, 255, 255, 0, 8, 0, 0, 0, 152, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0,
    0, 160, 0, 0, 0, 8, 0, 0,
};

u8 D_80122E30[36] IN_RODATA = {
    0, 216, 255, 255, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 40, 0, 0, 0, 0,
    0, 0, 0, 128, 0, 0,
};

u8 D_80122E54[12] IN_RODATA = { 0 };

u8 D_80122E60[60] IN_RODATA = {
    0, 216, 255, 255, 0, 0, 0, 0, 0, 128, 0, 0, 0, 236, 255, 255, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 128, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0,
};

u8 D_80122E9C[12] IN_RODATA = { 0 };

u8 D_80122EA8[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0 };

u8 D_80122EB4[128] IN_RODATA = {
    124, 189, 19, 128, 150, 0, 0, 0, 212, 187, 19, 128, 156, 255, 255, 255, 212, 187, 19, 128, 156, 255,
    255, 255, 212, 187, 19, 128, 156, 255, 255, 255, 212, 187, 19, 128, 156, 255, 255, 255, 44, 188, 19,
    128, 156, 255, 255, 255, 132, 188, 19, 128, 156, 255, 255, 255, 132, 188, 19, 128, 150, 0, 0, 0, 132,
    188, 19, 128, 150, 0, 0, 0, 132, 188, 19, 128, 156, 255, 255, 255, 240, 188, 19, 128, 156, 255, 255,
    255, 156, 189, 19, 128, 156, 255, 255, 255, 192, 189, 19, 128, 156, 255, 255, 255, 224, 189, 19, 128,
    156, 255, 255, 255, 0, 190, 19, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

static __inline__ void turnDocked(S4Head *head, s32 angle) {
    head->frame.spin.accel.x += pull(head->frame.spin.pos.x, 4);
    head->frame.spin.accel.y += getTurn(angle, head->frame.spin.pos.y, 0x28);
}

static __inline__ void moveCharge(S4Head *head, s32 factor) {
    head->charge.y += head->charge.x;
    head->charge.y -= scaleFixed(head->charge.y, factor);
    head->charge.z += head->charge.y >> 12;
    head->charge.x = 0;
}

#define scaleBy(v, k) \
    { \
        (v).x *= k; \
        (v).y *= k; \
        (v).z *= k; \
    }

/* keeps a part above the ground and gives the push that the boss gets from it */
#define pushPart(part, old, push) \
    if ((part)->frame.motion.pos.y < 0x400) { \
        (part)->frame.motion.pos.y = 0x400; \
        (push)->x = 0; \
        (push)->y = -(old).y >> 4; \
        (push)->z = 0; \
    } else { \
        (push)->x = 0; \
        (push)->y = 0; \
        (push)->z = 0; \
        (part)->frame.motion.accel.y -= 0x1C71C; \
    } \
    if ((part)->active != 0) { \
        (part)->frame.motion.pos.x -= (part)->frame.motion.speed.x >> 12; \
        (part)->frame.motion.pos.z -= (part)->frame.motion.speed.z >> 12; \
        (push)->x = -(part)->frame.motion.speed.x >> 3; \
        (push)->z = -(part)->frame.motion.speed.z >> 3; \
    }

static __inline__ void placeMatrix(S4Frame *frame) {
    func_80078014(&frame->matrix, &frame->spin.pos);
    frame->matrix.t[0] = frame->motion.pos.x;
    frame->matrix.t[1] = frame->motion.pos.y;
    frame->matrix.t[2] = frame->motion.pos.z;
}

/* the head follows the body */
#define updateDocked(obj, head, angle, old, push) \
    { \
        old.x = obj->head.frame.motion.speed.x; \
        old.y = obj->head.frame.motion.speed.y; \
        old.z = obj->head.frame.motion.speed.z; \
        updateMotion(&obj->head.frame.motion, 0x4CC) \
        turnDocked(head, angle); \
        updateSpin(&head->frame.spin, 0x199) \
        pushPart(head, old, push) \
    }

/* the head flies above the body and shoots at the player */
static __inline__ void updateLaunched(S4Boss *obj, S4Head *head, Vec3 *push) {
    Vec3 aim;
    Vec3 aim2;
    Vec3 *rot;

    switch (obj->head.step) {
    case 0:
        obj->head.step = 1;
        func_8003B7A8(&obj->head.node, &obj->head.frame.motion.pos, 0x3000);
        obj->head.timer = 0x3C;
    case 1:
        if (--head->timer < 0) {
            head->animTime = 0x1F;
            head->timer = 0x1E;
            head->step++;
        }
        break;
    case 2:
        obj->head.charge.x += 0x16C1;
        func_80078A9C(&aim, &obj->head.frame.motion.pos, &D_8009C064->unk34);
        obj->head.frame.spin.accel.x += getTurn(aim.x, obj->head.frame.spin.pos.x, 0x28);
        obj->head.frame.spin.accel.y += getTurn(aim.y, obj->head.frame.spin.pos.y, 0x28);
        if (--obj->head.timer < 0) {
            obj->head.timer = 0;
            obj->head.step++;
        }
        break;
    case 3:
        obj->head.charge.x += 0xE38E;
        func_80078A9C(&aim2, &obj->head.frame.motion.pos, &D_8009C064->unk34);
        rot = &obj->head.frame.spin.pos;
        obj->head.frame.spin.accel.x += getTurn(aim2.x, obj->head.frame.spin.pos.x, 0xA3);
        obj->head.frame.spin.accel.y += getTurn(aim2.y, obj->head.frame.spin.pos.y, 0xA3);
        if (--obj->head.timer < 0) {
            func_8012476C(D_8013BE30, &obj->head.muzzle, rot);
            func_800539C8((s32) D_8013BE30, &obj->head.muzzle, D_80016FD0, (s32) rot);
            obj->head.timer = ((s32) ((nextRandom() >> 0x10) * 0xF) >> 16) + 6;
        }
        break;
    }
    head->nodePos.x = D_8013BE30->motion.pos.x;
    head->nodePos.y = D_8013BE30->motion.pos.y;
    head->nodePos.z = D_8013BE30->motion.pos.z;
    head->nodePos.y += 0x4000;
    {
        Vec3 pull;

        pull.x = head->nodePos.x - head->frame.motion.pos.x;
        pull.y = head->nodePos.y - head->frame.motion.pos.y;
        pull.z = head->nodePos.z - head->frame.motion.pos.z;
        scaleBy(pull, 4)
        head->frame.motion.accel.x += pull.x;
        head->frame.motion.accel.y += pull.y;
        head->frame.motion.accel.z += pull.z;
    }
    updateMotion(&head->frame.motion, 0x199)
    updateSpin(&head->frame.spin, 0x333)
    push->x = 0;
    push->y = 0;
    push->z = 0;
}

static __inline__ void pullHead(S4Boss *obj, S4Boss *boss, s32 factor) {
    Vec3 pull;

    pull.x = boss->home.x - obj->head.frame.motion.pos.x;
    pull.y = boss->home.y - obj->head.frame.motion.pos.y;
    pull.z = boss->home.z - obj->head.frame.motion.pos.z;
    scaleLead(&pull, factor);
    obj->head.frame.motion.accel.x += pull.x;
    obj->head.frame.motion.accel.y += pull.y;
    obj->head.frame.motion.accel.z += pull.z;
}

static __inline__ void turnHead(S4Boss *obj, S4Boss *boss, s32 factor) {
    Vec3 turn;

    turn.x = boss->spin.pos.x - obj->head.frame.spin.pos.x;
    turn.y = boss->spin.pos.y - obj->head.frame.spin.pos.y;
    turn.z = boss->spin.pos.z - obj->head.frame.spin.pos.z;
    scaleVec(&turn, factor);
    obj->head.frame.spin.accel.x += turn.x;
    obj->head.frame.spin.accel.y += turn.y;
    obj->head.frame.spin.accel.z += turn.z;
}

static __inline__ s32 isHeadHome(S4Boss *obj, S4Boss *boss, s32 range) {
    s32 d;

    d = obj->head.frame.motion.pos.x - boss->home.x;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->head.frame.motion.pos.y - boss->home.y;
    if (abs(d) > range) {
        return 0;
    }
    d = obj->head.frame.motion.pos.z - boss->home.z;
    return abs(d) <= range;
}

/* the head goes back to its place */
static __inline__ void updateReturning(S4Boss *obj, S4Head *head, Vec3 *push) {
    switch (obj->head.step) {
    case 0:
        obj->head.animTime = -0x1F;
        obj->head.step = 1;
        obj->head.node.unk8 = 0;
        obj->head.timer = 0x1E;
    case 1:
        if (--head->timer < 0) {
            head->timer = 0x1E;
            head->step++;
        }
        break;
    case 2:
        pullHead(obj, D_8013BE30, 0x28);
        turnHead(obj, D_8013BE30, 0x14);
        if (--obj->head.timer < 0) {
            obj->head.step++;
        }
        break;
    case 3:
        pullHead(obj, D_8013BE30, 0x28);
        turnHead(obj, D_8013BE30, 0x28);
        if (isHeadHome(obj, D_8013BE30, 0x80)) {
            if (isLinked(&head->node)) {
                func_8003B7D8(&head->node);
            }
            head->mode = 0;
            head->step = 0;
        }
        break;
    }
    updateMotion(&head->frame.motion, 0x199)
    updateSpin(&head->frame.spin, 0x333)
    push->x = 0;
    push->y = 0;
    push->z = 0;
}

static __inline__ void updateHead(S4Boss *obj, S4Head *head, Vec3 *turn, Vec3 *push) {
    Vec3 old;
    Vec3 *rot;
    s32 angle = turn->y;

    switch (obj->head.mode) {
    case 0:
        updateDocked(obj, head, angle, old, push)
        break;
    case 1:
        updateLaunched(obj, head, push);
        break;
    case 2:
        updateReturning(obj, head, push);
        break;
    }
    rot = &head->frame.spin.pos;
    func_80078014(&head->frame.matrix, rot);
    head->frame.matrix.t[0] = head->frame.motion.pos.x;
    head->frame.matrix.t[1] = head->frame.motion.pos.y;
    head->frame.matrix.t[2] = head->frame.motion.pos.z;
    if (head->aiming != 0) {
        if (((nextRandom() >> 0x10) & 0xF) == 0) {
            head->tilt.x += 0xCA4587;
            head->turn.x += 0xCA4587;
        }
        head->tilt.x += getTurn(rot->x, head->tilt.z, 0x51);
        head->turn.x += getTurn(rot->y, head->turn.z, 0x51);
        moveAngle(head->tilt, 0x199)
        moveAngle(head->turn, 0x199)
    }
    springPull(head->charge, 0x28);
    moveCharge(head, 0x199);
    springKeep(head->charge, 0x1800)
    if (head->animTime > 0) {
        head->animTime--;
        if (head->anim.frame < head->anim.end - head->anim.model->stride) {
            head->anim.frame += head->anim.model->stride;
        }
    }
    if (head->animTime < 0) {
        head->animTime++;
        if (head->anim.frame > head->anim.start) {
            head->anim.frame -= head->anim.model->stride;
        }
    }
}

static __inline__ void updateTail(S4Boss *obj, S4Tail *tail, Vec3 *turn, Vec3 *push) {
    Vec3 old;
    s32 angle = turn->y;

    old.x = obj->tail.frame.motion.speed.x;
    old.y = obj->tail.frame.motion.speed.y;
    old.z = obj->tail.frame.motion.speed.z;
    obj->tail.frame.spin.accel.y += getTurn(angle, obj->tail.frame.spin.pos.y, 0x51);
    obj->tail.frame.motion.speed.x += obj->tail.frame.motion.accel.x;
    obj->tail.frame.motion.speed.y += obj->tail.frame.motion.accel.y;
    obj->tail.frame.motion.speed.z += obj->tail.frame.motion.accel.z;
    applyDrag(&tail->frame.motion, 0x4CC);
    updateSpin(&tail->frame.spin, 0x199)
    pushPart(tail, old, push)
    placeMatrix(&tail->frame);
    tail->unk240 += 0x55555555;
}

#define pushBoss(obj, push) \
    if (push.x == 0 && push.y == 0 && push.z == 0) { \
        obj->motion.accel.y -= 0x1C71C; \
    } else { \
        obj->motion.speed.x += push.x; \
        obj->motion.speed.y += push.y; \
        obj->motion.speed.z += push.z; \
    }

static __inline__ void pullTail(S4Boss *obj) {
    Vec3 pull;

    pull.x = obj->nodePos2.x - obj->tail.frame.motion.pos.x;
    pull.y = obj->nodePos2.y - obj->tail.frame.motion.pos.y;
    pull.z = obj->nodePos2.z - obj->tail.frame.motion.pos.z;
    scaleBy(pull, 0x800)
    obj->tail.frame.motion.accel.x += pull.x;
    obj->tail.frame.motion.accel.y += pull.y;
    obj->tail.frame.motion.accel.z += pull.z;
}

/* moves the parts of the boss: arms, head, neck and tail */
void func_80136ED8(S4Boss *obj) {
    Vec3 push;
    Vec3 at;
    S4Frame *neck;
    Vec3 *pos;
    Vec3 *rot;
    S4Tail *tail;

    if (obj->unk1040 != 0) {
        at.x = obj->home.x - obj->head.frame.motion.pos.x;
        at.y = obj->home.y - obj->head.frame.motion.pos.y;
        at.z = obj->home.z - obj->head.frame.motion.pos.z;
        scaleLead(&at, 0x666);
        obj->head.frame.motion.accel.x += at.x;
        obj->head.frame.motion.accel.y += at.y;
        obj->head.frame.motion.accel.z += at.z;
    }
    getBossPoint(&at, &D_801225C0, obj, &obj->spin.pos);
    func_80131734((S4Obj_80131734 *) &obj->arms[0], &at, obj->spin.pos.y, obj->unk1040);
    getBossPoint(&at, &D_801225C8, obj, &obj->spin.pos);
    func_80131734((S4Obj_80131734 *) &obj->arms[1], &at, obj->spin.pos.y, obj->unk1040);
    updateHead(obj, &obj->head, &obj->spin.pos, &push);
    pushBoss(obj, push)
    rot = &obj->neck.spin.pos;
    pos = &obj->motion.pos;
    neck = &obj->neck;
    getBossPoint(&obj->nodePos2, &D_801225A0, obj, rot);
    tail = &obj->tail;
    pullTail(obj);
    func_80131C2C((S4Obj_80131C2C *) neck, pos, obj->spin.pos.y);
    updateTail(obj, tail, rot, &push);
    pushBoss(obj, push)
    updateMotion(&obj->motion, 0x333)
}

static __inline__ void drawBody(S4Boss *obj) {
    pushTranslateFar(&obj->motion.pos);
    func_80028658(&obj->voice);
    if (!isOutOfView(0x2000)) {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_800512B4(D_8009C03C + 0xE5C8);
    }
    popMatrix();
}

#define drawThrust(pos, dir, size) \
    { \
        func_8005AFD8(pos, dir, size, 0x3AFFFFFF); \
        func_8005AFD8(pos, dir, size * 2, 0x3A8080FF); \
    }

static __inline__ void drawHeadBeams(S4Head *head) {
    SVec4 dir;

    if (head->aiming != 0) {
        func_8007A030(&dir, 0x4000, head->tilt.z, head->turn.z);
        func_80058558(D_80122910, &head->lockPoints[0], &dir, 0x10000200);
    }
    if (head->charge.z > 0) {
        func_8005D88C(&head->muzzle, 0x3A2080FF, 0x3A000000, head->charge.z);
    }
}

static __inline__ void drawTailFlames(S4Tail *tail) {
    SVec4 dir;
    s32 size;

    if (tail->firing != 0) {
        size = (getSine(tail->unk240) >> 2) + 0x1800;
        getVectorBehind(&dir, size, tail->frame.spin.pos.x, tail->frame.spin.pos.y);
        size = (getSine(tail->unk240) >> 5) + 0x800;
        drawThrust(&tail->lockPoints[0], &dir, size)
        drawThrust(&tail->lockPoints[3], &dir, size)
    }
}

static __inline__ void drawCoreLights(S4BossCore *core) {
    Vec3 spot;

    if (core->isLit != 0) {
        applyMatrix(&spot, &D_80122900, &core->matrix);
        func_8005D88C(&spot, 0x3A0000FF, 0x3A000000, 0x200);
        applyMatrix(&spot, &D_80122908, &core->matrix);
        func_8005D88C(&spot, 0x3A0000FF, 0x3A000000, 0x200);
    }
}

#define drawArmLock(arm) \
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && (arm).lock.unk24 > 0) { \
        func_80065B0C((arm).lock.pos, (arm).lock.pad34); \
    }

static __inline__ void drawTailLocks(S4Tail *tail) {
    s32 i;

    for (i = 0; i < 4; i++) {
        drawLock(&tail->locks[i]);
    }
}

static __inline__ void drawHeadLocks(S4Head *head) {
    s32 i;

    for (i = 0; i < 1; i++) {
        drawLock(&head->locks[i]);
    }
}

void func_80138DD8(S4Boss *obj) {
    S4Head *head;
    S4Tail *tail;
    S4BossCore *core;
    Lock *lock;
    s32 i;

    if (obj->alive != 0) {
        drawBody(obj);
        func_801318F8((S4Obj_801318F8 *) &obj->arms[0]);
        func_801318F8((S4Obj_801318F8 *) &obj->arms[1]);
        head = &obj->head;
        pushTranslateFar(&obj->head.frame.motion.pos);
        if (!isOutOfView(0x2000)) {
            func_80077CE0(D_8009C010, &head->frame.matrix);
            func_800668F4(&head->anim);
            func_800512B4(D_8009C03C + 0xE090);
        }
        popMatrix();
        drawHeadBeams(head);
        func_80131DD8(&obj->neck);
        tail = &obj->tail;
        pushTranslateFar(&obj->tail.frame.motion.pos);
        if (!isOutOfView(0x2000)) {
            func_80077CE0(D_8009C010, &tail->frame.matrix);
            func_800512B4(D_8009C03C + 0xDD54);
            func_800512B4(D_8009C03C + 0xDA18);
        }
        popMatrix();
        drawTailFlames(tail);
        core = &obj->core;
        lock = &obj->locks[30];
        if (obj->core.health > 0) {
            pushTranslateFar(&obj->core.pos);
            if (!isOutOfView(0x400)) {
                func_80077CE0(D_8009C010, &core->matrix);
                func_80068FEC(D_8009C03C + 0xE224);
            }
            popMatrix();
            drawLock(lock);
            drawCoreLights(core);
        }
        for (i = 0; i < 30; i++) {
            drawLock(&obj->locks[i]);
        }
        drawTailLocks(&obj->tail);
        drawArmLock(obj->arms[0])
        drawArmLock(obj->arms[1])
        drawHeadLocks(&obj->head);
    }
}

void func_80139E88(s32 arg0) {
    func_8003B7D8(arg0 + 0x78);
    func_8003B7D8(arg0 + 0xA0C);
    func_8003B7D8(arg0 + 0xA28);
}

void func_80139EC0(void *arg0, Vec3 *arg1, S4Obj_80139EC0 *arg2) {
    s32 temp7;
    s32 temp5;
    u32 temp1;
    s32 temp8;
    u32 temp3;
    s32 temp4;
    u32 temp2;
    u32 temp6;
    S4Obj_80139EC0_2 *t;
    s32 i;
    Vec3 *pos;
    u32 temp_v0_2;
    S4Obj_8013A0CC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_8013A0CC), func_8013A0CC, func_8013A594, func_8013A5E8);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp2 = arg1->x;
    temp_v0->unk18 = temp2;
    temp_v0->unk1C = arg1->y;
    temp5 = arg1->z;
    temp_v0->unk24 = 0xD5555556;
    temp6 = temp5;
    temp_v0->unk20 = temp6;
    D_8009C05C += 1;
    temp_v0_2 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C020 = temp_v0_2;
    if (((temp_v0_2 >> 0x10) ^ 1) & 1) {
        temp_v0->unk28 = arg2->unk4 + 0x40000000;
    } else {
        temp_v0->unk28 = arg2->unk4 + 0xC0000000;
    }
    func_8007897C(&temp_v0->unkC, 0x444444, arg2->unk0, arg2->unk4);
    temp_v0->unk2C = &D_80122A8C;
    temp1 = &temp_v0->unk2C;
    t = temp1;
    temp_v0->unk30 = 0xA;
    temp_v0->unk38 = 0;
    temp8 = D_80122A8C.unk4;
    temp_v0->unk3E = 0;
    temp_v0->unk3C = temp8;
    pos = (Vec3 *) (&temp_v0->unk18);
    temp7 = func_8007A53C((0xA << temp_v0->unk3C) * 0xC);
    temp_v0->unk34 = temp7;
    i = 0;
    if (i < (temp_v0->unk30 << temp_v0->unk3C)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            temp3 = pos->x;
            p->x = temp3;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk41 = 0;
    temp_v0->unk42 = 0;
    temp_v0->unk43 = 0;
    temp_v0->unk40 = 1;
    temp_v0->unk44 = 0x64;
    temp_v0->unk46 = 0;
    temp_v0->unk48 = 0;
    temp4 = (void *) (&temp_v0->unk18);
    temp_v0->unk50 = temp4;
    temp_v0->unk54 = 0x400;
    temp_v0->unk58 = 1;
    temp_v0->unk4C = 0;
    temp_v0->unk5C = 0x3C;
    temp_v0->unk60 = 5;
    temp_v0->unk64 = 0;
}

static __inline__ void steerHoming(S4Homing *obj) {
    s32 shift = obj->timer;

    obj->motion.accel.x = (((D_8009C064->unk34 - obj->motion.pos.x) << 0xC) >> (shift * 2 - 1)) - (obj->motion.speed.x >> (shift - 1));
    obj->motion.accel.y = (((D_8009C064->unk38 - obj->motion.pos.y) << 0xC) >> (shift * 2 - 1)) - (obj->motion.speed.y >> (shift - 1));
    obj->motion.accel.z = (((D_8009C064->unk3C - obj->motion.pos.z) << 0xC) >> (shift * 2 - 1)) - (obj->motion.speed.z >> (shift - 1));
    obj->timer--;
}

static __inline__ void splashHoming(void *obj, Vec3 *hit) {
    func_800547C4(obj, hit, D_80122A94);
    func_800539C8((s32) obj, hit, D_80122AAC, (s32) D_80122AB8);
}

void func_8013A0CC(S4Homing *obj) {
    Glow *box;
    Obj20 *list;
    s32 life;
    s32 limit;
    void *pos;
    Trail *trail;
    Vec3 *point;
    Vec3 *center;
    Vec3 hit;

    if (obj->done == 0 && obj->glow.unk1 == 1) {
        pos = &obj->motion.pos;
        func_80064F04(obj, (s32) pos, (s32) D_80015A24, 0x34);
        playSoundCycleB(pos, 2, 3);
        obj->done = 1;
        obj->life = 0;
    }
    if (obj->life >= -0xE) {
        if (--obj->life >= 0) {
            if (obj->done == 0) {
                box = &obj->glow;
                obj->glow.unk1 = 0;
                if (!(obj->glow.unk2 & 2)) {
                    list = &D_800A7EF8;
                    obj->glow.unkC = list->unk10;
                    list->unk10 = (s32) box;
                }
            }
            life = obj->life;
            if (life < 0x20) {
            limit = 8;
            if (D_800A7C34 != 0) {
                limit = 4;
            }
            if (life > limit) {
                if (life == (1 << obj->timer)) {
                    steerHoming(obj);
                }
            }
            } else if (life == 0x20) {
                func_8007897C(&obj->motion.speed, 0x888888, obj->pitch, obj->yaw);
                steerHoming(obj);
            }
        }
        obj->motion.speed.x += obj->motion.accel.x;
        obj->motion.speed.y += obj->motion.accel.y;
        obj->motion.speed.z += obj->motion.accel.z;
        obj->motion.pos.x += obj->motion.speed.x >> 0xC;
        obj->motion.pos.y += obj->motion.speed.y >> 0xC;
        obj->motion.pos.z += obj->motion.speed.z >> 0xC;
        center = &obj->motion.pos;
        if (obj->motion.pos.y < 0) {
            hit.x = obj->motion.pos.x;
            hit.y = obj->motion.pos.y;
            hit.z = obj->motion.pos.z;
            hit.y = 0;
            obj->life = -0x64;
            splashHoming(obj, &hit);
            playSoundCycleB(center, 2, 3);
        }
    } else if (isPast(++obj->trail.age, obj->trail.count - 1)) {
        TASK(obj)->update = 0;
        return;
    }
    trail = &obj->trail;
    if (--obj->trail.index < 0) {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

void func_8013A594(S4Obj_8013A0CC *arg0) {
    void *temp_s1;

    temp_s1 = &arg0->unk2C;
    func_8004B9D8(temp_s1, 0x40, *arg0->unk2C);
    func_8004B9D8(temp_s1, 0x20, *arg0->unk2C);
}

void func_8013A5E8(S4Obj_8013A5E8 *arg0) {
    func_8007A6BC(arg0->unk34);
}

void func_8013A60C(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_8013A738, func_8013A8C0, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0xA;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x200;
    temp_v0->unk31 = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk33 = 0;
    temp_v0->unk36 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk48 = 1;
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    temp_v0->vel.x = arg2->x;
    temp_v0->vel.y = arg2->y;
    temp_v0->vel.z = arg2->z;
    temp_v0->unk24 = (s16) ((s32) -arg2->x >> 0xC);
    temp_v0->unk26 = (s16) ((s32) -arg2->y >> 0xC);
    temp_v0->unk28 = (s16) ((s32) -arg2->z >> 0xC);
    temp_v0->unk2C = 0x5A;
}

static __inline__ void playHitSound(u32 pos, s32 id) {
    SoundState *snd = (SoundState *) &D_800A7C20;
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled == 0) {
        func_8008B978(snd->banks[0], 1, id, (s16) x, (s16) y, 0x1000);
    }
}

void func_8013A738(Obj4C *arg0) {
    void *box;
    Obj20 *list;
    u32 screenPos;
    void *pos;

    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    pos = &arg0->pos;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    arg0->pos.z += arg0->vel.z >> 0xC;
    box = &arg0->unk30;
    if (arg0->unk31 != 0) {
        func_800735E0(arg0, pos, (s32) &D_80122B48);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (arg0->pos.y <= 0) {
        func_80073720(arg0, pos, (s32) &D_80122B48);
        killTask(arg0);
        return;
    }
    if (--arg0->unk2C < 0) {
        killTask(arg0);
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2)) {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = (s32) box;
    }
}

void func_8013A8C0(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E4040C0);
}

static __inline__ s32 randomJitter(void) {
    return (nextRandom() >> 0x18) - 0x80;
}

static __inline__ void copyPoint(void *dst, void *src) {
    ((s32 *) dst)[0] = ((s32 *) src)[0];
    ((s32 *) dst)[1] = ((s32 *) src)[1];
}

void *func_8013A920(S4Obj_8013B72C *arg0, SVec4 *from, SVec4 *to) {
    Arc *arc;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 x;
    s32 y;
    s32 z;

    arc = func_8007A198(arg0, sizeof(S4Obj_8013AD04), func_8013AD04, func_8013AAAC, 0);
    dx = (to->x - from->x) >> 3;
    dy = (to->y - from->y) >> 3;
    dz = (to->z - from->z) >> 3;
    copyPoint(&arc->points[0], from);
    x = from->x + dx;
    y = from->y + dy;
    z = from->z + dz;
    for (i = 1; i < 8; i++) {
        arc->points[i].x = x + randomJitter();
        x += dx;
        arc->points[i].y = y + randomJitter();
        y += dy;
        arc->points[i].z = z + randomJitter();
        z += dz;
    }
    copyPoint(&arc->points[8], to);
    arc->unk48 = 0;
    arc->unk4C = 0x88;
    return &arc->points[3];
}

void func_8013AAAC(Arc *arc) {
    ArcLine *prim;
    s32 flag;

    gte_SetRotMatrix(D_8009C010);
    gte_ldcontrol(0, 5);
    gte_ldcontrol(0, 6);
    gte_ldcontrol(0, 7);
    prim = (ArcLine *) D_8009C08C;
    gte_ldv0(&arc->points[0]);
    gte_ldv1(&arc->points[1]);
    gte_ldv2(&arc->points[2]);
    gte_rtpt();
    prim->mode = 0xE1000220;
    prim->end = 0x55555555;
    gte_readcontrol(flag, 31);
    if (flag & 0x20000) {
        return;
    }
    gte_stsxy0(&ARC_SCREEN[0]);
    gte_stsxy1(&ARC_SCREEN[1]);
    gte_stsxy(&ARC_SCREEN[2]);
    gte_ldv0(&arc->points[3]);
    gte_ldv1(&arc->points[4]);
    gte_ldv2(&arc->points[5]);
    gte_rtpt();
    prim->points[0] = ARC_SCREEN[0];
    prim->points[1] = ARC_SCREEN[1];
    prim->points[2] = ARC_SCREEN[2];
    gte_readcontrol(flag, 31);
    if (flag & 0x20000) {
        return;
    }
    gte_stsxy0(&ARC_SCREEN[3]);
    gte_stsxy1(&ARC_SCREEN[4]);
    gte_stsxy(&ARC_SCREEN[5]);
    gte_ldv0(&arc->points[6]);
    gte_ldv1(&arc->points[7]);
    gte_ldv2(&arc->points[8]);
    gte_rtpt();
    prim->points[3] = ARC_SCREEN[3];
    prim->points[4] = ARC_SCREEN[4];
    prim->points[5] = ARC_SCREEN[5];
    gte_readcontrol(flag, 31);
    if (flag & 0x20000) {
        return;
    }
    gte_stsxy0(&ARC_SCREEN[6]);
    gte_stsxy1(&ARC_SCREEN[7]);
    gte_stsxy(&ARC_SCREEN[8]);
    gte_ldrgb(&D_80122BD8);
    gte_lddpm(&arc->unk48);
    gte_dpcs();
    prim->points[6] = ARC_SCREEN[6];
    prim->points[7] = ARC_SCREEN[7];
    prim->points[8] = ARC_SCREEN[8];
    gte_strgb(&prim->color);
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x80, prim, 0xC);
    }
    D_8009C08C = (u8 *) (prim + 1);
}

void func_8013AD04(S4Obj_8013AD04 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk48 + arg0->unk4C;
    arg0->unk48 = temp_v0;
    if (temp_v0 >= 0x1000) {
        TASK(arg0)->update = 0;
    }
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

void func_8013AD30(void *arg0) {
    s32 i;
    S4Body_8013AD30 *obj = func_8007A198(arg0, sizeof(S4Body_8013AD30), func_8013B724, func_8013AE40, 0);

    for (i = 0; i < 0x100; i++) {
        initStar(&obj->stars[i]);
    }
    D_8009C01C = 0;
}

static __inline__ void drawStars(StarScratch *s, Star *stars) {
    s32 i;
    Star *star;
    RainLine *prim;

    gte_ldrgb(&D_80122C60.near);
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
        code = *(s32 *) &D_80122C60.far;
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

void func_8013AE40(S4Body_8013AD30 *field) {
    s32 x, y, z;
    s32 i;
    s32 moved;
    Vec3 *angle = (Vec3 *) D_800A7D24;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    moveStarCenter(&STAR_SCRATCH->center, angle);
    x = field->center.x - STAR_CENTER_X;
    y = field->center.y - STAR_CENTER_Y;
    z = field->center.z - STAR_CENTER_Z;
    moved = D_8009C01C;
    D_8009C01C = 0;
    if (moved != 0 || !(abs(x) <= 0x2000 && abs(y) <= 0x2000 && abs(z) <= 0x2000)) {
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

void func_8013B724(void) {
}

void func_8013B72C(S4Obj_8013B72C *arg0) {
    SVec4 sp10;
    SVec4 sp18;
    SVec4 sp20;
    SVec4 sp28;
    s32 temp_a3;
    u32 temp_s0;
    u32 temp_s1;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_v0;

    temp_a3 = D_8009C05C;
    D_8009C05C = temp_a3 + 1;
    temp_v1 = (D_8009C020 * 0x5D588B65) + 1;
    D_8009C020 = temp_v1;
    if (!((temp_v1 >> 0x10) & 0x3F)) {
        D_8009C05C = temp_a3 + 2;
        temp_s1 = (temp_v1 * 0x5D588B65) + 1;
        D_8009C020 = temp_s1;
        func_8007A030(&sp10, 0x2800, 0xEAAAAAABU, temp_s1);
        func_8007A030(&sp18, 0x2800, 0xE8888889U, temp_s1 + 0x0E38E38E);
        temp_v0 = func_8013A920(arg0, &sp10, (s32) &sp18);
        D_8009C05C += 1;
        temp_v1_2 = (D_8009C020 * 0x5D588B65) + 1;
        D_8009C020 = temp_v1_2;
        if (((temp_v1_2 >> 0x10) ^ 1) & 1) {
            func_8007A030(&sp18, 0x2800, 0xECCCCCCDU, temp_s1 + 0x15555555);
            func_8013A920(arg0, temp_v0, (s32) &sp18);
        }
        playSound(4, 1);
    }
    if (((arg0->unk4 != 0) && (D_8009C05C += 1, temp_v0_2 = (D_8009C020 * 0x5D588B65) + 1, D_8009C020 = temp_v0_2, (((temp_v0_2 >> 0x10) & 0x3F) == 0))) || (D_8009C05C += 1, temp_v0_3 = (D_8009C020 * 0x5D588B65) + 1, D_8009C020 = temp_v0_3, (((temp_v0_3 >> 0x10) & 0x3F) == 0))) {
        D_8009C05C += 1;
        temp_s0 = (D_8009C020 * 0x5D588B65) + 1;
        D_8009C020 = temp_s0;
        func_8007A030(&sp20, 0x2000, 0U, temp_s0);
        func_8007A030(&sp28, 0x2000, 0xEAAAAAABU, temp_s0);
        func_8013A920(arg0, &sp20, &sp28);
        arg0->unk0 = 2;
        playSound(4, 0);
    }
    switch (arg0->unk0) {
    case 0:
        setModelDepth(3);
        if (D_8009C064->unk72C == 0) {
            setRenderColorSemi(0x80, 0x80, 0x80);
        }
        break;
    case 1:
        setModelDepth(4);
        if (D_8009C064->unk72C == 0) {
            setRenderColorSemi(0x20, 0x20, 0x20);
        }
        arg0->unk0--;
        break;
    case 2:
        setModelDepth(0x10);
        if (D_8009C064->unk72C == 0) {
            setRenderColorSemi(0x0, 0x0, 0x0);
        }
        arg0->unk0--;
    }
}

void func_8013BAF4(void *arg0) {
    void * tmp;
    S4Obj_8013B72C *temp_v0;
    temp_v0 = func_8007A198(arg0, sizeof(S4Obj_8013B72C), func_8013B72C, func_8013BB58, 0);
    D_8013BE34 = temp_v0;
    temp_v0->unk0 = 0;
    tmp = func_8013BB98;
    D_8009C078 = tmp;
    temp_v0->unk4 = 0;
}

void func_8013BB44(void) {
    D_8013BE34->unk4 = 1;
}

void func_8013BB58(void) {
    func_8004EEC0(D_8009C03C + 0x102BC, 0x3EA8, 0x1D);
    func_80074B90(0x60000000);
}

void func_8013BB98(void *arg0, ObjC_11 *arg1) {
    Vec3 sp10;

    sp10.x = arg1->unk0;
    sp10.y = 0;
    sp10.z = arg1->unk8;
    func_80073720(arg0, &sp10, D_80122CEC);
}

void func_8013BBD4(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80122D7C;
    do {
        func_80124C20(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 5U);
}

void func_8013BC2C(void *arg0) {
    u8 *var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = D_80122DB8;
    do {
        func_80124C20(arg0, var_s0);
        var_s1 += 1;
        var_s0 += 0xC;
    } while (var_s1 < 0xAU);
}

void func_8013BC84(void *arg0) {
    func_8012D324(arg0, D_80122E30, D_80122E54);
    func_8012D324(arg0, D_80122E30 + 0xC, D_80122E54);
    func_8012D324(arg0, D_80122E30 + 0x18, D_80122E54);
}

void func_8013BCF0(void *arg0) {
    func_8012D324(arg0, D_80122E60, D_80122E9C);
    func_8012D324(arg0, D_80122E60 + 0xC, D_80122E9C);
    func_8012D324(arg0, D_80122E60 + 0x18, D_80122E9C);
    func_8012D324(arg0, D_80122E60 + 0x24, D_80122E9C);
    func_8012D324(arg0, D_80122E60 + 0x30, D_80122E9C);
}

void func_8013BD7C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_8013BD9C(void *arg0) {
    func_80128C0C(arg0, D_80122EA8);
}

void func_8013BDC0(void *arg0) {
    func_8012A344(arg0);
}

void func_8013BDE0(void *arg0) {
    func_80056ED8(arg0);
}

void func_8013BE00(s32 arg0) {
    func_8013BB44();
    func_801320EC(arg0);
}
