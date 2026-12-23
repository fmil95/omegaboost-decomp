#include "common.h"
#include "u5.h"

void func_80120CEC(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(2);
    func_8008A8E0(0x46, 0x46);
    playSoundB(4, 0);
    func_800769C0(D_801200DC, 4, 0xA53C, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(4);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setStageMode(3);
    func_80039128(arg0);
    func_80123EC4(arg0);
    func_8006000C(arg0);
    func_801216A8(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
}

void func_80120E84(void) {
    func_80067244(&D_80120088, 0x15, D_8009C03C);
    setMainTask(func_80120CEC);
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80120EE4);

void func_801216A8(void *arg0) {
    *(s32 *) func_8007A198(arg0, 4, func_801216E0, func_80120EE4, 0) = 0;
}

void func_801216E0(void) {
}

void func_801216E8(Obj40 *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    Obj10_2 *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x40C, func_801220B0, func_801217EC, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = &temp_a1->unkC;
        var_a2 += 1;
        temp_a1->unk8 = 0;
        temp_a1->unkC = 1;
        temp_v1_2 = nextRandom();
        temp_a1->unk0 = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 4);
        temp_a1->unk2 = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 4);
        temp_v1_3 = nextRandom();
        temp_a1->unk4 = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 4);
    } while (var_a2 < 0x40);
}

static __inline__ void loadStar(RainScratch *s, Star *star, SVECTOR *point) {
    *(s32 *) &star->x = *(s32 *) &s->point.vx;
    *(s32 *) &star->z = *(s32 *) &s->point.vz;
    gte_ldv0(point);
}

