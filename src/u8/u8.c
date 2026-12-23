#include "common.h"
#include "u8.h"

void func_80128D84(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(3);
    func_8008A8E0(0x5A, 0x5A);
    playSoundB(4, 1);
    func_800769C0(D_801200D8, 6, 0xA9EC, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    D_8009C06C = 0x390000;
    D_8009C060 = 0x60240000;
    D_8009C040 = 0;
    D_8009C042 = 0;
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(5);
    setRenderColorSemi(0x80, 0x80, 0x80);
    func_80039128(arg0);
    func_8006000C(arg0);
    func_8012AAD4(arg0);
    func_80071624(arg0, D_80128CB4);
    func_800579BC(func_8007A2A4(), D_80014DD4);
}

void func_80128F40(void) {
    func_80067244(&D_80120088, 0x14, D_8009C03C);
    setMainTask(func_80128D84);
}

static __inline__ void disablePart(U8Part *part) {
    s32 damage = part->lock.unk24 - part->lock.unk30;

    part->lock.unk1 = 0;
    ((Obj18 *) D_800A7EF8.unk4)->unk14 -= damage;
    part->lock.unk28 = 0;
    part->lock.unk24 = 0;
    part->lock.unk2C = 0;
    part->lock.unk30 = 0;
    part->lock.unk2 |= 2;
}

void func_80128FA0(void *arg0) {
    U8Boss *obj;
    Obj14 *ptr;
    Vec3 *start;
    s32 i;
    s16 voice;
    s32 n;
    U8Part *part;

    obj = func_8007A104(arg0, sizeof(U8Boss), func_80129234, func_8012A944, func_8012A9A4);
    start = &D_80128BF4;
    obj->pos.x = start->x;
    obj->pos.y = start->y;
    obj->pos.z = start->z;
    func_8004CD58(&obj->groups[0], D_80122A8C, (s32) obj);
    func_8004CD58(&obj->groups[1], D_80125A30, (s32) obj);
    func_8004CD58(&obj->groups[2], D_80128BC8, (s32) obj);
    for (i = 0; i < 3; i++) {
        func_8004CBAC(&obj->groups[i], &D_80128BF4, D_80128C00);
    }
    part = obj->groups[1].parts;
    n = 0;
    while (1) {
        if (n >= obj->groups[1].model->count) {
            break;
        }
        n++;
        disablePart(part);
        part++;
    }
    func_8003B7A8(obj->node, (s32) &obj->groups[0].parts[obj->groups[0].index].pos, 0x4000);
    obj->health = 0x4E20;
    obj->unk6C = 1;
    obj->unk4C = 0;
    obj->unk50 = 0;
    obj->unk54 = 0;
    obj->unk58 = 0;
    obj->unk5C = 0;
    obj->unk60 = 0;
    obj->unk64 = 0;
    voice = playSound(2, 0);
    obj->voice = voice;
    obj->unk74.z = 0x90000;
    obj->unk80.z = 0x80000;
    obj->unk8C.z = 0x20000;
    obj->unk74.x = 0;
    obj->unk74.y = 0;
    obj->unk80.x = 0;
    obj->unk80.y = 0;
    obj->unk8C.x = 0;
    obj->unk8C.y = 0;
    ptr = &D_800A7DC0;
    ptr->unk10 = 0;
    ptr->unk4 |= 1;
    ptr->unk10 = 0;
    ptr->unk4 |= 2;
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
    countSpawn();
}

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_80129234);

static __inline__ s32 scaleInt(s32 v, s32 factor) {
    return v * factor;
}

static __inline__ void pullBody(U8Body *body, Vec3 *target, s32 pull, s32 spring) {
    Vec3 f;
    s32 y;

    f.x = target->x - body->move.pos.x;
    f.y = target->y - body->move.pos.y;
    f.z = target->z - body->move.pos.z;
    f.x = f.x * pull;
    f.y = f.y * pull;
    f.z = f.z * pull;
    y = body->move.accel.y;
    body->move.accel.x += f.x;
    y += f.y;
    body->move.accel.y = y;
    body->move.accel.z += f.z;
    f.x = -body->spin.pos.x;
    f.y = -body->spin.pos.y;
    f.z = -body->spin.pos.z;
    f.x = scaleFixed(f.x, spring);
    f.y = scaleFixed(f.y, spring);
    f.z = scaleFixed(f.z, spring);
    body->spin.accel.x += f.x;
    body->spin.accel.y += f.y;
    body->spin.accel.z += f.z;
}

