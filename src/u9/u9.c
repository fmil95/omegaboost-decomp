#include "common.h"
#include "u9.h"

void func_801218B0(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x3C, 0x3C);
    playSoundB(4, 1);
    func_800769C0(D_801206D4, 1, 0x6F54, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE4;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x340, ty), clutX, clutY);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setModelDepth(4);
    setRenderColor(0x80, 0x80, 0x20);
    setStageMode(1);
    func_80039128(arg0);
    func_80125180(arg0);
    func_8006000C(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_801206E4);
}

void func_80121A80(void) {
    func_80067244(&D_801206C8, 3, D_8009C03C);
    setMainTask(func_801218B0);
}

void func_80121AE0(void *arg0, Vec3 *arg1) {
    U9Obj_80121AE0 *t;
    s32 i;
    Vec3 *pos;
    void *temp_a1;
    Obj8C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj8C), func_80121C8C, func_80122230, func_8012226C);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_a1 = &temp_v0->unk18;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = arg1;
    temp_v0->unk4C = 1;
    temp_v0->unk4D = 0;
    temp_v0->unk4E = 0;
    temp_v0->unk4F = 0;
    temp_v0->unk50 = 0x28;
    temp_v0->unk52 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = 0;
    temp_v0->unk5C = temp_a1;
    temp_v0->unk60 = 0x100;
    temp_v0->unk64 = 1;
    temp_v0->unk68 = &D_8012079C;
    temp_v0->unk6C = 0xA;
    temp_v0->unk74 = 0;
    temp_v0->unk78 = D_8012079C.unk4;
    temp_v0->unk7A = 0;
    t = &temp_v0->unk68;
    pos = temp_a1;
    temp_v0->unk70 = func_8007A53C((0xA << temp_v0->unk78) * 0xC);
    i = 0;
    if (i < (temp_v0->unk6C << temp_v0->unk78)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk7C = 0;
    temp_v0->unk80 = 0;
    temp_v0->unk84 = 0;
    temp_v0->unk88 = 0;
}

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80121C8C);

void func_80122230(Obj8C *arg0) {
    if (arg0->unk88 != 0) {
        func_8004B9D8(&arg0->unk68, 0x10, *arg0->unk68);
    }
}

void func_8012226C(U9Obj_8012226C *arg0) {
    func_8007A6BC(arg0->unk70);
}

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80122290);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_801226B0);

void func_80122BA4(U9Boss *obj) {
    s32 tpage = getTPage(0, 1, 0x340, 0);
    s32 clut = getClut(0x280, 0xE4);

    s32 i;

    if (obj->visible != 0) {
        pushTranslateFar(&obj->pos);
        if (!isOutOfView(0x1000)) {
            func_80077CE0(D_8009C010, obj->mtx);
            pushRenderMode(tpage, clut, 0x40, 0x4000);
            setRenderColor(0x80, 0x80, 0x20);
            func_80066CAC(obj->models[0]);
            func_80066CAC(obj->models[1]);
            popRenderState();
        }
        popMatrix();
        for (i = 0; i < 5; i++) {
            drawShadow(&obj->shadows[i]);
        }
    }
}

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80122FCC);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_80123854);

INCLUDE_ASM("asm/u9/nonmatchings/u9", func_8012460C);

void func_80124DE0(void) {
}

void func_80124DE8(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    U9Obj_80124EFC_2 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(U9Obj_80124EFC_2), func_80124EFC, func_801250F0, 0);
    temp_v0->unk2C = 1;
    temp_v0->unk30 = 0x14;
    temp_v0->unk3C = (void *) (&temp_v0->pos);
    temp_v0->unk2D = 0;
    temp_v0->unk2E = 0;
    temp_v0->unk2F = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk40 = 0x200;
    temp_v0->unk44 = 1;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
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
    temp_v0->unk48 = 0x5A;
    temp_v0->unk4C = 1;
}

static __inline__ void killTask(void *obj) {
    TASK(obj)->update = 0;
}

static __inline__ s32 isHit(U9Obj_80124EFC *view, void *pos) {
    if (view->unk48 == NULL) {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

static __inline__ void playHitSound(u32 pos, s32 id) {
    SoundState *snd = &D_800A7C20;
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled == 0) {
        func_8008B978(snd->bankB, 1, id, (s16) x, (s16) y, 0x1000);
    }
}

static __inline__ void hitWallLoud(Motion *obj, void *pos) {
    u32 screenPos;

    func_80073B30(obj, (s32) pos, func_8007A858(obj->pos.y, obj->pos.x) + 0x40000000, (s32) D_80017058);
    func_80028400(pos, &screenPos);
    playHitSound(screenPos, 4);
}

void func_80124EFC(U9Obj_80124EFC_2 *arg0) {
    void *box;
    void *pos;
    U9Obj_80124EFC *view;
    Obj20 *list;

    if (arg0->unk4C != 0) {
        s32 scroll = D_8009C030->unk4C;
        arg0->pos.z -= scroll;
        arg0->unk4C = 0;
    }
    {
        s32 x = arg0->unk0;
        s32 y = arg0->unk4;
        s32 z = arg0->unk8;
        arg0->unk0 = 0;
        arg0->unk4 = 0;
        arg0->unk8 = 0;
        arg0->vel.x += x;
        arg0->vel.y += y;
        arg0->vel.z += z;
    }
    arg0->pos.x += arg0->vel.x >> 0xC;
    arg0->pos.y += arg0->vel.y >> 0xC;
    arg0->pos.z += arg0->vel.z >> 0xC;
    view = D_8009C030;
    arg0->pos.z += view->unk4C;
    pos = &arg0->pos;
    if (arg0->unk2D != 0) {
        func_800735E0(arg0, pos, (s32) D_80121754);
        killTask(arg0);
        return;
    }
    if (!isHit(view, pos)) {
        hitWallLoud((Motion *) arg0, &arg0->pos);
        killTask(arg0);
        return;
    }
    if (--arg0->unk48 < 0) {
        killTask(arg0);
        return;
    }
    box = &arg0->unk2C;
    arg0->unk2D = 0;
    if (!(arg0->unk2E & 2)) {
        list = &D_800A7EF8;
        arg0->unk38 = list->unk10;
        list->unk10 = (s32) box;
    }
}







void func_801250F0(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_80121760, temp_s1, temp_s0, 0xC000C0);
    func_8005911C(D_80121768, temp_s1, temp_s0, 0x01800180);
}