static __inline__ void drawStars(Star *stars) {
    RainScratch *s;
    s32 i;
    Star *star;
    RainLine *prim;

    gte_ldrgb(&D_80120284);
    s = RAIN_SCRATCH;
    prim = (RainLine *) D_8009C08C;
    for (i = 0x3F; i >= 0; i--) {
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
        s->point.vy = star->y + s->moved.vy;
        if (s->point.vy > s->limit) {
            s->point.vy = s->point.vy - s->size;
            star->hidden = 1;
        } else if (s->point.vy < -s->limit) {
            s->point.vy = s->point.vy + s->size;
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
        loadStar(s, star, &s->point);
        code = s->code;
        gte_nop();
        gte_rtps_b();
        old = star->screen;
        *(s32 *) &prim->r1 = code;
        *(s32 *) &s->last = old;
        gte_stsxy(&s->screen);
        rejectOffScreen(&s->screen, s->width, s->height, star->hidden = 1; continue);
        if (star->hidden) {
            here = *(s32 *) &s->screen;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = here;
            star->screen = here;
            star->hidden = 0;
        } else {
            if (s->last.vx < 0 || s->last.vx > s->width || s->last.vy < 0 || s->last.vy > s->height) {
                star->hidden = 1;
                continue;
            }
            here = *(s32 *) &s->screen;
            there = *(s32 *) &s->last;
            *(s32 *) &prim->x0 = here;
            *(s32 *) &prim->x1 = there;
            star->screen = here;
        }
        gte_stsz(&s->depth);
        gte_read(fade, 19);
        fade <<= s->shift;
        depth = ((u32) fade >> 2) - ((u32) fade >> 4);
        gte_lddp(depth);
        gte_dpcs();
        prim->mode = 0xE1000220;
        distance = s->depth << s->shift;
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

void func_801217EC(RainField *field) {
    RainScratch *s = (RainScratch *) 0x1F800000;
    s32 x, y, z;
    s32 i;
    Vec3 *angle = (Vec3 *) D_800A7D24;

    getStarCenter(&STAR_SCRATCH->center, 0x2000, angle);
    STAR_CENTER_X += angle[-1].x;
    STAR_CENTER_Y += angle[-1].y;
    STAR_CENTER_Z += angle[-1].z;
    x = field->center.x - STAR_CENTER_X;
    y = field->center.y - STAR_CENTER_Y;
    z = field->center.z - STAR_CENTER_Z;
    if (!(abs(x) <= 0x4000 && abs(y) <= 0x4000 && abs(z) <= 0x4000)) {
        for (i = 0; i < 0x40; i++) {
            hideStar(&field->stars[i]);
        }
        clearMoved((StarScratch *) s);
    } else {
        setMoved(STAR_SCRATCH, x, y, z);
    }
    copyStarCenter(&field->center, &s->center);
    pushStarCenter(&s->center);
    s->shift = loadShiftedMatrix(D_8009C010);
    popMatrix();
    s->count = 0x80;
    s->size = 0x3000;
    s->limit = 0x1800;
    s->width = 0x140;
    s->height = 0xE0;
    s->code = 0x52000000;
    drawStars(field->stars);
}

void func_801220B0(void) {
}

static __inline__ void copyVec(Vec3 *dst, Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static __inline__ void resetTrail(Trail *trail, Vec3 *pos) {
    s32 i;

    for (i = 0; i < (trail->count << trail->shift); i++) {
        copyVec(&trail->points[i], pos);
    }
}

static __inline__ void setTrailPoint(Trail *trail, s32 i, Vec3 *pos) {
    copyVec(&trail->points[i], pos);
}

void func_801220B8(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Vec3 step;
    Vec3 pos;
    s32 i;
    Trail *trail;
    Trail *trail2;
    s32 j;
    U5Barrier *obj = func_8007A198(arg0, sizeof(U5Barrier), func_8012248C, func_801226F4, 0);

    obj->pos.x = arg1->x;
    obj->pos.y = arg1->y;
    obj->pos.z = arg1->z;
    obj->pos.z += D_8009C064->unk3C;
    obj->prev.x = arg2->x;
    obj->prev.y = arg2->y;
    obj->prev.z = arg2->z;
    obj->prev.z += D_8009C064->unk3C;
    obj->trails[0].unk0 = (s32) &D_80120350;
    obj->trails[0].count = 8;
    obj->trails[0].index = 0;
    obj->trails[0].shift = D_80120350.shift;
    obj->trails[0].age = 0;
    trail = &obj->trails[0];
    obj->trails[0].points = func_8007A53C((8 << obj->trails[0].shift) * sizeof(Vec3));
    j = 0;
    if ((obj->trails[0].count << obj->trails[0].shift) > 0) {
        do {
            Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail->points);

            p->x = obj->pos.x;
            p->y = obj->pos.y;
            p->z = obj->pos.z;
            j++;
        } while (j < (trail->count << trail->shift));
    }
    obj->trails[1].unk0 = (s32) &D_80120358;
    obj->trails[1].count = 8;
    obj->trails[1].index = 0;
    obj->trails[1].shift = D_80120358.shift;
    obj->trails[1].age = 0;
    trail2 = &obj->trails[1];
    obj->trails[1].points = func_8007A53C((8 << obj->trails[1].shift) * sizeof(Vec3));
    j = 0;
    if ((obj->trails[1].count << obj->trails[1].shift) > 0) {
        do {
            Vec3 *p = (Vec3 *) (j * 0xC + (s32) trail2->points);

            p->x = obj->pos.x;
            p->y = obj->pos.y;
            p->z = obj->pos.z;
            j++;
        } while (j < (trail2->count << trail2->shift));
    }
    step.x = obj->prev.x - obj->pos.x;
    step.y = obj->prev.y - obj->pos.y;
    step.z = obj->prev.z - obj->pos.z;
    step.x /= 8;
    step.y /= 8;
    step.z /= 8;
    copyVec(&pos, &obj->pos);
    pos.x += step.x / 2;
    pos.y += step.y / 2;
    pos.z += step.z / 2;
    for (i = 0; i < 8; i++) {
        copyVec(&obj->points[i], &pos);
        setupGlow(&obj->boxes[i], &obj->points[i], 0x300, 0xA);
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
        setTrailPoint(&obj->trails[0], i, &obj->points[i]);
        setTrailPoint(&obj->trails[1], i, &obj->points[i]);
    }
}

static __inline__ void killTask(void *obj) {
    TASK(obj)->update = 0;
}

static __inline__ SoundState *getSound(void) {
    return &D_800A7C20;
}

static __inline__ s16 playSoundFrom(SoundState *snd, u32 pos, s16 id) {
    s32 x = pos & 0xFFFF;
    s32 y = pos >> 0x10;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->bankB, 1, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playMonoFrom(SoundState *snd, s32 id, s32 arg) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->bankB, id, arg);
}

static __inline__ void hurtPlayer(s32 time) {
    Obj7F4 *player = D_8009C064;

    if (player->unk18C <= 0) {
        playMonoFrom(getSound(), 4, 0xC);
        player->unk18C = 0x1E;
    }
    player->unk13C = time;
}

static __inline__ void linkHitBox(Glow *box) {
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2)) {
        box->unkC = list->unk10;
        list->unk10 = (s32) box;
    }
}