static __inline__ s32 stepTo(s32 target, s32 value, s32 factor) {
    target = target - value;
    target = target * factor;
    return target;
}

void func_80129ABC(U8Obj_80129ABC *arg0) {
    s32 turnX;
    s32 turnY;
    s32 turnZ;
    s32 index = arg0->unk58;
    U8Slot *slot = (U8Slot *) (index * 0x10 + (s32) (u8 *) arg0 + 0xC);
    U8Body *body = &slot->bodies[slot->index];

    if (arg0->unk68 < D_80128BE8[index]) {
        arg0->unk50 = 1;
        arg0->unk54 = 0;
    }
    turnX = stepTo(0x90000, arg0->unk7C, 0x14);
    turnY = stepTo(0x80000, arg0->unk88, 0x14);
    turnZ = stepTo(0x20000, arg0->unk94, 0x14);
    arg0->unk74 += turnX;
    arg0->unk80 += turnY;
    arg0->unk8C += turnZ;
    pullBody(body, (Vec3 *) arg0, 0x199, 0xCC);
}








INCLUDE_ASM("asm/u8/nonmatchings/u8", func_80129CB8);

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_8012A318);

void func_8012A944(U8Body_8012A944 *arg0) {
    struct {
        u8 r, g, b, code;
    } color;
    color.r = arg0->r >> 0xC;
    color.g = arg0->g >> 0xC;
    color.b = arg0->b >> 0xC;
    func_8004CF44(arg0->parts[arg0->unk58], *(s32 *) &color);
}











void func_8012A9A4(s32 arg0) {
    func_8003B7D8(arg0 + 0x3C);
    func_8004CE44(arg0 + 0xC);
    func_8004CE44(arg0 + 0x1C);
}

void func_8012A9DC(void *arg0) {
    func_80063C5C(arg0, 0x278D00);
    func_80128FA0(arg0);
}

INCLUDE_ASM("asm/u8/nonmatchings/u8", func_8012AA10);

static __inline__ void setView(s32 a, s32 b, s32 c) {
    GameState *view = D_8009C030;

    view->unk50 = a;
    view->unk54 = b;
    view->unk58 = c;
}

static __inline__ void setCallback(s32 (*func)(void *)) {
    D_8009C088 = func;
}

void func_8012AAD4(void *arg0) {
    s32 i;
    U8Body_8012AAD4 *obj = func_8007A198(arg0, sizeof(U8Body_8012AAD4), func_8012AF88, func_8012ABE4, 0);

    D_8012AF90 = obj;
    for (i = 0; i < 4; i++) {
        obj->parts[i].unk8 = &D_80128D48[i * 0xC];
    }
    obj->unk30 = 0;
    obj->unk34 = 0;
    obj->unk3C = 0;
    obj->unk38 = 1;
    obj->unk40 = 1;
    obj->unk44 = 0;
    obj->unk48 = 0;
    setCallback(func_8012AA10);
    obj->parts[0].modelA = D_8009C03C + 0x90F0;
    obj->parts[1].modelA = D_8009C03C + 0xB1F0;
    obj->parts[2].modelA = D_8009C03C + 0xC2BC;
    obj->parts[3].modelA = D_8009C03C + 0xAB5C;
    obj->parts[0].modelB = D_8009C03C + 0xD388;
    obj->parts[1].modelB = D_8009C03C + 0xB1F0;
    obj->parts[2].modelB = D_8009C03C + 0xC2BC;
    obj->parts[3].modelB = D_8009C03C + 0xDCF0;
    setView(1, 0xFFFF4000, 0x4000);
}









void func_8012ABE4(U8Part_8012AAD4 *parts) {
    s32 i;
    Vec3 *pos;

    for (i = 0; i < 4; i++) {
        if (parts[i].modelA != 0) {
            pos = (Vec3 *) parts[i].unk8;
            pushTranslateFar(pos);
            if (isOutOfView(0x7800)) {
                popMatrix();
            } else {
                if (D_8009C010->t[2] < 0x10000) {
                    func_800512B4(parts[i].modelA);
                } else if (D_8009C010->t[2] < 0x14000) {
                    func_80068FEC(parts[i].modelA);
                } else {
                    func_80068FEC(parts[i].modelB);
                }
                popMatrix();
            }
        }
    }
    func_80074B90(0x60000000);
}






void func_8012AF88(void) {
}