void func_80125158(void) {
}

void func_80125160(void) {
    func_80122290();
}

void func_80125180(void *arg0) {
    s32 distance;
    void *temp_s1;
    Obj4C_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj4C_2), func_80125278, func_80125440, 0);
    D_8012556C = temp_v0;
    temp_s1 = (u8 *) temp_v0 + 0x14;
    func_8007129C(temp_s1, D_80121890, 1, (s32) D_801218A0, 1);
    temp_v0->unk0 = 3;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk24 = D_801217F4;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk28 = 1;
    distance = temp_v0->unk24->distance;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk2C = distance;
    temp_v0->unk3C = 0;
    D_8009C030->unk4C = 0x400;
    D_8009C030->unk48 = temp_s1;
    temp_v0->unk44 = 0x62081616;
    temp_v0->unk40 = 0;
    temp_v0->unk48 = 0;
}

void func_80125278(Obj4C_2 *arg0) {
    s32 (*temp_v0_2)(void *);
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    ScriptEntry *temp_s1;
    if (arg0->unk34 == 0) {
        temp_v0 = arg0->unk30;
        if (temp_v0 == 0) {
            temp_v1 = arg0->unk2C;
            if (((temp_v1 > 0) && (D_8009C064->unk3C >= temp_v1)) || ((temp_v1 < 0) && (TASK(arg0)->children == 0))) {
                temp_s1 = (ScriptEntry *) ((arg0->unk28 * 8) + (s32) arg0->unk24);
                temp_v0_2 = temp_s1->func;
                if (temp_v0_2 == NULL) {
                    arg0->unk30 = 0x5A;
                } else {
                    temp_v0_2(arg0);
                    temp_v1_2 = temp_s1->distance;
                    if (temp_v1_2 < 0) {
                        arg0->unk2C = temp_v1_2;
                    } else {
                        arg0->unk2C = (s32) (arg0->unk2C + temp_v1_2);
                    }
                    arg0->unk28 = (s32) (arg0->unk28 + 1);
                }
            }
        } else {
            temp_v0_3 = temp_v0 - 1;
            arg0->unk30 = temp_v0_3;
            if (temp_v0_3 == 0) {
                func_80034104(D_8009C064);
                arg0->unk34 = 1;
            }
        }
        if (arg0->unk38 == 0) {
            arg0->unk1 = 0;
            if (!(arg0->unk2 & 2)) {
                D_800A7F10 = arg0;
            }
        }
    }
}

void func_801253C4(void) {
    TASK(D_8012556C)->draw = func_80125530;
}

void func_801253DC(void) {
    TASK(D_8012556C)->draw = func_80125468;
    D_8009C030->unk4C = 0;
    D_8009C030->unk48 = 0;
    D_8012556C->unk38 = 1;
    func_80063D70(D_8009C064);
}

void func_8012542C(void) {
    D_8012556C->unk48 = 1;
}

void func_80125440(s32 arg0) {
    func_80070EA8(arg0 + 0x14);
    func_80074B90(0x60000000);
}

void func_80125468(Obj4C_3 *arg0) {
    u8 *ot;
    Obj10 *prim;

    if (arg0->unk48 != 0) {
        arg0->unk44 = func_80079AF4(0x62304040, 0x62403040U, (*(s16 **) 0x1F80039C)[((u32) arg0->unk40 >> 0x13)]);
        arg0->unk40 = (u32) (arg0->unk40 + 0x02222222);
    }
    prim = D_8009C08C;
    PACKET(prim, s32 *, 8) = arg0->unk44;
    PACKET(prim, s32 *, 0xC) = 0;
    PACKET(prim, s32 *, 0x10) = 0xE00140;
    prim->unk4 = 0xE1000240;
    ot = D_8009C058;
    addPrimFast(ot + 0x8C, prim, 4);
    D_8009C08C = (u8 *) prim + 0x14;
}

void func_80125530(Obj4C_3 *arg0) {
    func_80070EA8((u8 *) arg0 + 0x14);
    func_80125468(arg0);
}