void func_8012248C(U5Barrier *arg0) {
    s32 i;
    u32 screenPos;

    if (D_8009C064->unk3C + 0x10000 >= arg0->pos.z) {
        for (i = 0; i < 8; i++) {
            if ((u8) arg0->boxes[i].unk1 == 1) {
                hurtPlayer(0x3C);
                func_800735E0(arg0, &D_8009C064->unk34, (s32) D_80017058);
                func_80028400(&D_8009C064->unk34, &screenPos);
                playSoundFrom(getSound(), screenPos, 0xD);
            }
        }
        if (((nextRandom() >> 0x10) ^ 1) & 1) {
            Vec3 dir;
            dir.x = arg0->pos.x - arg0->prev.x;
            dir.y = arg0->pos.y - arg0->prev.y;
            dir.z = arg0->pos.z - arg0->prev.z;
            func_80050244(arg0, &arg0->prev, &dir, (s32) D_80120360);
        }
        if (arg0->pos.z < D_8009C064->unk3C - 0x20000) {
            func_8007A6BC(arg0->trails[0].points);
            func_8007A6BC(arg0->trails[1].points);
            killTask(arg0);
            return;
        }
        for (i = 0; i < 8; i++) {
            linkHitBox(&arg0->boxes[i]);
        }
    }
}







void func_801226F4(Obj170 *arg0) {
    if ((D_8009C064->unk3C + 0x10000) >= arg0->unk8) {
        func_8004B9D8(&arg0->unk158, 0x18, *arg0->unk158);
        func_8004B9D8(&arg0->unk16C, 0x14, *arg0->unk16C);
    }
}

static __inline__ void initLock(Obj114 *obj, s32 size) {
    obj->unkD4 = 4;
    obj->unkD5 = 0;
    obj->unkD6 = 0;
    obj->unkD7 = 0;
    obj->unkE0 = 0;
    obj->unkE4 = obj;
    obj->unkE8 = size;
    obj->unkEC = -0x424;
    obj->unkF0 = 1;
    obj->unkF4 = obj;
    obj->unkFC = 0;
    obj->unkF8 = 0;
    obj->unk100 = 0;
    obj->unk104 = 0;
    obj->unk10C = 1;
    obj->unk110 = 1;
}

static __inline__ s32 randomDelay(void) {
    return (nextRandom() >> 0x10) * 0x5555 - 0x2AAAAAAA;
}

void func_80122760(void *arg0, Vec3 *arg1, s32 arg2) {
    s32 i;
    Obj114 *obj = func_8007A198(arg0, sizeof(Obj114), func_8012294C, func_80122EC8, 0);

    obj->unk0 = arg1->x;
    obj->unk4 = arg1->y;
    obj->unk8 = arg1->z;
    obj->unk8 += D_8009C064->unk3C;
    obj->unkC = arg1->x;
    obj->unk10 = arg1->y;
    obj->unk14 = arg1->z;
    obj->unk18 = arg2;
    obj->unk4C = 0;
    obj->unk50 = 0;
    obj->unk54 = 0x2000;
    obj->unk58 = 0;
    obj->unk5C = 0;
    obj->unk60 = arg2 + randomDelay();
    for (i = 0; i < 4; i++) {
        copyVec((Vec3 *) (i * 0xC + (s32) (u8 *) obj + 0x1C), arg1);
        setupGlow((Glow *) (i * 0x1C + (u8 *) obj + 0x64), (Vec3 *) (i * 0xC + (s32) (u8 *) obj + 0x1C), 0x400, 0xA);
    }
    initLock(obj, 0x10000);
}






