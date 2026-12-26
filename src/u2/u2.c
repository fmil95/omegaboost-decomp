#include "common.h"
#include "u2.h"

s32 D_80120000 IN_RODATA = 15;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/u2/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[7] IN_RODATA = { 16000, 28044, 44044, 56088, 0x00011998, 0x000148A4, 0x00016700 };

u8 D_801206E8[16] IN_RODATA = "\\OBBGM2.XA;1";

u8 D_801206F8[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120704[] IN_RODATA = "(%4d)\n";

const char D_8012070C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012071C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120730[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120748[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012075C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120770[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80120788[] IN_RODATA = "(%4d)\n";

const char D_80120790[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207A0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207B4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207CC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801207E0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207F4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_8012080C[] IN_RODATA = "(%4d)\n";

const char D_80120814[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120824[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120838[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120850[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120864[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120878[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80120890[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_8012089C[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_801208A4[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_801208B4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801208C4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801208D8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801208F0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120904[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120918[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120930[900] IN_RODATA = {
#include "assets/u2/D_80120930.inc"
};

u8 D_80121740[8] IN_RODATA = { 0, 0, 0, 0, 0, 254, 0, 0 };

u8 D_80121748[12] IN_RODATA = { 255, 0, 128, 78, 32, 0, 0, 0, 17, 1, 0, 0 };

u8 D_80121754[8] IN_RODATA = { 0, 0, 0, 4, 0, 0, 0, 0 };

u8 D_8012175C[8] IN_RODATA = { 0, 0, 0, 0, 128, 2, 0, 0 };

u8 D_80121764[8] IN_RODATA = { 0, 0, 0, 252, 0, 0, 0, 0 };

u8 D_8012176C[20] IN_RODATA = { 64, 64, 64, 36, 51, 1, 0, 0, 0, 1, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80121780[12] IN_RODATA = { 128, 64, 64, 58, 128, 1, 0, 6, 3, 0, 0, 0 };

u8 D_8012178C[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 68, 68, 68, 0 };

u8 D_80121798[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 85, 85, 85, 0 };

u8 D_801217A4[12] IN_RODATA = { 128, 64, 64, 58, 128, 1, 0, 6, 3, 0, 0, 0 };

u8 D_801217B0[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 68, 68, 68, 0 };

u8 D_801217BC[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 85, 85, 85, 0 };

u8 D_801217C8[12] IN_RODATA = { 128, 64, 64, 58, 128, 1, 0, 6, 3, 0, 0, 0 };

u8 D_801217D4[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 68, 68, 68, 0 };

u8 D_801217E0[12] IN_RODATA = { 0, 0, 0, 0, 0, 0, 0, 0, 85, 85, 85, 0 };

u8 D_801217EC[24] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 45, 0, 0, 0, 2, 0, 0, 0 };

const char D_80121804[] IN_RODATA = "(%4d)\n";

const char D_8012180C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012181C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121830[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121848[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012185C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121870[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121888[36] IN_RODATA = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 254, 255, 0, 0, 0, 0, 0, 128, 254, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    128, 1, 0, 0, 0, 0, 0,
};

u8 D_801218AC[24] IN_RODATA = {
    224, 109, 18, 128, 150, 0, 0, 0, 0, 110, 18, 128, 156, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255,
};

s32 D_80126E5C[3] = { 0, 200, 400 };

void func_801218C4(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x28, 0x28);
    playSoundB(4, 0);
    func_800769C0(D_801206E8, 1, 0x6F54, 1);
    D_800A7D88.unk0 = 4;
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(6);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_80121AF0(arg0);
    func_80063D70(arg0);
    func_800729F8(arg0);
    func_8006000C(arg0);
    func_80071624(arg0, D_801218AC);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801206F8);
}

void func_80121A90(void) {
    func_80067244(&D_801206C8, 8, D_8009C03C);
    setMainTask(func_801218C4);
}

void func_80121AF0(void *arg0) {
    Obj24 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj24), func_80121B54, func_80121B84, 0);
    temp_v0->unk1C = 0x1B80;
    temp_v0->unk20 = 0x2300;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = 0xA000;
}

void func_80121B54(Obj24 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unk18;
    arg0->unk8 = (s32) (arg0->unk8 + 0x1B4E81);
    if (temp_a1 >= 0x3C01) {
        arg0->unk18 = (s32) (temp_a1 - 0xF);
    }
}

void func_80121B84(Obj24 *arg0) {
    s32 temp_s2;

    temp_s2 = &arg0->unk10;
    func_8006F448(D_8009C03C + 0x16710, temp_s2, &arg0->unk4, 0x8000);
    func_8006F448(D_8009C03C + 0x148B4, 0, 0, 0);
    func_80121C0C(temp_s2, arg0->unk1C, arg0->unk20);
}

static __inline__ void setRingPoint(s16 *x, s16 *y, s32 sine, s32 cosine, s32 radius) {
    cosine *= radius;
    sine *= radius;
    *x = cosine >> 12;
    *y = sine >> 12;
}

/* ring of 16 quads seen from its axis, from one radius to another, that fades outwards */
void func_80121C0C(Vec3 *center, s32 inner, s32 outer) {
    RingScratch *s;
    s32 sine;
    s32 cosine;
    s32 sine2;
    s32 cosine2;
    POLY_G4 *prim;
    DR_MODE *mode;
    s32 i;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;

    RING_INNER = inner;
    RING_OUTER = outer;
    RING_DISTANCE = center->z;
    s = RING_SCRATCH;
    s->center.x = center->x + ((Vec3 *) &D_800A7D18)->x;
    RING_Y = center->y + ((Vec3 *) &D_800A7D18)->y;
    RING_Z = center->z + ((Vec3 *) &D_800A7D18)->z;
    pushTranslateFarXYZ(s->center.x, RING_Y, RING_Z);
    loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->width = 0x140;
    s->innerColor = 0x3A102430;
    s->height = 0xE0;
    s->outerColor = 0x3A000000;
    sinCos(&sine, &cosine, func_8007A938((s16) (0x1BE6000 / s->distance)));
    s->innerZ = -(s->inner * sine) >> 12;
    s->innerRadius = s->inner * cosine >> 12;
    s->outerRadius = s->outer * cosine >> 12;
    s->outerZ = -(s->outer * sine) >> 12;
    s->lastInner.vx = s->innerRadius;
    s->lastInner.vy = 0;
    s->lastOuter.vx = s->outerRadius;
    s->lastOuter.vy = 0;
    s->angle = 0;
    prim = (POLY_G4 *) D_8009C08C;
    for (i = 15; i >= 0; i--) {
        s->angle += 0x10000000;
        sinCos(&sine2, &cosine2, s->angle);
        setRingPoint(&s->nextInner.vx, &s->nextInner.vy, sine2, cosine2, s->innerRadius);
        setRingPoint(&s->nextOuter.vx, &s->nextOuter.vy, sine2, cosine2, s->outerRadius);
        gte_ldvertex0(&s->lastInner, &s->innerZ);
        gte_ldvertex1(&s->lastOuter, &s->outerZ);
        gte_ldvertex2(&s->nextInner, &s->innerZ);
        gte_rtpt();
        *(s32 *) &s->lastInner = *(s32 *) &s->nextInner;
        *(s32 *) &s->lastOuter = *(s32 *) &s->nextOuter;
        gte_stsxy3c(s->corners);
        gte_ldvertex0(&s->nextOuter, &s->outerZ);
        gte_rtps();
        gte_stsxy(&s->corners[3]);
        rejectOffScreen(s->corners, s->width, s->height, continue)
        w0 = *(s32 *) &s->corners[0];
        w1 = *(s32 *) &s->corners[1];
        w2 = *(s32 *) &s->corners[2];
        w3 = *(s32 *) &s->corners[3];
        *(s32 *) &prim->x0 = w0;
        *(s32 *) &prim->x1 = w1;
        *(s32 *) &prim->x2 = w2;
        *(s32 *) &prim->x3 = w3;
        w0 = s->innerColor;
        w1 = s->outerColor;
        *(s32 *) &prim->r0 = w0;
        *(s32 *) &prim->r1 = w1;
        *(s32 *) &prim->r2 = w0;
        *(s32 *) &prim->r3 = w1;
        {
            u8 *ot = D_8009C058;
            addPrimFast(ot + 0x84, prim, 8);
        }
        prim++;
    }
    mode = (DR_MODE *) prim;
    D_8009C08C = (u8 *) (&mode->code[1]);
    mode->code[0] = 0xE1000220;
    {
        u8 *ot = D_8009C058;
        addPrimFast(ot + 0x84, mode, 1);
    }
}

void func_801223F8(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_80122508, func_80122610, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0xF;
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
    temp_v0->unk24 = (s16) -(temp_v0->vel.x >> 0xB);
    temp_v0->unk26 = (s16) -(temp_v0->vel.y >> 0xB);
    temp_v0->unk28 = (s16) -(temp_v0->vel.z >> 0xB);
    temp_v0->unk2C = 0x5A;
}

void func_80122508(Obj4C *arg0) {
    void *pos = &arg0->pos;
    void *box = &arg0->unk30;
    Obj20 *list;

    arg0->vel.x += arg0->accel.x;
    arg0->vel.y += arg0->accel.y;
    arg0->vel.z += arg0->accel.z;
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    arg0->accel.x = 0;
    arg0->accel.y = 0;
    arg0->accel.z = 0;
    if (arg0->unk31 != 0) {
        func_800735E0(arg0, pos, D_80120890);
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk2C < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2)) {
        list = &D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = box;
    }
}

void func_80122610(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_8012089C, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_801208A4, temp_s1, temp_s0, 0x02000200);
}

static __inline__ void transformPoint(Vec3 *out, void *in) {
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void placeTank(U2Tank *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void setLockKind(Lock *lock, s32 kind) {
    lock->unk38 = kind;
}

static __inline__ void initLock(U2Tank *obj, Lock *lock, Vec3 *pos, s32 size, s32 kind) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = obj;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = 1;
    lock->unk3C = 1;
}

static __inline__ void initMainLock(U2Tank *obj, Vec3 *pos, s32 kind) {
    obj->locks[4].type = 4;
    obj->locks[4].unk1 = 0;
    obj->locks[4].unk2 = 0;
    obj->locks[4].unk3 = 0;
    obj->locks[4].unkC = 0;
    obj->locks[4].pos = pos;
    obj->locks[4].size = 0xB400;
    obj->locks[4].unk18 = -0x424;
    obj->locks[4].unk1C = kind;
    obj->locks[4].owner = obj;
    obj->locks[4].unk28 = 0;
    obj->locks[4].unk24 = 0;
    obj->locks[4].unk2C = 0;
    obj->locks[4].unk30 = 0;
    obj->locks[4].unk38 = 1;
    obj->locks[4].unk3C = 1;
}

static __inline__ void initGlow(U2Tank *obj, Vec3 *pos, s32 size, s32 strength) {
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

static __inline__ void setFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

static __inline__ void setFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

void func_80122678(void *arg0, Vec3 *pos, s32 kind) {
    U2Tank *obj = func_8007A198(arg0, sizeof(U2Tank), func_80122B5C, func_80122FB0, func_80126DD8);
    Vec3 rot;
    Vec3 *center;
    Vec3 *vertex;
    s32 i;

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = pos->x + D_8009C064->unk34;
    obj->motion.pos.y = pos->y + D_8009C064->unk38;
    obj->motion.pos.z = pos->z + D_8009C064->unk3C;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    obj->pitch.accel = 0;
    obj->pitch.speed = 0;
    obj->pitch.value = 0;
    obj->anchor.x = 0;
    obj->anchor.y = 0;
    obj->anchor.z = 0;
    switch (kind) {
        case 0:
            func_8006730C(&obj->anim, D_8009C03C);
            func_8006730C(&obj->turretAnim, D_8009C03C + 0x3E80);
            break;
        case 1:
            func_8006730C(&obj->anim, D_8009C03C + 0x6D8C);
            func_8006730C(&obj->turretAnim, D_8009C03C + 0xAC0C);
            break;
        case 2:
            func_8006730C(&obj->anim, D_8009C03C + 0xDB18);
            func_8006730C(&obj->turretAnim, D_8009C03C + 0x11998);
            break;
    }
    rot.x = obj->spin.pos.x;
    rot.y = obj->spin.pos.y;
    rot.z = obj->spin.pos.z;
    rot.x += obj->pitch.value;
    func_80078014(&obj->matrix, &rot);
    center = &obj->motion.pos;
    placeTank(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[6];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[7];
    transformPoint(&obj->points[1], vertex);
    vertex = &obj->turretAnim.frame[0];
    transformPoint(&obj->points[2], vertex);
    vertex = &obj->turretAnim.frame[1];
    transformPoint(&obj->points[3], vertex);
    initGlow(obj, center, 0x600, 0x28);
    for (i = 0; i < 4; i++) {
        initLock(obj, &obj->locks[i], &obj->points[i], 0xB400, 3);
        setLockKind(&obj->locks[i], 3);
    }
    initMainLock(obj, &obj->motion.pos, 4);
    obj->locks[4].unk38 = 4;
    func_80072A3C(&obj->unk22C);
    func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    obj->health = 0x1F40;
    obj->visible = 1;
    obj->kind = kind;
    obj->unk24C = 0;
    obj->unk250 = 0;
    obj->unk254 = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->unk264 = 0;
    obj->unk268 = 0;
    obj->cooldown = 0;
    obj->gauge = func_80049080((s32) obj, obj->health, kind);
    obj->animTimer = 0;
    obj->turretTimer = 0;
    obj->thrust = 1;
    obj->angle = 0;
    {
        s32 value = D_80126E5C[kind];

        obj->flicker.index = value;
        value = D_80120930[value];
        obj->flicker.stopped = 0;
        obj->flicker.wait = value;
    }
    setFlag0();
    setFlag1();
    countSpawn();
}

static __inline__ void applyCurrent(void *out, void *in) {
    gte_ldv0(in);
    gte_rtv0tr();
    gte_stlvnl(out);
}

static __inline__ void placeWork(U2Tank *obj) {
    Matrix *m = WORK_MATRIX;

    resetWorkRotation();
    m->t[0] = obj->motion.pos.x;
    m->t[1] = obj->motion.pos.y;
    m->t[2] = obj->motion.pos.z;
}

/* the more damage, the more often it gives off sparks */
static __inline__ s32 hasSparks(s32 health) {
    s32 result = 0;

    if (health <= 4800) {
        if (health > 2400) {
            result = isZero((nextRandom() >> 0x10) & 0xF);
        } else if (((nextRandom() >> 0x10) & 3) == 0) {
            result = 1;
        }
    }
    return result;
}

void func_80122B5C(U2Tank *obj) {
    Vec3 points[3];
    Vec3 angle;
    Vec3 dir;
    Vec3 *pos;

    func_8012356C(obj);
    applyMatrix(&obj->anchor, D_80121740, &obj->matrix);
    if (hasSparks(obj->health)) {
        randomAngle(&angle);
        placeWork(obj);
        pos = &obj->motion.pos;
        func_80078014(WORK_ROTATION, &angle);
        func_80077CE0(WORK_MATRIX, WORK_ROTATION);
        applyMatrix(&points[0], D_80121754, WORK_MATRIX);
        applyCurrent(&points[1], D_8012175C);
        applyCurrent(&points[2], D_80121764);
        drawSpark(obj, points[0], points[1], dir, D_80121748);
        drawSpark(obj, points[1], points[2], dir, D_80121748);
        playSoundAt(pos, 2, 2);
    }
    obj->angle += 0x55555555;
    updateFlicker(obj->flicker.index, obj->flicker.stopped, obj->flicker.wait, D_80120930);
}

void func_80122FB0(U2Body_80122FB0 *arg0) {
    SVec4 sp10;
    s32 state;
    s32 i;
    s32 size;
    s32 far;

    far = 0;
    if (arg0->unk244 != 0) {
        pushTranslateFar(&arg0->pos);
        if (!isOutOfView(0x1000)) {
            if (D_8009C010->t[2] > 0x16800) {
                far = 1;
                func_80072520(&arg0->unk22C);
            } else {
                func_80077CE0(D_8009C010, arg0->unk80);
                pushRenderState();
                setRenderColorSemi(0x80, 0x80, 0x80);
                func_80066AD0(arg0);
                func_80066AD0(&arg0->unk10);
                popRenderState();
            }
        }
        popMatrix();
        for (i = 0; i < 5; i++) {
            drawShadow(&arg0->shadows[i]);
        }
        state = arg0->thrust;
        if ((state != 0) && (far == 0)) {
            switch (state) {
            case 1:
                size = (getSine(arg0->unk33C) >> 5) + 0x800;
                getVectorBehind(&sp10, size, arg0->unk5C, arg0->unk60);
                size = ((s32) (getSine(arg0->unk33C) * 0x19) >> 0xC) + 0x200;
                drawFlame(&arg0->unk74, &sp10, size);
                break;
            case 2:
                size = (getSine(arg0->unk33C) >> 4) + 0x1000;
                getVectorBehind(&sp10, size, arg0->unk5C, arg0->unk60);
                size = ((s32) (getSine(arg0->unk33C) * 0x33) >> 0xC) + 0x400;
                drawFlame(&arg0->unk74, &sp10, size);
            }
        }
    }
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

static __inline__ void playBoltSoundCycle(void *pos, s32 kind, s32 base) {
    playBoltSoundAt(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

static __inline__ s16 playMonoFrom(SoundState *snd, s32 id, s32 arg) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], id, arg);
}

static __inline__ void hurtPlayer(s32 time) {
    Obj7F4 *player = D_8009C064;

    if (player->unk18C <= 0) {
        playMonoFrom(getSound(), 4, 0xC);
        player->unk18C = 0x1E;
    }
    player->unk13C = time;
}

static __inline__ s16 sineAt(u32 index) {
    return (*(s16 **) 0x1F80039C)[index];
}

static __inline__ void setGauge(Obj24_2 *g, s32 v) {
    if (g != NULL) {
        if (g->unk0 < v) {
            if (g->unk8 == 0) {
                g->unk8 = 1;
                g->unkC = 0;
                g->unk10 = 0;
                g->unk14 = (s32) (g->unk0 << 0xC);
            }
        } else if (g->unk8 == 1) {
            g->unk8 = 0;
            g->unkC = 0;
            g->unk10 = 0;
            g->unk14 = (s32) (g->unk0 << 0xC);
        }
        g->unk0 = v;
        if (g->unk18 <= 0) {
            g->unk18 = 7;
        }
    }
}

static __inline__ void linkLock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2)) {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0 && --lock->unk28 < 0) {
            ((Obj18 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void linkTankGlow(U2Tank *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ s32 randomJolt(void) {
    return (s32) (nextRandom() >> 0x10) * 0x653 - 0x329161F;
}

static __inline__ void playBody(U2Tank *obj) {
    if (obj->anim.frame < obj->anim.end - obj->anim.model->stride) {
        obj->anim.frame += obj->anim.model->stride;
    }
}

static __inline__ void playTurret(U2Tank *obj) {
    if (obj->turretAnim.frame < obj->turretAnim.end - obj->turretAnim.model->stride) {
        obj->turretAnim.frame += obj->turretAnim.model->stride;
    }
}

void func_8012356C(U2Tank *obj) {
    Vec3 angle;
    Vec3 push;
    s32 i;
    Vec3 *vertex;
    s32 sine;
    s32 cosine;
    u32 index;

    if (obj->health > 0) {
        switch (obj->glow.unk1) {
        case 2:
            func_800735E0(obj, &obj->motion.pos, (s32) D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            if (obj->health > 0) {
                obj->health -= obj->glow.unk6;
                setGauge(obj->gauge, obj->health);
            }
            break;
        case 1:
            hurtPlayer(0x3C);
            func_8005C0A4(obj, &obj->motion.pos, D_80015208);
            playSoundAt(&obj->motion.pos, 2, 6);
            index = nextRandom() >> 0x13;
            cosine = sineAt(index + 0x800) * 0x7E6B;
            sine = sineAt(index) * 0x7E6B;
            D_8009C064->unk104 += cosine;
            D_8009C064->unk108 += sine;
            func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
            func_8007897C(&push, 0x8E38E, angle.x, angle.y);
            D_8009C064->accel.x += push.x;
            D_8009C064->accel.y += push.y;
            D_8009C064->accel.z += push.z;
            break;
        }
        for (i = 0; i < 5; i++) {
            switch ((u8) obj->locks[i].unk1) {
            case 7:
            case 8:
                playBoltSoundCycle(obj->locks[i].pos, 2, 3);
                func_80064F04((s32) obj, obj->locks[i].pos, (s32) D_8001567C, 0x1A);
                func_8005C0A4(obj, obj->locks[i].pos, D_8012176C);
                if (obj->health > 0) {
                    obj->health -= obj->locks[i].damage;
                    setGauge(obj->gauge, obj->health);
                }
                angle.x = randomJolt();
                angle.y = randomJolt();
                angle.z = randomJolt();
                obj->spin.accel.x += angle.x;
                obj->spin.accel.y += angle.y;
                obj->spin.accel.z += angle.z;
                break;
            }
        }
        if (obj->health <= 0) {
            obj->mode = 1;
            obj->step = 0;
        }
    }
    switch (obj->mode) {
    case 0:
        switch (obj->kind) {
        case 0:
            func_80123F7C(obj);
            break;
        case 1:
            func_80124D28(obj);
            break;
        case 2:
            func_80125ADC(obj);
            break;
        }
        break;
    case 1:
        func_80126894(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    if (obj->cooldown > 0) {
        obj->cooldown--;
    }
    if (obj->animTimer > 0) {
        playBody(obj);
        obj->animTimer--;
    }
    if (obj->turretTimer > 0) {
        playTurret(obj);
        obj->turretTimer--;
    }
    angle.x = obj->spin.pos.x;
    angle.y = obj->spin.pos.y;
    angle.z = obj->spin.pos.z;
    angle.x += obj->pitch.value;
    func_80078014(&obj->matrix, &angle);
    placeTank(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    gte_SetRotMatrix(&obj->matrix);
    gte_SetTransMatrix(&obj->matrix);
    vertex = &obj->anim.frame[6];
    transformPoint(&obj->points[0], vertex);
    vertex = &obj->anim.frame[7];
    transformPoint(&obj->points[1], vertex);
    vertex = &obj->turretAnim.frame[0];
    transformPoint(&obj->points[2], vertex);
    vertex = &obj->turretAnim.frame[1];
    transformPoint(&obj->points[3], vertex);
    if (obj->health > 0) {
        linkTankGlow(obj);
        for (i = 0; i < 5; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

/* bits of the current entry of the script; negative entries only mark a wait */
static __inline__ s32 getCommand(U2Tank *obj) {
    if (D_80120930[obj->flicker.index] < 0) {
        return D_80120930[obj->flicker.index - 1];
    }
    return D_80120930[obj->flicker.index];
}

static __inline__ s32 isRandomTurn(void) {
    return ((nextRandom() >> 0x10) & 0xF) == 0;
}

static __inline__ void setBody(U2Tank *obj, s32 model, s32 frames) {
    func_80067358(&obj->anim, D_8009C03C + model, frames);
    obj->animTimer = frames;
}

static __inline__ void setTurret(U2Tank *obj, s32 model, s32 frames) {
    func_80067358(&obj->turretAnim, D_8009C03C + model, frames);
    obj->turretTimer = frames;
}

static __inline__ s32 isAtPlayer(U2Tank *obj, Obj7F4 *player, s32 range) {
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

static __inline__ void changeTurret(U2Tank *obj, ModelAnim *anim, s32 model, s32 frames) {
    if (obj->turretAnim.start != D_8009C03C + model) {
        func_80067358(anim, D_8009C03C + model, frames);
        obj->turretTimer = frames;
    }
}

void func_80123F7C(U2Tank *obj) {
    Vec3 dir;
    Vec3 turn;
    Vec3 step;
    Vec3 aim;
    Vec3 angle;

    if (getCommand(obj) & 1) {
        obj->spin.accel.y += 0xCA4587;
    }
    if (getCommand(obj) & 2) {
        obj->spin.accel.y += -0xCA4587;
    }
    if (getCommand(obj) & 4) {
        obj->spin.accel.x += -0xCA4587;
    }
    if (getCommand(obj) & 8) {
        obj->spin.accel.x += 0xCA4587;
    }
    if (getCommand(obj) & 0x400) {
        obj->thrust = 0;
        if (obj->anim.start != D_8009C03C + 0x1D888 && obj->animTimer == 0) {
            if (isRandomTurn()) {
                setBody(obj, 0x1A4E0, 0x1F);
            } else if (isRandomTurn()) {
                setBody(obj, 0x1865C, 0x1F);
            }
        }
        if (obj->turretTimer == 0) {
            if (isRandomTurn()) {
                setTurret(obj, 0x1B368, 0x1F);
            } else if (isRandomTurn()) {
                setTurret(obj, 0x194E4, 0x1F);
            }
        }
    } else {
        func_8007897C(&dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->pitch.accel += 0x329161F;
        obj->thrust = 1;
        changeTurret(obj, &obj->turretAnim, 0x1C364, 0x1F);
    }
    if (getCommand(obj) & 0x400000) {
        changeTurret(obj, &obj->turretAnim, 0x5D90, 0x1F);
    }
    if (getCommand(obj) & 0x100) {
        func_80078A9C(&turn, &obj->motion.pos, &D_8009C064->unk34);
        obj->spin.accel.x += getTurn(turn.x, obj->spin.pos.x, 0x147);
        obj->spin.accel.y += getTurn(turn.y, obj->spin.pos.y, 0x147);
        if (!(getCommand(obj) & 0x200)) {
            obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0xA3);
        }
    }
    if (getCommand(obj) & 0x200000) {
        obj->unk250 = 1;
        func_8003B7D8(obj->node);
        step.x = obj->motion.pos.x - D_8009C064->unk34;
        step.y = obj->motion.pos.y - D_8009C064->unk38;
        step.z = obj->motion.pos.z - D_8009C064->unk3C;
        step.x = D_8009C064->unk34 - step.x;
        step.y = D_8009C064->unk38 - step.y;
        step.z = D_8009C064->unk3C - step.z;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->motion.pos.x = step.x;
        obj->motion.pos.y = step.y;
        obj->motion.pos.z = step.z;
    }
    if (obj->unk250 != 0) {
        obj->unk250 = 0;
        func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    }
    if (getCommand(obj) & 0x800000) {
        func_800733D0(obj, &obj->anchor, D_80121780);
        playSoundAt(&obj->motion.pos, 2, 1);
    }
    if (getCommand(obj) & 0x800) {
        func_8007897C(&step, 0x8E38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += step.x;
        obj->motion.accel.y += step.y;
        obj->motion.accel.z += step.z;
        obj->thrust = 2;
    }
    if (obj->thrust > 0 && obj->cooldown <= 0) {
        if (isAtPlayer(obj, D_8009C064, 0x2000)) {
            playSound(2, 3);
            obj->cooldown = 0x3C;
        }
    }
    if (getCommand(obj) & 0x40000) {
        if (obj->anim.start != D_8009C03C + 0x1D888) {
            setBody(obj, 0x1D888, 0x1F);
        } else {
            setBody(obj, 0x1D360, 0xB);
        }
    }
    if (getCommand(obj) & 0x80) {
        if (obj->anim.start == D_8009C03C + 0x1D888 && --obj->unk254 < 0) {
            if (D_800A7C34 != 0) {
                func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
                func_80079C58(&aim, D_80121798, &angle);
            } else {
                func_80079C58(&aim, D_8012178C, &obj->spin.pos);
            }
            func_801223F8(obj, &obj->points[1], &aim);
            playSoundAt(&obj->points[1], 2, 0);
            obj->unk254 = 3;
        }
    }
    updateMotion(&obj->motion, 0xCC);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    aim.x = scaleFixed(obj->spin.speed.x, 0x4CC);
    aim.y = scaleFixed(obj->spin.speed.y, 0x4CC);
    aim.z = scaleFixed(obj->spin.speed.z, 0x4CC);
    obj->spin.speed.x -= aim.x;
    obj->spin.speed.y -= aim.y;
    obj->spin.speed.z -= aim.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->pitch.accel += getTurn(0, obj->pitch.value, 0x199);
    obj->pitch.speed += obj->pitch.accel;
    obj->pitch.speed -= scaleFixed(obj->pitch.speed, 0x4CC);
    obj->pitch.value += obj->pitch.speed;
    obj->pitch.accel = 0;
}

void func_80124D28(U2Tank *obj) {
    Vec3 dir;
    Vec3 turn;
    Vec3 step;
    Vec3 aim;
    Vec3 angle;

    if (getCommand(obj) & 1) {
        obj->spin.accel.y += 0xCA4587;
    }
    if (getCommand(obj) & 2) {
        obj->spin.accel.y += -0xCA4587;
    }
    if (getCommand(obj) & 4) {
        obj->spin.accel.x += -0xCA4587;
    }
    if (getCommand(obj) & 8) {
        obj->spin.accel.x += 0xCA4587;
    }
    if (getCommand(obj) & 0x400) {
        obj->thrust = 0;
        if (obj->anim.start != D_8009C03C + 0x2393C && obj->animTimer == 0) {
            if (isRandomTurn()) {
                setBody(obj, 0x20594, 0x1F);
            } else if (isRandomTurn()) {
                setBody(obj, 0x1E710, 0x1F);
            }
        }
        if (obj->turretTimer == 0) {
            if (isRandomTurn()) {
                setTurret(obj, 0x2141C, 0x1F);
            } else if (isRandomTurn()) {
                setTurret(obj, 0x1F598, 0x1F);
            }
        }
    } else {
        func_8007897C(&dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->pitch.accel += 0x329161F;
        obj->thrust = 1;
        {
            ModelAnim *anim = &obj->turretAnim;

            if (obj->turretAnim.start != D_8009C03C + 0x22418) {
                func_80067358(anim, D_8009C03C + 0x22418, 0x1F);
                obj->turretTimer = 0x1F;
            }
        }
    }
    if (getCommand(obj) & 0x400000) {
        {
            ModelAnim *anim = &obj->turretAnim;

            if (obj->turretAnim.start != D_8009C03C + 0xCB1C) {
                func_80067358(anim, D_8009C03C + 0xCB1C, 0x1F);
                obj->turretTimer = 0x1F;
            }
        }
    }
    if (getCommand(obj) & 0x100) {
        func_80078A9C(&turn, &obj->motion.pos, &D_8009C064->unk34);
        obj->spin.accel.x += getTurn(turn.x, obj->spin.pos.x, 0x147);
        obj->spin.accel.y += getTurn(turn.y, obj->spin.pos.y, 0x147);
        if (!(getCommand(obj) & 0x200)) {
            obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0xA3);
        }
    }
    if (getCommand(obj) & 0x200000) {
        obj->unk250 = 1;
        func_8003B7D8(obj->node);
        step.x = obj->motion.pos.x - D_8009C064->unk34;
        step.y = obj->motion.pos.y - D_8009C064->unk38;
        step.z = obj->motion.pos.z - D_8009C064->unk3C;
        step.x = D_8009C064->unk34 - step.x;
        step.y = D_8009C064->unk38 - step.y;
        step.z = D_8009C064->unk3C - step.z;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->motion.pos.x = step.x;
        obj->motion.pos.y = step.y;
        obj->motion.pos.z = step.z;
    }
    if (obj->unk250 != 0) {
        obj->unk250 = 0;
        func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    }
    if (getCommand(obj) & 0x800000) {
        func_800733D0(obj, &obj->anchor, D_801217A4);
        playSoundAt(&obj->motion.pos, 2, 1);
    }
    if (getCommand(obj) & 0x800) {
        func_8007897C(&step, 0x8E38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += step.x;
        obj->motion.accel.y += step.y;
        obj->motion.accel.z += step.z;
        obj->thrust = 2;
    }
    if (obj->thrust > 0 && obj->cooldown <= 0) {
        if (isAtPlayer(obj, D_8009C064, 0x2000)) {
            playSound(2, 3);
            obj->cooldown = 0x3C;
        }
    }
    if (getCommand(obj) & 0x40000) {
        if (obj->anim.start != D_8009C03C + 0x2393C) {
            setBody(obj, 0x2393C, 0x1F);
        } else {
            setBody(obj, 0x23414, 0xB);
        }
    }
    if (getCommand(obj) & 0x80) {
        if (obj->anim.start == D_8009C03C + 0x2393C && --obj->unk254 < 0) {
            if (D_800A7C34 != 0) {
                func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
                func_80079C58(&aim, D_801217BC, &angle);
            } else {
                func_80079C58(&aim, D_801217B0, &obj->spin.pos);
            }
            func_801223F8(obj, &obj->points[1], &aim);
            playSoundAt(&obj->points[1], 2, 0);
            obj->unk254 = 3;
        }
    }
    updateMotion(&obj->motion, 0xCC);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    aim.x = scaleFixed(obj->spin.speed.x, 0x4CC);
    aim.y = scaleFixed(obj->spin.speed.y, 0x4CC);
    aim.z = scaleFixed(obj->spin.speed.z, 0x4CC);
    obj->spin.speed.x -= aim.x;
    obj->spin.speed.y -= aim.y;
    obj->spin.speed.z -= aim.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->pitch.accel += getTurn(0, obj->pitch.value, 0x199);
    obj->pitch.speed += obj->pitch.accel;
    obj->pitch.speed -= scaleFixed(obj->pitch.speed, 0x4CC);
    obj->pitch.value += obj->pitch.speed;
    obj->pitch.accel = 0;
}

void func_80125ADC(U2Tank *obj) {
    Vec3 dir;
    Vec3 turn;
    Vec3 step;
    Vec3 aim;
    Vec3 angle;

    if (getCommand(obj) & 1) {
        obj->spin.accel.y += 0xCA4587;
    }
    if (getCommand(obj) & 2) {
        obj->spin.accel.y += -0xCA4587;
    }
    if (getCommand(obj) & 4) {
        obj->spin.accel.x += -0xCA4587;
    }
    if (getCommand(obj) & 8) {
        obj->spin.accel.x += 0xCA4587;
    }
    if (getCommand(obj) & 0x400) {
        obj->thrust = 0;
        if (obj->anim.start != D_8009C03C + 0x299F0 && obj->animTimer == 0) {
            if (isRandomTurn()) {
                setBody(obj, 0x26648, 0x1F);
            } else if (isRandomTurn()) {
                setBody(obj, 0x247C4, 0x1F);
            }
        }
        if (obj->turretTimer == 0) {
            if (isRandomTurn()) {
                setTurret(obj, 0x274D0, 0x1F);
            } else if (isRandomTurn()) {
                setTurret(obj, 0x2564C, 0x1F);
            }
        }
    } else {
        func_8007897C(&dir, 0x2AAAA, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->pitch.accel += 0x329161F;
        obj->thrust = 1;
        changeTurret(obj, &obj->turretAnim, 0x284CC, 0x1F);
    }
    if (getCommand(obj) & 0x400000) {
        changeTurret(obj, &obj->turretAnim, 0x138A8, 0x1F);
    }
    if (getCommand(obj) & 0x100) {
        func_80078A9C(&turn, &obj->motion.pos, &D_8009C064->unk34);
        obj->spin.accel.x += getTurn(turn.x, obj->spin.pos.x, 0x147);
        obj->spin.accel.y += getTurn(turn.y, obj->spin.pos.y, 0x147);
        if (!(getCommand(obj) & 0x200)) {
            obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0xA3);
        }
    }
    if (getCommand(obj) & 0x200000) {
        obj->unk250 = 1;
        func_8003B7D8(obj->node);
        step.x = obj->motion.pos.x - D_8009C064->unk34;
        step.y = obj->motion.pos.y - D_8009C064->unk38;
        step.z = obj->motion.pos.z - D_8009C064->unk3C;
        step.x = D_8009C064->unk34 - step.x;
        step.y = D_8009C064->unk38 - step.y;
        step.z = D_8009C064->unk3C - step.z;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->motion.pos.x = step.x;
        obj->motion.pos.y = step.y;
        obj->motion.pos.z = step.z;
    }
    if (obj->unk250 != 0) {
        obj->unk250 = 0;
        func_8003B7A8(obj->node, &obj->motion.pos, 0x800);
    }
    if (getCommand(obj) & 0x800000) {
        func_800733D0(obj, &obj->anchor, D_801217C8);
        playSoundAt(&obj->motion.pos, 2, 1);
    }
    if (getCommand(obj) & 0x800) {
        func_8007897C(&step, 0x8E38E, obj->spin.pos.x, obj->spin.pos.y);
        obj->motion.accel.x += step.x;
        obj->motion.accel.y += step.y;
        obj->motion.accel.z += step.z;
        obj->thrust = 2;
    }
    if (obj->thrust > 0 && obj->cooldown <= 0) {
        if (isAtPlayer(obj, D_8009C064, 0x2000)) {
            playSound(2, 3);
            obj->cooldown = 0x3C;
        }
    }
    if (getCommand(obj) & 0x40000) {
        if (obj->anim.start != D_8009C03C + 0x299F0) {
            setBody(obj, 0x299F0, 0x1F);
        } else {
            setBody(obj, 0x294C8, 0xB);
        }
    }
    if (getCommand(obj) & 0x80) {
        if (obj->anim.start == D_8009C03C + 0x299F0 && --obj->unk254 < 0) {
            if (D_800A7C34 != 0) {
                func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
                func_80079C58(&aim, D_801217E0, &angle);
            } else {
                func_80079C58(&aim, D_801217D4, &obj->spin.pos);
            }
            func_801223F8(obj, &obj->points[1], &aim);
            playSoundAt(&obj->points[1], 2, 0);
            obj->unk254 = 3;
        }
    }
    updateMotion(&obj->motion, 0xCC);
    obj->spin.speed.x += obj->spin.accel.x;
    obj->spin.speed.y += obj->spin.accel.y;
    obj->spin.speed.z += obj->spin.accel.z;
    aim.x = scaleFixed(obj->spin.speed.x, 0x4CC);
    aim.y = scaleFixed(obj->spin.speed.y, 0x4CC);
    aim.z = scaleFixed(obj->spin.speed.z, 0x4CC);
    obj->spin.speed.x -= aim.x;
    obj->spin.speed.y -= aim.y;
    obj->spin.speed.z -= aim.z;
    obj->spin.pos.x += obj->spin.speed.x;
    obj->spin.pos.y += obj->spin.speed.y;
    obj->spin.pos.z += obj->spin.speed.z;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->pitch.accel += getTurn(0, obj->pitch.value, 0x199);
    obj->pitch.speed += obj->pitch.accel;
    obj->pitch.speed -= scaleFixed(obj->pitch.speed, 0x4CC);
    obj->pitch.value += obj->pitch.speed;
    obj->pitch.accel = 0;
}

static __inline__ void clearFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 0;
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

static __inline__ void killBox(Lock *lock) {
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

void func_80126894(U2Tank *obj) {
    Obj24_2 *gauge;
    s32 i;

    switch (obj->step) {
        case 0:
            obj->step = 1;
            obj->timer = 0x1E;
            gauge = obj->gauge;
            if (gauge != NULL) {
                gauge->unk20 = 2;
                gauge->unk0 = 0;
            }
            countKill();
            D_8009C048.unk0 += 0x4E20;
            clearFlag0();
            clearFlag1();
            for (i = 0; i < 5; i++) {
                killBox(&obj->locks[i]);
            }
            func_8003B7D8(obj->node);
            setFocus(&obj->motion.pos);
        case 1:
            if (--obj->timer < 0) {
                Vec3 *pos = &obj->motion.pos;

                func_8005E340(obj, pos, D_801217EC);
                func_800733D0(obj, pos, D_80016FD0);
                playSoundB(2, 6);
                func_8005EFC0(obj, &obj->anim, pos, &obj->spin.pos, 0x3C);
                func_8005EFC0(obj, &obj->turretAnim, pos, &obj->spin.pos, 0x3C);
                obj->visible = 0;
                obj->timer = 0x1E;
                obj->step++;
            }
            break;
        case 2:
            if (--obj->timer < 0) {
                setFocus(NULL);
                TASK(obj)->update = 0;
                return;
            }
            break;
    }
    updateMotion(&obj->motion, 0xCC);
    updateSpin(&obj->spin, 0x4CC);
}

void func_80126DD8(void) {
}

void func_80126DE0(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80126E00(void *arg0) {
    func_80122678(arg0, D_80121888, 0);
    func_80122678(arg0, D_80121888 + 0xC, 1);
    func_80122678(arg0, D_80121888 + 0x18, 2);
}