INCLUDE_ASM("asm/u5/nonmatchings/u5", func_8012294C);

void func_80122EC8(Obj114 *arg0) {
    SVec4 sp10;
    SVec4 *vec;
    void *temp_s1;

    if (arg0->unk54 >= 0x80) {
        temp_s1 = &arg0->unkC;
        vec = &sp10;
        *(s32 *) &sp10 = ((arg0->unk4 - arg0->unk10) << 0x10) | ((arg0->unk0 - arg0->unkC) & 0xFFFF);
        sp10.z = (u16) arg0->unk8 - (u16) arg0->unk14;
        func_8005911C(D_801203FC, (s32) temp_s1, (s32) vec, 0x01800180);
        func_8005911C(D_80120404, (s32) temp_s1, (s32) vec, 0x140);
    }
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (arg0->unkF8 > 0)) {
        func_80065B0C(arg0->unkE4, (s32) ((u8 *) arg0 + 0x108));
    }
}

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_80122FC0);

INCLUDE_ASM("asm/u5/nonmatchings/u5", func_801232AC);

void func_80123828(Obj28 *arg0) {
    pushTranslateFar((Vec3 *) ((u8 *) arg0 + 0x14));
    func_80077CE0(D_8009C010, arg0);
    func_80068FEC(arg0->unk24);
    popMatrix();
}






















void func_80123A80(Obj30_2 *arg0) {
    func_8007A6BC(arg0->unk2C);
    func_8007A6BC(arg0->unk28);
}

void func_80123AB8(void) {
}

void func_80123AC0(void *arg0) {
    func_80122FC0(arg0, 0, 0x10000, D_80120744);
    func_80122FC0(arg0, 0, 0x11000, D_80120744 + 0x18);
    func_80122FC0(arg0, 0, 0x12000, D_80120744 + 0x30);
    func_80122FC0(arg0, 0, 0x13000, D_80120744 + 0x48);
    func_80122FC0(arg0, 1, 0x14000, D_80120744 + 0x60);
    func_80122FC0(arg0, 1, 0x15000, D_80120744 + 0x78);
    func_80122FC0(arg0, 1, 0x16000, D_80120744 + 0x90);
    func_80122FC0(arg0, 1, 0x17000, D_80120744 + 0xA8);
}

void func_80123BA8(void *arg0) {
    func_80122FC0(arg0, 2, 0x10000, D_80120804);
    func_80122FC0(arg0, 2, 0x12000, D_80120804 + 0x18);
    func_80122FC0(arg0, 2, 0x14000, D_80120804 + 0x30);
    func_80122FC0(arg0, 2, 0x16000, D_80120804 + 0x48);
}

void func_80123C30(void *arg0) {
    func_80122FC0(arg0, 2, 0x10000, D_80120864);
    func_80122FC0(arg0, 2, 0x12000, D_80120864 + 0x18);
    func_80122FC0(arg0, 2, 0x14000, D_80120864 + 0x30);
    func_80122FC0(arg0, 2, 0x16000, D_80120864 + 0x48);
}

void func_80123CB8(void *arg0) {
    func_80122FC0(arg0, 0, 0x10000, D_801208C4);
    func_80122FC0(arg0, 0, 0x11000, D_801208C4 + 0x18);
    func_80122FC0(arg0, 0, 0x12000, D_801208C4 + 0x30);
    func_80122FC0(arg0, 0, 0x13000, D_801208C4 + 0x48);
    func_80122FC0(arg0, 1, 0x14000, D_801208C4 + 0x60);
    func_80122FC0(arg0, 1, 0x15000, D_801208C4 + 0x78);
    func_80122FC0(arg0, 1, 0x16000, D_801208C4 + 0x90);
    func_80122FC0(arg0, 1, 0x17000, D_801208C4 + 0xA8);
}

void func_80123DA0(void *arg0) {
    func_80122FC0(arg0, 1, 0x10000, D_80120984);
    func_80122FC0(arg0, 1, 0x12000, D_80120984);
    func_80122FC0(arg0, 1, 0x14000, D_80120984);
    func_80122FC0(arg0, 1, 0x16000, D_80120984);
}

void func_80123E28(void *arg0) {
    func_80122FC0(arg0, 2, 0x10000, D_8012099C);
}

void func_80123E54(void *arg0) {
    func_80122FC0(arg0, 1, 0x10000, D_801209B4);
    func_80122FC0(arg0, 1, 0x12000, D_801209B4 + 0x18);
    func_80122FC0(arg0, 1, 0x16000, D_801209B4 + 0x30);
}

void func_80123EC4(void *arg0) {
    void *temp_s1;
    Obj40 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj40), func_80123F98, func_80124218, 0);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    func_8007129C(temp_s1, (s32) D_80120BC8, 0x12, (s32) D_80120CE8, 1);
    temp_v0->unk0 = 3;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk24 = D_80120AD4;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) temp_v0->unk24->distance;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    D_8009C030->unk4C = 0;
    D_8009C030->unk48 = temp_s1;
}

static __inline__ void setRenderColorRaw(s32 color) {
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];

    color &= 0xFFFFFF;
    state->triColor = color | 0x26000000;
    state->quadColor = color | 0x2E000000;
}

static __inline__ void scrollPageOf(Obj40 *arg0) {
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];

    state->unk4 = arg0->unk3C + 0x40;
    state->unk6 = 0x4000;
}

void func_80123F98(Obj40 *arg0) {
    Obj8_5 *entry;

    void (*func)(void *);
    s32 dist;
    RenderState *fog;
    FogTable *table;
    s32 z;
    s32 i;
    u8 *p;
    scrollPageOf(arg0);
    arg0->unk3C = (arg0->unk3C + (D_8009C030->unk4C >> 8)) & 0x7F;
    if (arg0->unk34 == 0) {
        if (arg0->unk30 == 0) {
            dist = arg0->unk2C;
            if ((dist > 0 && D_8009C064->unk3C >= dist) || (dist < 0 && TASK(arg0)->children == 0)) {
                entry = arg0->unk28 * 8 + *(s32 *) &arg0->unk24;
                func = *(void (**)(void *)) entry;
                if (func == NULL) {
                    arg0->unk30 = 0xB4;
                } else {
                    func(arg0);
                    dist = entry->unk4;
                    if (dist < 0) {
                        arg0->unk2C = dist;
                    } else {
                        arg0->unk2C += dist;
                    }
                    arg0->unk28++;
                }
            }
        } else {
            arg0->unk30--;
            if (arg0->unk30 == 0x5A) {
                func_801216E8(arg0);
                D_8009C030->unk4C = 0x800;
                arg0->unk38 = 1;
            }
            if (arg0->unk30 == 0) {
                func_80034104(D_8009C064);
                arg0->unk34 = 1;
            }
        }
        arg0->unk1 = 0;
        if (!(arg0->unk2 & 2)) {
            D_800A7F10 = arg0;
        }
        if (D_8009C064->unk72C == 0) {
            table = (FogTable *) ((u8 *) arg0 + 0x14);
            z = D_8009C064->unk3C;
            if (z <= 0) {
                p = table->map;
            } else {
                i = z >> 15;
                if (i >= arg0->unk1C) {
                    i = arg0->unk1C - 1;
                }
                p = table->map + i;
            }
            fog = arg0->unk18 + *p;
            if (fog != NULL) {
                setRenderColorRaw(fog->quadColor);
            } else {
                setRenderColorSemi(0x80, 0x80, 0x80);
            }
        }
    }
}




void func_80124218(Obj40 *arg0) {
    ModeTile *prim;
    u8 *ot;

    func_80070EA8((u8 *) arg0 + 0x14);
    if (arg0->unk38 != 0) {
        prim = (ModeTile *) D_8009C08C;
        *(s32 *) &prim->x0 = 0;
        *(s32 *) &prim->w = 0xE00140;
        prim->tpage = 0xE1000240;
        *(s32 *) &prim->r0 = 0x620B1616;
        ot = D_8009C058;
        addPrimFast(ot + 0x8C, prim, 4);
        D_8009C08C = (u8 *) (prim + 1);
    } else {
        func_80074B90(0x60000000);
    }
}
