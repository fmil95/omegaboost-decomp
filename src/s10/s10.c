#include "common.h"
#include "s10.h"

s32 D_80120000 IN_RODATA = 13;

const char D_80120004[] IN_RODATA = "(%4d)\n";

const char D_8012000C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012001C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120030[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120048[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012005C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120070[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120088[400] IN_RODATA = {
#include "assets/s10/D_80120088.inc"
};

s32 D_801206C8 IN_RODATA = 0;

s32 D_801206CC[19] IN_RODATA = {
    7764, 26056, 32576, 40592, 0x00016F28, 0x0001F490, 0x0001FD1C, 0x00020118, 0x00020514, 0x000209D4,
    0x00021820, 0x00022A6C, 0x00023C98, 0x00024BE4, 0x00025810, 0x0002644C, 0x00026BE8, 0x00026F84,
    0x00027090,
};

u8 D_80120718[16] IN_RODATA = "\\OBBGM1.XA;1";

u8 D_80120728[12] IN_RODATA = { 136, 0, 18, 128, 100, 0, 0, 0, 0, 0, 1, 0 };

const char D_80120734[] IN_RODATA = "(%4d)\n";

const char D_8012073C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012074C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120760[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120778[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012078C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801207A0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_801207B8[] IN_RODATA = "(%4d)\n";

const char D_801207C0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801207D0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801207E4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801207FC[] IN_RODATA = "(%4d)\n";

const char D_80120804[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80120814[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80120828[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80120840[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80120854[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80120868[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80120880[90] IN_RODATA = {
#include "assets/s10/D_80120880.inc"
};

s32 D_801209E8[68] IN_RODATA = {
#include "assets/s10/D_801209E8.inc"
};

s32 D_80120AF8[116] IN_RODATA = {
#include "assets/s10/D_80120AF8.inc"
};

s32 D_80120CC8[116] IN_RODATA = {
#include "assets/s10/D_80120CC8.inc"
};

s32 D_80120E98[128] IN_RODATA = {
#include "assets/s10/D_80120E98.inc"
};

u8 D_80121098[32] IN_RODATA = {
    58, 0, 5, 0, 2, 0, 16, 0, 48, 0, 4, 0, 248, 10, 18, 128, 200, 12, 18, 128, 152, 14, 18, 128, 128, 8,
    18, 128, 232, 9, 18, 128,
};

u8 D_801210B8[12] IN_RODATA = { 0 };

u8 D_801210C4[36] IN_RODATA = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 255, 255, 0, 0, 0, 0, 78, 116, 40, 0, 0, 0, 0, 0, 153, 1,
    0, 0, 226, 255, 1, 0,
};

u8 D_801210E8[24] IN_RODATA = { 128, 128, 128, 58, 128, 128, 128, 58, 64, 64, 64, 58, 64, 64, 64, 58, 0, 0, 0, 58, 0, 0, 0, 58 };

u8 D_80121100[16] IN_RODATA = { 40, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

u8 D_80121110[20] IN_RODATA = { 255, 255, 128, 36, 8, 0, 0, 0, 64, 0, 0, 0, 90, 0, 0, 0, 1, 0, 0, 0 };

s32 D_80139760[22] = {
    32592, 35032, 36144, 37240, 38416, 39336, 0x00026F94, 0x00026F94, 0x00026F94, 0x00026F94, 0x00026F94,
    33812, 35588, 36692, 37828, 38876, 39892, 0x000270A0, 0x000270A0, 0x000270A0, 0x000270A0, 0x000270A0,
};

S10Warship *D_801397B8 = 0;

s32 D_801397BC = 0;

s32 D_801397C0 = 0;

s32 D_801397C4 = 0;

S10Ringed *D_801397C8 = 0;

S10Obj_801397CC *D_801397CC = 0;

Obj4C_2 *D_801397D0 = 0;

void func_80123E94(void *arg0) {
    s32 ty;
    s32 clutX;
    s32 clutY;

    func_8008A81C(4);
    func_8008A8E0(0x3C, 0x3C);
    playSoundB(4, 1);
    func_800769C0(D_80120718, 7, 0xA6FE, 1);
    ty = 0;
    clutX = 0x28;
    clutY = 0xE2;
    resetRenderStack();
    setRenderTexture(getTPage(0, 1, 0x300, ty), clutX, clutY);
    setModelDepth(4);
    setRenderColorSemi(0x80, 0x80, 0x80);
    setStageMode(3);
    func_80039128(arg0);
    func_8013932C(arg0);
    func_8006000C(arg0);
    func_800579BC(func_8007A2A4(), D_80014DD4);
    func_80025BC8(D_8009C064, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C, D_80120728);
}

void func_80124040(void) {
    func_80067244(&D_801206C8, 0x14, D_8009C03C);
    setMainTask(func_80123E94);
}

/* gives a matrix to the GTE, shifted right so that the translation fits */
static __inline__ void loadShifted(Matrix *m) {
    s32 far = m->t[2];
    s32 zeros;
    s32 shift;

    gte_ldlzc(far);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    gte_ldcontrol(((((s16 *) m)[1] >> shift) << 0x10) | ((((s16 *) m)[0] >> shift) & 0xFFFF), 0);
    gte_ldcontrol(((((s16 *) m)[3] >> shift) << 0x10) | ((((s16 *) m)[2] >> shift) & 0xFFFF), 1);
    gte_ldcontrol(((((s16 *) m)[5] >> shift) << 0x10) | ((((s16 *) m)[4] >> shift) & 0xFFFF), 2);
    gte_ldcontrol(((((s16 *) m)[7] >> shift) << 0x10) | ((((s16 *) m)[6] >> shift) & 0xFFFF), 3);
    gte_ldcontrol(((s16 *) m)[8] >> shift, 4);
    gte_ldcontrol(m->t[0] >> shift, 5);
    gte_ldcontrol(m->t[1] >> shift, 6);
    gte_ldcontrol(m->t[2] >> shift, 7);
}

static __inline__ void rotateSpritePos(s32 shift) {
    ((SVECTOR *) 0x1F80036C)->vx = SPRITE_REL_X >> shift;
    ((SVECTOR *) 0x1F80036C)->vy = SPRITE_REL_Y >> shift;
    ((SVECTOR *) 0x1F80036C)->vz = SPRITE_REL_Z >> shift;
    gte_SetRotMatrix(D_8009C010);
    gte_ldv0(0x1F80036C);
    gte_rtv0();
}

void func_801240A0(FlatSprite *sprite, Vec3 *pos) {
    SpriteScratch *s = (SpriteScratch *) 0x1F800000;
    Matrix *m = D_8009C010;
    POLY_FT4 *prim;
    s32 a, b;
    s32 zeros;
    s32 shift;
    u32 uv0, uv1, uv2;
    u32 w0, w1, w2, w3;
    s32 z;
    u8 *ot;

    SPRITE_REL_X = pos->x - m->t[0];
    SPRITE_REL_Y = pos->y - m->t[1];
    SPRITE_REL_Z = pos->z - m->t[2];
    a = SPRITE_REL_X;
    if (a < 0) {
        a = -a;
    }
    b = SPRITE_REL_Y;
    if (b < 0) {
        b = -b;
    }
    a |= b;
    b = SPRITE_REL_Z;
    if (b < 0) {
        b = -b;
    }
    a |= b;
    gte_ldlzc(a);
    gte_nop();
    gte_nop();
    gte_read(zeros, 31);
    shift = getFarShift(zeros);
    rotateSpritePos(shift);
    s->matrix.m[0] = 0x1000;
    s->matrix.m[1] = 0;
    s->matrix.m[2] = 0x1000;
    s->matrix.m[3] = 0;
    s->matrix.m[4] = 0x1000;
    gte_stlvnl(s->matrix.t);
    s->matrix.t[0] <<= shift;
    s->matrix.t[1] <<= shift;
    s->matrix.t[2] <<= shift;
    s->depth = s->matrix.t[2];
    if (s->depth < D_8009C084 >> 1) {
        return;
    }
    loadShifted(&s->matrix);
    prim = (POLY_FT4 *) D_8009C08C;
    gte_ldvxy0(&sprite->topLeft);
    gte_ldVZ0(0);
    gte_ldvxy1(&sprite->bottomRight);
    gte_ldvz1(0);
    gte_rtpt();
    uv0 = sprite->uv0;
    uv1 = sprite->uv1;
    uv2 = sprite->uv2;
    *(u32 *) &prim->u0 = uv0;
    *(u32 *) &prim->u1 = uv1;
    *(u32 *) &prim->u2 = uv2;
    gte_stsxy0(&s->corners[0]);
    gte_stsxy1(&s->corners[3]);
    s->corners[1].vx = s->corners[3].vx;
    s->corners[1].vy = s->corners[0].vy;
    s->corners[2].vx = s->corners[0].vx;
    s->corners[2].vy = s->corners[3].vy;
    rejectOffScreen(s->corners, 0x140, 0xE0, return);
    w0 = sprite->color;
    w1 = sprite->uv3;
    *(u32 *) &prim->r0 = w0;
    *(u32 *) &prim->u3 = w1;
    w0 = *(s32 *) &s->corners[0];
    w1 = *(s32 *) &s->corners[1];
    w2 = *(s32 *) &s->corners[2];
    w3 = *(s32 *) &s->corners[3];
    *(s32 *) &prim->x0 = w0;
    *(s32 *) &prim->x1 = w1;
    *(s32 *) &prim->x2 = w2;
    *(s32 *) &prim->x3 = w3;
    if (s->depth < 0) {
        s->depth = 0;
    }
    z = s->depth >> 5;
    if (s->depth >= 0x4000) {
        z = ((s->depth - 0x4000) >> 8) + 0x200;
    }
    z++;
    if (z >= 0x400) {
        z = 0x3FF;
    }
    ot = D_8009C058;
    ot += z * 4 + 0x90;
    addPrimFast(ot, prim, 9);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_801245F0(void *arg0) {
    S10Obj_80124634 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S10Obj_80124634), func_80124634, func_801246C4, 0);
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0x1000;
}

void func_80124634(S10Obj_80124634 *arg0) {
    switch (arg0->unk4) {
    case 0:
        arg0->unk4 = 1;
        arg0->unk8 = 0x12C;
    case 1:
        if (--arg0->unk8 < 0) {
            arg0->unk4++;
        }
        break;
    case 2:
        if (arg0->unkC > 0) {
            arg0->unkC -= 0x44;
            if (arg0->unkC <= 0) {
                arg0->unkC = 0;
                arg0->unk4++;
            }
        }
        break;
    }
}

static __inline__ void setStateColor(s32 color) {
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];
    s32 c = color & 0xFFFFFF;

    state->triColor = c | 0x26000000;
    state->quadColor = c | 0x2E000000;
}

void func_801246C4(S10Obj_80124634 *arg0) {
    s32 color = func_80079AF4(0, 0x80FFFF, arg0->unkC);

    setStateColor(color);
}






















void func_80124728(void *arg0, Vec3 *arg1) {
    s16 var_v0;
    s16 var_v0_2;
    void *temp_s1;
    S10Obj_801248B4 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_801248B4), func_801248B4, func_801251E8, 0);
    temp_s1 = (u8 *) temp_v0 + 0x24;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    func_8004CD58(temp_s1, D_80121098, temp_v0);
    func_8004CBAC(temp_s1, arg1, D_801210B8);
    D_8009C06C = 0x2D0000;
    D_8009C060 = 0x39280000;
    D_8009C040 = 0;
    D_8009C042 = 0;
    temp_v0->unk34 = func_8007A198(temp_v0, 0, func_801251E0, 0, 0);
    temp_v0->unk38 = 1;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    func_8004EA58((s32) temp_v0, &D_8009C064->unk34, D_801210C4);
    var_v0 = playSound(3, 3);
    temp_v0->unk48 = (s32) var_v0;
    var_v0_2 = playSound(4, 0);
    temp_v0->unk4C = (s32) var_v0_2;
}

static __inline__ s32 multiply(s32 v, s32 factor) {
    return v * factor;
}

static __inline__ s32 randomPart(s32 count) {
    return (s32) ((nextRandom() >> 0x10) * count) >> 0x10;
}

static __inline__ s32 randomJerk(void) {
    return (nextRandom() >> 0x10) * 0x7E7 - 0x3F35BA7;
}

static __inline__ s32 randomTorque(void) {
    return (nextRandom() >> 0x10) * 0x653 - 0x329161F;
}

static __inline__ s32 randomOffset(void) {
    return (nextRandom() >> 0x15) - 0x400;
}

static __inline__ void kickX(Vec3 *v, s32 step) {
    v->x += step;
}

static __inline__ void kickY(Vec3 *v, s32 step) {
    v->y += step;
}

static __inline__ void kickZ(Vec3 *v, s32 step) {
    v->z += step;
}

static __inline__ s32 flipCoin(void) {
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ void stopVoice(u16 voice) {
    if (voice < 0x18) {
        func_8008BA70(voice);
    }
}

/* the lowest level of the render stack gets the texture of the sparks */
static __inline__ void setSparkTexture(void) {
    RenderStack *stack = &D_800A7CD0;
    s32 top = stack->top;

    stack->top = 0;
    setRenderTexture(getTPage(0, 1, 0x340, 0), 0x28, 0xE4);
    setRenderColorSemi(0xFF, 0xFF, 0x80);
    stack->top = top;
}

static __inline__ void playSpark(s16 id) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled == 0) {
        func_8008B910(snd->banks[0], 3, id);
    }
}

void func_801248B4(S10Puppet *obj) {
    S10Part *parts = obj->chain.parts;
    s32 i;
    s32 id;

    switch (obj->step) {
    case 0:
        obj->timer = 0x5A;
        obj->step++;
        /* fallthrough */
    case 1:
        for (i = 0;; i++) {
            Vec3 pull;

            if (i >= obj->chain.model->count) {
                break;
            }
            pull.x = D_8009C064->unk34 - parts[i].motion.pos.x;
            pull.y = D_8009C064->unk38 - parts[i].motion.pos.y;
            pull.z = D_8009C064->unk3C - parts[i].motion.pos.z;
            pull.x = multiply(pull.x, 4);
            pull.y = multiply(pull.y, 4);
            pull.z = multiply(pull.z, 4);
            parts[i].motion.accel.x += pull.x;
            parts[i].motion.accel.y += pull.y;
            parts[i].motion.accel.z += pull.z;
        }
        id = randomPart(obj->chain.model->count);
        kickX(&parts[id].spin.accel, randomJerk());
        kickY(&parts[id].spin.accel, randomJerk());
        kickZ(&parts[id].spin.accel, randomJerk());
        if (--obj->timer < 0) {
            obj->timer = 0xB4;
            obj->step++;
        }
        break;
    case 2:
        id = randomPart(obj->chain.model->count);
        kickX(&parts[id].spin.accel, randomTorque());
        kickY(&parts[id].spin.accel, randomTorque());
        kickZ(&parts[id].spin.accel, randomTorque());
        for (i = 0;; i++) {
            Vec3 pull;

            if (i >= obj->chain.model->count) {
                break;
            }
            pull.x = D_8009C064->unk34 - parts[i].motion.pos.x;
            pull.y = D_8009C064->unk38 - parts[i].motion.pos.y;
            pull.z = D_8009C064->unk3C - parts[i].motion.pos.z;
            pull.x = multiply(pull.x, 6);
            pull.y = multiply(pull.y, 6);
            pull.z = multiply(pull.z, 6);
            parts[i].motion.accel.x += pull.x;
            parts[i].motion.accel.y += pull.y;
            parts[i].motion.accel.z += pull.z;
        }
        if (obj->timer == 0x2D) {
            playSound(2, 3);
        }
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->step++;
        }
        break;
    case 3:
        for (i = 0;; i++) {
            Vec3 pull;

            if (i >= obj->chain.model->count) {
                break;
            }
            pull.x = D_8009C064->unk34 - parts[i].motion.pos.x;
            pull.y = D_8009C064->unk38 - parts[i].motion.pos.y;
            pull.z = D_8009C064->unk3C - parts[i].motion.pos.z;
            pull.x = multiply(pull.x, 0x28);
            pull.y = multiply(pull.y, 0x28);
            pull.z = multiply(pull.z, 0x28);
            parts[i].motion.accel.x += pull.x;
            parts[i].motion.accel.y += pull.y;
            parts[i].motion.accel.z += pull.z;
        }
        if (flipCoin()) {
            func_800530A8(obj->effect, D_801210E8, &D_8009C064->unk34, (u8 *) D_8009C064 + 0x8C);
            playSpark(5 - obj->sparks);
            if (++obj->sparks >= 6) {
                obj->sparks = 5;
            }
        }
        if (--obj->timer < 0) {
            TASK(obj->effect)->update = 0;
            obj->visible = 0;
            setStageMode(1);
            setSparkTexture();
            obj->timer = 0x5A;
            obj->step++;
            func_800579BC(obj, D_80121100);
            i = 0;
            func_8008A8E0(0, 0);
            func_8008A970(0);
            func_8008AA18(0);
            func_8008BBF4(1);
            do {
                Vec3 pos;

                id = randomPart(obj->chain.model->count);
                pos.x = parts[id].motion.pos.x;
                pos.y = parts[id].motion.pos.y;
                pos.z = parts[id].motion.pos.z;
                pos.x += randomOffset();
                pos.y += randomOffset();
                pos.z += randomOffset();
                func_8005C0A4(obj, &pos, D_80121110);
                i++;
            } while (i < 32);
            stopVoice(obj->voice1);
            stopVoice(obj->voice2);
        }
        break;
    case 4:
        if (--obj->timer < 0) {
            func_8008A81C(4);
            func_8008A8E0(0x3C, 0x3C);
            func_801245F0(D_8009C064);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    func_8004CE7C(&obj->chain, 0);
}

const char D_80121138[] IN_RODATA = "(%4d)\n";

const char D_80121140[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121150[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121164[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012117C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121190[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801211A4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_801211BC[12] IN_RODATA = { 255, 255, 192, 58, 0, 4, 0, 24, 3, 0, 0, 0 };

s32 D_801211C8[10] IN_RODATA = {
    0x3A80C0FF, 0x3A70A8DF, 0x3A6090BF, 0x3A50789F, 0x3A40607F, 0x3A30485F, 0x3A20303F, 0x3A10181F,
    0x3A80C0FF, 0x3A000000,
};

const char D_801211F0[] IN_RODATA = "(%4d)\n";

const char D_801211F8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121208[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012121C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121234[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121248[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012125C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121274[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_8012127C[16] IN_RODATA = { 255, 192, 16, 58, 128, 96, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_8012128C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012129C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801212B0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801212C8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801212DC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801212F0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121308[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_80121310[16] IN_RODATA = { 255, 128, 255, 58, 128, 16, 128, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80121320[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121330[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121344[] IN_RODATA = "primitive : %d, %xh\n";

const char D_8012135C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121370[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121384[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_8012139C[16] IN_RODATA = {
    0x3A80C0E0, 0x3A80C0E0, 0x3A406070, 0x3A406070, 0x3A80C0E0, 0x3A80C0E0, 0x3A406070, 0x3A406070,
    0x3A80C0E0, 0x3A80C0E0, 0x3A406070, 0x3A406070, 0x3A6090A8, 0x3A406070, 0x3A203038, 0x3A000000,
};

S10Obj_801213DC D_801213DC IN_RODATA = { { 156, 19, 18, 128 }, 0 };

const char D_801213E4[] IN_RODATA = "(%4d)\n";

const char D_801213EC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801213FC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121410[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121428[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012143C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121450[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121468[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

const char D_80121474[] IN_RODATA = "(%4d)\n";

const char D_8012147C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012148C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801214A0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801214B8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801214CC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801214E0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801214F8[10] IN_RODATA = {
    0x3A80FFFF, 0x3A63E2E2, 0x3A47C6C6, 0x3A2AAAAA, 0x3A0E8E8E, 0x3A007171, 0x3A005757, 0x3A003E3E,
    0x3A002525, 0x3A000000,
};

S10Obj_80121520 D_80121520 IN_RODATA = { { 248, 20, 18, 128 }, 0 };

u8 D_80121528[8] IN_RODATA = { 0, 0, 0, 2, 0, 0, 0, 0 };

const char D_80121530[] IN_RODATA = "(%4d)\n";

const char D_80121538[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121548[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012155C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121574[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121588[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012159C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801215B4[8] IN_RODATA = { 0x3A000000, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A5C5C5C, 0x3A4E4E4E, 0x3A323232, 0x3A191919, 0x3A000000 };

S10Obj_801215D4 D_801215D4 IN_RODATA = { { 180, 21, 18, 128 }, 2 };

u8 D_801215D9 IN_RODATA = 0;

u8 D_801215DA IN_RODATA = 1;

const char D_801215DC[] IN_RODATA = "(%4d)\n";

const char D_801215E4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801215F4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121608[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121620[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121634[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80121648[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80121660[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

u8 D_8012166C[8] IN_RODATA = { 255, 255, 255, 58, 16, 16, 16, 58 };

u8 D_80121674[16] IN_RODATA = { 255, 128, 16, 58, 128, 16, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_80121684[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121694[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801216A8[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801216C0[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801216D4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801216E8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

Vec3 D_80121700 IN_RODATA = { 0, 0, 0x00010000 };

u8 D_8012170C[36] IN_RODATA = {
    56, 142, 227, 56, 170, 170, 170, 106, 0, 0, 0, 0, 0, 216, 255, 255, 80, 201, 254, 255, 88, 155, 0, 0,
    0, 0, 0, 0, 81, 0, 0, 0, 184, 11, 1, 0,
};

u8 D_80121730[24] IN_RODATA = { 32, 32, 32, 58, 32, 32, 32, 58, 16, 16, 16, 58, 16, 16, 16, 58, 0, 0, 0, 58, 0, 0, 0, 58 };

u8 D_80121748[16] IN_RODATA = { 41, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 124, 0, 0, 0 };

u8 D_80121758[8] IN_RODATA = { 255, 255, 255, 58, 0, 16, 0, 0 };

u8 D_80121760[12] IN_RODATA = { 255, 255, 128, 58, 85, 0, 0, 12, 60, 0, 0, 0 };

u8 D_8012176C[24] IN_RODATA = { 128, 128, 0, 34, 34, 0, 0, 0, 128, 0, 0, 0, 90, 0, 0, 0, 32, 2, 0, 225, 0, 0, 0, 0 };

void func_801251E0(void) {
}

void func_801251E8(S10Obj_801248B4 *arg0) {
    if (arg0->unk38 != 0) {
        func_8004CF44((u8 *) arg0 + 0x24, 0x208080);
    }
}

static __inline__ void copyVec(Vec3 *p, Vec3 *v) {
    p->x = v->x;
    p->y = v->y;
    p->z = v->z;
}

static __inline__ void setTarget(void *pos) {
    Obj14 *ptr = &D_800A7DC0;

    ptr->unk8 = pos;
    ptr->unkC = 0;
}

void func_8012521C(void *arg0, Vec3 *arg1, S10Obj_8012521C *arg2) {
    s32 i;
    S10Bolt *obj = func_8007A104(arg0, sizeof(S10Bolt), func_801253CC, func_80125824, 0);

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    func_8007897C(&obj->motion.speed, 0x666666, arg2->unk0, arg2->unk4);
    obj->source = arg1;
    obj->tail.pos.x = obj->motion.pos.x;
    obj->tail.pos.y = obj->motion.pos.y;
    obj->tail.pos.z = obj->motion.pos.z;
    obj->tail.speed.x = obj->motion.speed.x;
    obj->tail.speed.y = obj->motion.speed.y;
    obj->tail.speed.z = obj->motion.speed.z;
    obj->tail.accel.x = obj->motion.accel.x;
    obj->tail.accel.y = obj->motion.accel.y;
    obj->tail.accel.z = obj->motion.accel.z;
    for (i = 0; i < 4; i++) {
        setupGlow(&obj->glows[i], &obj->points[i], 0x1000, 0x32);
        copyVec(&obj->points[i], arg1);
    }
    obj->timer = 0x96;
    func_800539C8((s32) obj, arg1, D_801211BC, arg2);
    setTarget(&obj->motion.pos);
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

static __inline__ Vec3 *getBoltPoint(Vec3 *point) {
    return point;
}

/* puts a glow in the list of the ones that are drawn, unless it is there already */
static __inline__ void showBoltGlow(Glow *glow) {
    glow->unk1 = 0;
    if (!(glow->unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        glow->unkC = list->unk10;
        list->unk10 = (s32) glow;
    }
}

void func_801253CC(S10Bolt *obj) {
    Vec3 pos;
    Vec3 *source;
    Vec3 *last;
    Vec3 *point;
    Glow *glow;
    Obj20 *list;
    s32 i;
    u8 hit;

    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    obj->motion.pos.x += obj->motion.speed.x >> 12;
    obj->motion.pos.y += obj->motion.speed.y >> 12;
    obj->motion.pos.z += obj->motion.speed.z >> 12;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    if (obj->timer >= 0x79) {
        source = obj->source;
        obj->tail.pos.x = source->x;
        obj->tail.pos.y = source->y;
        obj->tail.pos.z = source->z;
    } else {
        obj->tail.speed.x += obj->tail.accel.x;
        obj->tail.speed.y += obj->tail.accel.y;
        obj->tail.speed.z += obj->tail.accel.z;
        obj->tail.pos.x += obj->tail.speed.x >> 12;
        obj->tail.pos.y += obj->tail.speed.y >> 12;
        obj->tail.pos.z += obj->tail.speed.z >> 12;
        obj->tail.accel.x = 0;
        obj->tail.accel.y = 0;
        obj->tail.accel.z = 0;
    }
    for (i = 0; i < 4; i++) {
        hit = obj->glows[i].unk1;
        if (hit == 1) {
            pos.x = (nextRandom() >> 22) - 0x200;
            pos.y = (nextRandom() >> 22) - 0x200;
            pos.z = (nextRandom() >> 22) - 0x200;
            pos.x += D_8009C064->unk34;
            pos.y += D_8009C064->unk38;
            pos.z += D_8009C064->unk3C;
            playBoltSoundAt(&pos, 2, D_8009C018 + 3);
            if (++D_8009C018 >= 3) {
                D_8009C018 = 0;
            }
            func_80064F04((s32) obj, &pos, (s32) D_8001567C, 0x1A);
        }
    }
    pos.x = obj->tail.pos.x - obj->motion.pos.x;
    pos.y = obj->tail.pos.y - obj->motion.pos.y;
    pos.z = obj->tail.pos.z - obj->motion.pos.z;
    pos.x >>= 2;
    pos.y >>= 2;
    pos.z >>= 2;
    obj->points[0].x = obj->motion.pos.x;
    obj->points[0].y = obj->motion.pos.y;
    obj->points[0].z = obj->motion.pos.z;
    glow = &obj->glows[0];
    obj->glows[0].unk1 = 0;
    if (!(obj->glows[0].unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glows[0].unkC = list->unk10;
        list->unk10 = (s32) glow;
    }
    for (i = 1; i < 4; i++) {
        point = getBoltPoint(&obj->points[i]);
        last = getBoltPoint(&obj->points[i - 1]);
        point->x = last->x + pos.x;
        point->y = last->y + pos.y;
        point->z = last->z + pos.z;
        showBoltGlow(&obj->glows[i]);
    }
    if (--obj->timer == 0x5a) {
        setTarget(NULL);
    }
    if (obj->timer < 0) {
        TASK(obj)->update = 0;
    }
}

static __inline__ void drawPoint(Vec3 *p, s32 color) {
    func_8005D88C(p, color, 0x3A000000, 0x1000);
}

void func_80125824(S10Bolt *arg0) {
    Vec3 step[1];
    Vec3 pos[1];
    s32 i;

    step[0].x = arg0->tail.pos.x - arg0->motion.pos.x;
    step[0].y = arg0->tail.pos.y - arg0->motion.pos.y;
    step[0].z = arg0->tail.pos.z - arg0->motion.pos.z;
    step[0].x >>= 5;
    step[0].y >>= 5;
    step[0].z >>= 5;
    pos[0].x = arg0->motion.pos.x;
    pos[0].y = arg0->motion.pos.y;
    pos[0].z = arg0->motion.pos.z;
    drawPoint(&pos[0], 0x3A80C0FF);
    for (i = 1; i < 0x20; i++) {
        pos[0].x += step[0].x;
        pos[0].y += step[0].y;
        pos[0].z += step[0].z;
        drawPoint(&pos[0], i >= 24 ? D_801211C8[i - 24] : 0x3A80C0FF);
    }
}





























void func_8012594C(Obj14_2 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk10 = 1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
}

void func_80125968(S10Obj_80125968 *arg0) {
    arg0->unk0 = 0;
    arg0->unk10 = 0;
}

static __inline__ s32 springDrag(s32 vel, s32 factor) {
    vel >>= 12;
    return vel * factor;
}

void func_80125974(Spring *arg0, s32 force) {
    s32 max = 0x2000;
    s32 damping;

    arg0->accel += force;
    arg0->accel -= arg0->pos;
    damping = 0xCC;
    arg0->vel += arg0->accel;
    arg0->vel -= springDrag(arg0->vel, damping);
    arg0->pos += arg0->vel >> 12;
    arg0->accel = 0;
    if (arg0->pos > max) {
        arg0->pos = max;
        arg0->vel = 0;
        arg0->accel = 0;
    }
    if (arg0->pos < 0) {
        arg0->pos = 0;
        arg0->vel = 0;
        arg0->accel = 0;
    }
}

void func_80125A04(Obj14_3 *arg0) {
    s32 temp_a3;

    if (arg0->unk10 != 0) {
        temp_a3 = arg0->unkC;
        if (temp_a3 > 0) {
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, temp_a3);
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, arg0->unkC);
        }
    }
}

void func_80125A6C(S10Obj_80125A6C *arg0) {
    void *box;
    Obj20 *list;
    s32 temp_v0;
    s32 temp_v0_2;

    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
    if ((arg0->unk40 == 0) && (arg0->unk21 != 0)) {
        func_800735E0((s32) arg0, arg0, D_80017058);
        playSoundAtB(arg0, 1, (s32) (D_8009C018 + 0xF));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3) {
            D_8009C018 = 0;
        }
        arg0->unk40 = 1;
    }
    temp_v0_2 = arg0->unk3C - 1;
    arg0->unk3C = temp_v0_2;
    if (temp_v0_2 >= 0) {
        if (arg0->unk40 == 0) {
            box = &arg0->unk20;
            arg0->unk21 = 0U;
            if (!(arg0->unk22 & 2)) {
                list = &D_800A7EF8;
                arg0->unk2C = list->unk10;
                list->unk10 = (s32) box;
            }
        }
        if (func_80134284() == 0) {
            goto block_12;
        }
    } else {
block_12:
        TASK(arg0)->update = 0;
    }
}

void func_80125BDC(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S10Obj_80125A6C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_80125A6C), func_80125A6C, func_80125CEC, 0);
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unkC = arg2->x;
    temp_v0->unk10 = arg2->y;
    temp_v0->unk14 = arg2->z;
    temp_v0->unk18 = -arg2->x * 2;
    temp_v0->unk1A = -arg2->y * 2;
    temp_v0->unk1C = -arg2->z * 2;
    temp_v0->unk20 = 1;
    temp_v0->unk21 = 0;
    temp_v0->unk22 = 0;
    temp_v0->unk23 = 0;
    temp_v0->unk24 = 0xA;
    temp_v0->unk26 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = temp_v0;
    temp_v0->unk34 = 0x200;
    temp_v0->unk38 = 1;
    temp_v0->unk3C = 0x5A;
    temp_v0->unk40 = 0;
}

void func_80125CEC(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_8005911C(D_80121274, arg0, temp_s1, 0x02000200);
    func_8005911C(D_8012127C, arg0, temp_s1, 0x04000400);
}

void func_80125D50(S10Obj_80125D50 *arg0) {
    void *box;
    Obj20 *list;
    s32 temp_v0;
    s32 temp_v0_3;

    if ((arg0->unk38 == 0) && (arg0->unk15 != 0)) {
        func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
        playSoundAtB(arg0, 2, (s32) (D_8009C018 + 3));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3) {
            D_8009C018 = 0;
        }
        arg0->unk38 = 1;
    }
    arg0->unk8 = (arg0->unk8 + 0x400);
    arg0->unk8 += D_8009C030->unk4C;
    if ((s16) arg0->unk10 >= -0x3FFF) {
        *(s16 *) &arg0->unk10 = (s16) ((u16) (s16) arg0->unk10 - 0x400);
    }
    temp_v0_3 = arg0->unk30 - 1;
    arg0->unk30 = temp_v0_3;
    if (temp_v0_3 < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    if (arg0->unk38 == 0) {
        box = &arg0->unk14;
        arg0->unk15 = 0U;
        if (!(arg0->unk16 & 2)) {
            list = &D_800A7EF8;
            arg0->unk20 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
}

void func_80125EC4(void *arg0, Vec3 *arg1) {
    S10Obj_80125D50 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_80125D50), func_80125D50, func_80125F74, 0);
    temp_v0->unk14 = 1;
    temp_v0->unk18 = 0x28;
    temp_v0->unk15 = 0;
    temp_v0->unk16 = 0;
    temp_v0->unk17 = 0;
    temp_v0->unk1A = 0;
    temp_v0->unk1C = 0;
    temp_v0->unk20 = 0;
    temp_v0->unk24 = temp_v0;
    temp_v0->unk28 = 0xC00;
    temp_v0->unk2C = 1;
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp_v0->unk8 = arg1->z;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk30 = 0x96;
    temp_v0->unk34 = 1;
    temp_v0->unk38 = 0;
}

void func_80125F74(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0xC;
    func_8005911C(D_80121308, arg0, temp_s1, 0x08000800);
    func_8005911C(D_80121310, arg0, temp_s1, 0x10001000);
}

void func_80125FD8(void *arg0, Vec3 *arg1) {
    S10Spiral *temp_v0;
    Trail *t;
    s32 i;

    temp_v0 = func_8007A198(arg0, sizeof(S10Spiral), func_80126148, func_8012646C, func_801264C0);
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    temp_v0->unkC = 0x1800;
    temp_v0->angle = func_8007A858(arg1->y, arg1->x);
    temp_v0->trail.style = (s32 *) &D_801213DC;
    temp_v0->trail.count = 0x10;
    temp_v0->trail.index = 0;
    temp_v0->trail.shift = D_801213DC.unk4;
    temp_v0->trail.age = 0;
    t = &temp_v0->trail;
    temp_v0->trail.points = func_8007A53C((0x10 << temp_v0->trail.shift) * sizeof(Vec3));
    i = 0;
    if (i < (temp_v0->trail.count << temp_v0->trail.shift)) {
        do {
            Vec3 *p = (Vec3 *) (i * sizeof(Vec3) + (s32) t->points);
            p->x = temp_v0->pos.x;
            p->y = temp_v0->pos.y;
            p->z = temp_v0->pos.z;
            i++;
        } while (i < (t->count << t->shift));
    }
    temp_v0->glow.type = 1;
    temp_v0->glow.unk1 = 0;
    temp_v0->glow.unk2 = 0;
    temp_v0->glow.unk3 = 0;
    temp_v0->glow.strength = 0x28;
    temp_v0->glow.unk6 = 0;
    temp_v0->glow.unk8 = 0;
    temp_v0->glow.unkC = 0;
    temp_v0->glow.pos = temp_v0;
    temp_v0->glow.size = 0x800;
    temp_v0->glow.unk18 = 1;
    temp_v0->step = 0;
    temp_v0->timer = 0;
    temp_v0->exploded = 0;
}

static __inline__ s16 sineAt(u32 index) {
    return (*(s16 **) 0x1F80039C)[index];
}

static __inline__ s32 getScroll(void) {
    return D_8009C030->unk4C;
}

static __inline__ void scrollSpiral(S10Spiral *obj, s32 scroll) {
    Trail *trail = &obj->trail;
    s32 i;

    i = 0;
    if (i < obj->trail.count << obj->trail.shift) {
        do {
            if (i != trail->index) {
                trail->points[i].z += scroll;
            }
            i++;
        } while (i < trail->count << trail->shift);
    }
}

static __inline__ void setRadius(s32 *out, s32 wave) {
    *out = wave * 3 >> 1;
}

static __inline__ void copyPoint(Vec3 *dst, Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void func_80126148(S10Spiral *obj) {
    Glow *box;
    Obj20 *list;
    Trail *trail;
    Vec3 *point;

    if (obj->exploded == 0 && obj->glow.unk1 == 1) {
        func_80064F04((s32) obj, obj, (s32) D_80015A24, 0x34);
        playSoundCycleB(obj, 2, 3);
        obj->exploded = 1;
    }
    switch (obj->step) {
        case 0:
            obj->step = 1;
            obj->timer = 0x5A;
        case 1:
            if (--obj->timer < 0) {
                obj->exploded = 1;
                obj->step++;
            }
            break;
        case 2:
            if (isPast(++obj->trail.age, obj->trail.count - 1)) {
                TASK(obj)->update = 0;
                return;
            }
            break;
    }
    obj->pos.z += 0x400;
    setRadius(&obj->pos.x, sineAt((obj->angle >> 19) + 0x800));
    setRadius(&obj->pos.y, sineAt(obj->angle >> 19));
    obj->angle += 0x08888888;
    trail = &obj->trail;
    if (--obj->trail.index < 0) {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points);
    copyPoint(point, &obj->pos);
    scrollSpiral(obj, getScroll());
    obj->pos.z += getScroll();
    if (obj->exploded == 0) {
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = (s32) list->unk10;
            list->unk10 = box;
        }
    }
}

void func_8012646C(S10Spiral *arg0) {
    Trail *trail = &arg0->trail;

    func_8004B9D8(trail, 0x40, *arg0->trail.style);
    func_8004B9D8(trail, 0x40, *arg0->trail.style);
}

void func_801264C0(S10Obj_801264C0 *arg0) {
    func_8007A6BC(arg0->unk28);
}

void func_801264E4(void *arg0, Vec3 *arg1, S10Obj_801264E4 *arg2) {
    Vec3 sp18;
    S10Obj_80126624 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_80126624), func_80126624, func_8012683C, 0);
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
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    func_8007A030((s32) (&temp_v0->unk24), -0x600, arg2->unk0, arg2->unk4);
    func_8007897C(&sp18, 0x500000, arg2->unk0, arg2->unk4);
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->vel.z += (D_8009C030->unk4C << 0xC);
    temp_v0->unk48 = 0x5A;
    temp_v0->unk4C = 1;
}

static __inline__ void killTask(void *obj) {
    TASK(obj)->update = 0;
}

static __inline__ s32 isHit(GameState *view, void *pos) {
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
        func_8008B978(snd->banks[0], 1, id, (s16) x, (s16) y, 0x1000);
    }
}

static __inline__ void hitWall(Motion *obj, void *pos) {
    func_80073B30(obj, (s32) pos, func_8007A858(obj->pos.y, obj->pos.x) + 0x40000000, (s32) D_80017058);
}

void func_80126624(S10Obj_80126624 *arg0) {
    void *box;
    void *pos;
    Obj20 *list;

    if (arg0->unk4C != 0) {
        s32 scroll = D_8009C030->unk4C;
        arg0->pos.z -= scroll;
        arg0->unk4C = 0;
    }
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
    if (arg0->unk2D != 0) {
        func_800735E0(arg0, pos, (s32) D_80121468);
        playSoundCycleB(pos, 1, 0xF);
        killTask(arg0);
        return;
    }
    if (!isHit(D_8009C030, pos)) {
        hitWall((Motion *) arg0, &arg0->pos);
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








void func_8012683C(S10Obj_80126624 *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E4080C0);
}

void func_8012689C(void *arg0, Vec3 *arg1, s32 arg2) {
    s32 temp5;
    s32 temp6;
    s32 temp2;
    s32 temp4;
    s32 temp3;
    S10Obj_8012689C *t;
    s32 i;
    s32 temp1;
    S10Obj_8012689C_2 *temp_v0;

    temp1 = func_8007A198(arg0, 0x54, func_80126A10, func_80126C7C, func_80126CA8);
    temp_v0 = temp1;
    temp_v0->unk0 = arg1->x;
    temp_v0->unk4 = arg1->y;
    temp6 = arg1->z;
    temp_v0->unk8 = temp6;
    func_80079F48((u8 *) temp_v0 + 0xC, D_80121528, arg2);
    temp_v0->unk18 = &D_80121520;
    temp_v0->unk1C = 0xA;
    temp_v0->unk24 = 0;
    temp5 = &temp_v0->unk18;
    temp_v0->unk28 = D_80121520.unk4;
    temp_v0->unk2A = 0;
    t = temp5;
    temp4 = func_8007A53C((0xA << temp_v0->unk28) * 0xC);
    i = 0;
    temp_v0->unk20 = temp4;
    if (i < (temp_v0->unk1C << temp_v0->unk28)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            temp2 = ((Vec3 *) (temp_v0))->x;
            p->x = temp2;
            p->y = ((Vec3 *) (temp_v0))->y;
            temp3 = ((Vec3 *) (temp_v0))->z;
            p->z = temp3;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk2C = 1;
    temp_v0->unk30 = 0x19;
    temp_v0->unk2D = 0;
    temp_v0->unk2E = 0;
    temp_v0->unk2F = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk40 = 0x400;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = temp_v0;
    temp_v0->unk44 = 1;
    temp_v0->unk48 = 0;
    temp_v0->unk4C = 0;
    temp_v0->unk50 = 0;
}

static __inline__ void scrollZ(Vec3 *pos, s32 scroll) {
    pos->z += scroll;
}

static __inline__ void scrollTrail(S10Spark *obj, s32 scroll) {
    Trail *trail = &obj->trail;
    s32 i;

    i = 0;
    if (i < obj->trail.count << obj->trail.shift) {
        do {
            if (i != trail->index) {
                trail->points[i].z += scroll;
            }
            i++;
        } while (i < trail->count << trail->shift);
    }
}

void func_80126A10(S10Spark *obj) {
    Trail *trail;
    Vec3 *point;
    Glow *box;
    Obj20 *list;

    if (obj->dead == 0 && obj->glow.unk1 == 1) {
        func_80064F04(obj, (s32) obj, (s32) D_80015A24, 0x34);
        obj->dead = 1;
    }
    switch (obj->state) {
    case 0:
        obj->state = 1;
        obj->timer = (nextRandom() >> 0x1D) + 7;
    case 1:
        obj->pos.x += obj->speed.x;
        obj->pos.y += obj->speed.y;
        obj->pos.z += obj->speed.z;
        if (--obj->timer < 0) {
            obj->timer = 0x5A;
            obj->state++;
        }
        break;
    case 2:
        obj->pos.z -= 0x880;
        if (--obj->timer < 0) {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    trail = &obj->trail;
    if (--obj->trail.index < 0) {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points);
    point->x = obj->pos.x;
    point->y = obj->pos.y;
    point->z = obj->pos.z;
    scrollTrail(obj, D_8009C030->unk4C);
    scrollZ(&obj->pos, D_8009C030->unk4C);
    if (obj->dead == 0) {
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unk10;
            list->unk10 = (s32) box;
        }
    }
}

void func_80126C7C(S10Obj_80126A10 *arg0) {
    func_8004B9D8(&arg0->unk18, 0x40, *arg0->unk18);
}

void func_80126CA8(S10Obj_80126CA8 *arg0) {
    func_8007A6BC(arg0->unk20);
}

void func_80126CCC(void *arg0, Vec3 *arg1) {
    S10Obj_80126CCC *t;
    s32 i;
    Vec4 sp18;
    Vec4 sp28;
    S10Obj_80126ED0 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_80126ED0), func_80126ED0, func_8012734C, func_801275E8);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    func_80078A9C(&sp28, arg1, &D_8009C064->unk34);
    func_8007897C(&sp18, 0x1AAAAA, sp28.x, sp28.y);
    sp18.z += D_8009C030->unk4C << 0xC;
    temp_v0->unkC = sp18.x;
    temp_v0->unk10 = sp18.y;
    temp_v0->unk14 = sp18.z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk44 = 0;
    temp_v0->unk48 = 1;
    temp_v0->unk49 = 0;
    temp_v0->unk4A = 0;
    temp_v0->unk4B = 0;
    temp_v0->unk4C = 0x14;
    temp_v0->unk4E = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk58 = (void *) (&temp_v0->unk18);
    temp_v0->unk5C = 0x100;
    temp_v0->unk60 = 1;
    temp_v0->unk64 = &D_801215D4;
    temp_v0->unk68 = 8;
    temp_v0->unk70 = 0;
    temp_v0->unk74 = D_801215D4.unk4;
    temp_v0->unk76 = 0;
    t = &temp_v0->unk64;
    temp_v0->unk6C = func_8007A53C((8 << temp_v0->unk74) * 0xC);
    i = 0;
    if (i < (temp_v0->unk68 << temp_v0->unk74)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) t->unk8);
            p->x = ((Vec3 *) (arg1))->x;
            p->y = ((Vec3 *) (arg1))->y;
            p->z = ((Vec3 *) (arg1))->z;
            i++;
        } while (i < (t->unk4 << t->unk10));
    }
    temp_v0->unk7C = 0;
    temp_v0->unk78 = 0x3C;
}

static __inline__ void explodeShell(S10Shell *obj) {
    void *pos = &obj->pos;

    func_80064F04((s32) obj, pos, (s32) D_80015A24, 0x34);
    playSoundCycleB(pos, 2, 3);
    obj->exploded = 1;
}

static __inline__ s32 isInField(GameState *view, void *pos) {
    if (view->unk48 == NULL) {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

void func_80126ED0(S10Shell *obj) {
    Glow *box;
    Obj20 *list;
    void *pos;
    Trail *trail;
    Vec3 *point;
    Vec3 *lastPoint;
    Vec3 tip;
    Vec3 last;

    if (obj->exploded == 0) {
        if (obj->glow.unk1 != 0) {
            explodeShell(obj);
        }
        if (--obj->life < 0) {
            explodeShell(obj);
        }
        obj->pos.x += obj->speed.x >> 12;
        obj->pos.y += obj->speed.y >> 12;
        obj->pos.z += obj->speed.z >> 12;
        pos = &obj->pos;
        func_8007897C(&tip, -0x280, obj->angle.x, obj->angle.y);
        tip.x += obj->pos.x;
        tip.y += obj->pos.y;
        tip.z += obj->pos.z;
        trail = &obj->trail;
        if (--obj->trail.index < 0) {
            obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
        }
        point = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
        point->x = tip.x;
        point->y = tip.y;
        point->z = tip.z;
        if (!isInField(D_8009C030, pos)) {
            explodeShell(obj);
        }
        box = &obj->glow;
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            list = &D_800A7EF8;
            obj->glow.unkC = list->unk14;
            list->unk14 = (s32) box;
        }
    } else {
        func_8007897C(&last, -0x280, obj->angle.x, obj->angle.y);
        last.x += obj->pos.x;
        last.y += obj->pos.y;
        last.z += obj->pos.z;
        trail = &obj->trail;
        if (--obj->trail.index < 0) {
            obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
        }
        lastPoint = (Vec3 *) (trail->index * 0xC + (s32) trail->points);
        lastPoint->x = last.x;
        lastPoint->y = last.y;
        lastPoint->z = last.z;
        if (isPast(++obj->trail.age, obj->trail.count - 1)) {
            TASK(obj)->update = 0;
        }
    }
}

void func_8012734C(S10Obj_80126ED0 *arg0) {
    func_8004B9D8(&arg0->unk64, 0x10, *arg0->unk64);
    if (arg0->unk7C == 0) {
        pushTranslateFar((Vec3 *) (&arg0->unk18));
        rotateMatrix(&arg0->unk3C);
        func_80068FEC(D_8009C03C + 0x26BF8);
        popMatrix();
    }
}


























void func_801275E8(S10Obj_801275E8 *arg0) {
    func_8007A6BC(arg0->unk6C);
}

void func_8012760C(void *arg0, Vec3 *arg1, S10Obj_8012760C *arg2) {
    Vec3 sp18;
    S10Obj_8012774C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_8012774C), func_8012774C, func_80127934, 0);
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
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    func_8007A030((s32) ((u8 *) temp_v0 + 0x24), -0x800, arg2->unk0, arg2->unk4);
    func_8007897C(&sp18, 0x280000, arg2->unk0, arg2->unk4);
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->vel.z += (D_8009C030->unk4C << 0xC);
    temp_v0->unk48 = 0x5A;
    temp_v0->unk4C = 1;
}

void func_8012774C(S10Obj_8012774C *arg0) {
    void *box;
    void *pos;
    Obj20 *list;
    u32 screenPos;

    if (arg0->unk4C != 0) {
        s32 scroll = D_8009C030->unk4C;
        arg0->pos.z -= scroll;
        arg0->unk4C = 0;
    }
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
    if (arg0->unk2D != 0) {
        func_800735E0(arg0, pos, (s32) D_80121660);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (!isHit(D_8009C030, pos)) {
        hitWall((Motion *) arg0, &arg0->pos);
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








void func_80127934(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_80059ADC(D_8012166C, temp_s1, temp_s0, 0xC000C0);
    func_80059ADC(D_80121674, temp_s1, temp_s0, 0x01800180);
}

void func_8012799C(void *arg0) {
    S10Gate *obj;

    obj = func_8007A198(arg0, sizeof(S10Gate), func_80127AF4, func_80128140, 0);
    func_8006730C(&obj->modelA, D_8009C03C + 0x9E90);
    func_8006730C(&obj->modelB, D_8009C03C + 0x16F28);
    obj->from.x = D_80121700.x;
    obj->from.y = D_80121700.y;
    obj->from.z = D_80121700.z;
    obj->to.x = D_80121700.x;
    obj->to.y = D_80121700.y;
    obj->to.z = D_80121700.z;
    obj->from.y -= 0x1000;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->fade[0].accel = 0;
    obj->fade[0].speed = 0;
    obj->fade[0].value = 0xD99;
    obj->fade[1].accel = 0;
    obj->fade[1].speed = 0;
    obj->fade[1].value = 0xC00;
    obj->fade[2].accel = 0;
    obj->fade[2].speed = 0;
    obj->fade[2].value = 0x666;
    obj->effect = func_8007A198(obj, 0, func_8012876C, 0, 0);
    obj->state = 0;
    obj->timer = 0;
    obj->unk8C = 0;
    obj->unk90 = 0;
    obj->unk94 = 0;
    obj->unk98 = 0;
    func_8004EA58(obj, &obj->to, D_8012170C);
}

static __inline__ s32 getPull(s32 target, s32 value, s32 factor) {
    s32 pull = target - value;

    pull = pull * factor;
    return pull;
}

static __inline__ s32 isAbove(s32 v, s32 max) {
    return v > max;
}

#define updateSpring(s) \
    { \
 \
        (s)->speed += (s)->accel; \
        (s)->value += (s)->speed >> 12; \
        (s)->accel = 0; \
        if ((s)->value < 0) { \
            (s)->value = 0; \
            (s)->speed = 0; \
            (s)->accel = 0; \
        } \
        if (isAbove((s)->value, 0xFFF)) { \
            (s)->value = 0xFFF; \
            (s)->speed = 0; \
            (s)->accel = 0; \
        } \
    }

#define stepAnim(anim) \
    { \
        u32 size = (anim).def->vertexCount * 12; \
    \
        if ((anim).frame < (anim).end - size) { \
            (anim).frame += size; \
        } \
    }

#define dampMotion(m, drag, factor) \
    { \
        (m)->speed.x += (m)->accel.x; \
        (m)->speed.y += (m)->accel.y; \
        (m)->speed.z += (m)->accel.z; \
        (drag).x = getDrag((m)->speed.x, factor); \
        (drag).y = getDrag((m)->speed.y, factor); \
        (drag).z = getDrag((m)->speed.z, factor); \
        (m)->speed.x -= (drag).x; \
        (m)->speed.y -= (drag).y; \
        (m)->speed.z -= (drag).z; \
        (m)->pos.x += (m)->speed.x; \
        (m)->pos.y += (m)->speed.y; \
        (m)->pos.z += (m)->speed.z; \
        (m)->accel.x = 0; \
        (m)->accel.y = 0; \
        (m)->accel.z = 0; \
    }

static __inline__ s32 getDrag(s32 speed, s32 factor) {
    return (speed >> 12) * factor;
}

static __inline__ void getDirection(Vec3 *out, s32 length, Vec3 *angle) {
    func_8007897C(out, length, angle->x, angle->y);
}

void func_80127AF4(S10Gate *obj) {
    Vec3 dir;
    Vec3 angle;
    Vec3 *pos;
    s32 i;

    switch (obj->state) {
    case 0:
        obj->timer = 0x3C;
        obj->state++;
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 0x78;
            obj->state++;
        }
        break;
    case 2:
        if (((nextRandom() >> 0x10) & 3) == 0) {
            func_800530A8(obj->effect, D_80121730, &obj->from, &obj->motion.pos);
        }
        if (obj->timer == 0x1E) {
            func_800579BC(obj, D_80121748);
            playSound(3, 1);
        }
        if (--obj->timer < 0) {
            obj->timer = 1;
            obj->unk8C = 1;
            obj->state++;
            killTask(obj->effect);
            playSoundB(5, 0);
            playSoundB(5, 1);
            pos = &obj->from;
            func_8005E150(obj, pos, D_80121758, 0x1E);
            func_800733D0(obj, pos, D_80121760);
            for (i = 0; i < 0x20; i++) {
                randomAngle(&angle);
                getDirection(&dir, 0xC00, &angle);
                dir.x += obj->from.x;
                dir.y += obj->from.y;
                dir.z += obj->from.z;
                func_8005C0A4(obj, &dir, D_8012176C);
            }
        }
        break;
    case 3:
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->unk90 = 0;
            obj->state++;
        }
        break;
    case 4:
        if (--obj->timer < 0) {
            obj->timer = 0x96;
            obj->state++;
        }
        break;
    case 5:
        if (obj->timer == 0x5A) {
            playSoundB(5, 5);
        }
        if (obj->timer == 0x3C) {
            playSound(5, 1);
        }
        stepAnim(obj->modelA);
        stepAnim(obj->modelB);
        if (--obj->timer < 0) {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    obj->fade[0].accel += getPull(0x999, obj->fade[0].value, 0x199);
    obj->fade[1].accel += getPull(0x800, obj->fade[1].value, 0x199);
    obj->fade[2].accel += getPull(0x199, obj->fade[2].value, 0x199);
    updateSpring(&obj->fade[0])
    updateSpring(&obj->fade[1])
    updateSpring(&obj->fade[2])
    dampMotion(&obj->motion, dir, 0x199);
}

FlatSprite D_8012179C IN_RODATA = { 0x2C808080, 0x37A80000, 0x000A003F, 16128, 16191, { -768, -768 }, { 768, 768 } };

s32 D_801217B8[2] IN_RODATA = { 0xFD000300, 0x0300FD00 };

const char D_801217C0[] IN_RODATA = "(%4d)\n";

const char D_801217C8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801217D8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801217EC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80121804[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80121818[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012182C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

FlatSprite D_80121844 IN_RODATA = { 0x2C808080, 0x37A80000, 0x000A003F, 16128, 16191, { -768, -768 }, { 768, 768 } };

s32 D_80121860[2] IN_RODATA = { 0xFD000300, 0x0300FD00 };

const char D_80121868[] IN_RODATA = "(%4d)\n";

const char D_80121870[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80121880[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80121894[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801218AC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801218C0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801218D4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_801218EC[600] IN_RODATA = {
#include "assets/s10/D_801218EC.inc"
};

u8 D_8012224C[48] IN_RODATA = {
    0, 0, 0, 0, 192, 244, 0, 0, 0, 0, 0, 0, 128, 233, 0, 0, 0, 0, 128, 37, 0, 224, 0, 0, 0, 0, 128, 218,
    0, 224, 0, 0, 0, 0, 226, 5, 101, 245, 0, 0, 0, 0, 119, 251, 101, 245, 0, 0,
};

u8 D_8012227C[20] IN_RODATA = { 80, 72, 104, 36, 204, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_80122290[12] IN_RODATA = { 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };

u8 D_8012229C[232] IN_RODATA = {
    0, 0, 69, 255, 173, 248, 0, 0, 43, 2, 63, 0, 60, 249, 0, 0, 87, 1, 179, 253, 60, 249, 0, 0, 169, 254,
    179, 253, 60, 249, 0, 0, 213, 253, 63, 0, 60, 249, 0, 0, 0, 0, 211, 1, 60, 249, 0, 0, 0, 0, 67, 255,
    110, 250, 0, 0, 88, 251, 128, 255, 110, 252, 0, 0, 0, 0, 225, 2, 110, 252, 0, 0, 168, 4, 128, 255,
    110, 252, 0, 0, 225, 2, 6, 250, 110, 252, 0, 0, 31, 253, 6, 250, 110, 252, 0, 0, 49, 247, 216, 0, 155,
    255, 0, 0, 0, 0, 63, 7, 155, 255, 0, 0, 207, 8, 216, 0, 155, 255, 0, 0, 114, 5, 125, 246, 155, 255, 0,
    0, 142, 250, 125, 246, 155, 255, 0, 0, 182, 241, 160, 2, 18, 6, 0, 0, 0, 0, 2, 13, 18, 6, 0, 0, 74,
    14, 160, 2, 18, 6, 0, 0, 212, 8, 213, 241, 18, 6, 0, 0, 44, 247, 213, 241, 18, 6, 0, 0, 235, 235, 57,
    6, 186, 7, 0, 0, 0, 0, 206, 20, 183, 7, 0, 0, 21, 20, 57, 6, 186, 7, 0, 0, 105, 12, 157, 238, 187, 7,
    0, 0, 151, 243, 157, 238, 187, 7, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 0, 178, 255, 251, 246, 0, 0,
};

u8 D_80122384[48] IN_RODATA = {
    187, 12, 35, 4, 194, 8, 0, 0, 94, 8, 124, 244, 76, 7, 0, 0, 162, 247, 124, 244, 76, 7, 0, 0, 69, 243,
    35, 4, 194, 8, 0, 0, 0, 0, 217, 12, 136, 9, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0,
};

u8 D_801223B4[24] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0, 170, 0, 0, 0, 24, 0, 0, 0, 15, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801223CC[24] IN_RODATA = { 255, 255, 192, 58, 0, 8, 0, 0, 199, 1, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 2, 0, 0, 0 };

u8 D_801223E4[12] IN_RODATA = { 2, 2, 2, 2, 1, 0, 1, 0, 3, 0, 0, 0 };

u8 D_801223F0[16] IN_RODATA = { 236, 24, 18, 128, 150, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0, 0 };

static __inline__ void pushRenderTop(void) {
    RenderStack *stack = &D_800A7CD0;

    stack->top++;
}

static __inline__ void coverScreen(s32 size, s32 color) {
    S10Tile *tile = (S10Tile *) D_8009C08C;
    u8 *ot;

    tile->color = color | 0x60000000;
    *(s32 *) &tile->x = 0;
    *(s32 *) &tile->w = size;
    ot = D_8009C058;
    addPrimFast(ot + 0x78, tile, 3);
    D_8009C08C = (u8 *) (tile + 1);
}

static __inline__ void setRenderPacked(s32 color) {
    RenderStack *stack = &D_800A7CD0;
    RenderState *state = &stack->states[stack->top];

    color &= 0xFFFFFF;
    state->triColor = color | 0x24000000;
    state->quadColor = color | 0x2C000000;
}

void func_80128140(S10Gate *obj) {
    Vec3 pos;

    obj->unk98 = func_80079AF4(0x2040C0, 0x208080, (getSine(obj->unk94) + 0x1000) / 2);
    obj->unk94 += 0x16C16C1;
    if (obj->unk90 != 0) {
        coverScreen(0xE00140, 0xFFFFFF);
    }
    if (obj->unk8C != 0) {
        pos.x = obj->to.x;
        pos.y = obj->to.y;
        pos.z = obj->to.z;
    } else {
        pos.x = obj->from.x;
        pos.y = obj->from.y;
        pos.z = obj->from.z;
    }
    pushTranslateFar(&pos);
    if (!isOutOfView(0x2000)) {
        rotateMatrix(&obj->motion.pos);
        pushRenderTop();
        if (obj->unk8C != 0) {
            setRenderTexture(getTPage(0, 1, 0x340, 0), 0x28, 0xE4);
            setRenderColor(0x80, 0x80, 0x20);
            func_80066E88(&obj->modelA);
            setRenderTexture(getTPage(0, 1, 0x140, 0x100), 0x28, 0xEA);
            setRenderPacked(obj->unk98);
            func_80066E88(&obj->modelB);
        } else {
            setRenderTexture(getTPage(0, 1, 0x140, 0x100), 0x28, 0xEA);
            setRenderPackedSemi((((obj->fade[2].value >> 4) & 0xFF) << 16) | (((obj->fade[1].value >> 4) & 0xFF) << 8) | ((obj->fade[0].value >> 4) & 0xFF));
            func_8006ACD4(D_8009C03C + 0x1FD2C, 0);
        }
        popRenderState();
    }
    popMatrix();
    if (obj->unk8C == 0) {
        func_801240A0(&D_8012179C, &obj->from);
    }
}

void func_8012876C(void) {
}

void func_80128774(void *arg0, Vec3 *arg1) {
    Obj14 *p;
    S10Debris *obj;

    obj = func_8007A104(arg0, sizeof(S10Debris), func_80128898, func_80128C20, 0);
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
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_80078014(&obj->matrix, &obj->spin.pos.x);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    func_8003B7A8(obj->node, (&obj->motion.pos.x), 0x3000);
    obj->a.accel = 0;
    obj->a.speed = 0;
    obj->a.value = 0xCCC;
    obj->b.accel = 0;
    obj->b.speed = 0;
    obj->b.value = 0xCCC;
    obj->c.accel = 0;
    obj->c.speed = 0;
    obj->c.value = 0x333;
    p = &D_800A7DC0;
    p->target = 0;
    p->flags |= 1;
    p->target = 0;
    p->flags |= 2;
}

































static __inline__ void setSpring(S10Spring *s, s32 value) {
    s->value = value;
    s->speed = 0;
    s->accel = 0;
}

static __inline__ void step(Motion *m, s32 x, s32 y, s32 z) {
    m->speed.x += x;
    m->speed.y += y;
    m->speed.z += z;
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
}

static __inline__ void stepBy(Motion *m, Vec3 d) {
    m->speed.x += d.x;
    m->speed.y += d.y;
    m->speed.z += d.z;
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
}

static __inline__ void move(Motion *m) {
    m->speed.x += m->accel.x;
    m->speed.y += m->accel.y;
    m->speed.z += m->accel.z;
    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
}

static __inline__ void spinBy(Motion *m, s32 x, s32 y, s32 z) {
    m->accel.x += x;
    m->accel.y += y;
    m->accel.z += z;
}

void func_80128898(S10Debris *obj) {
    obj->spin.accel.x += 0x28744E;
    obj->spin.accel.y += 0x28744E;
    obj->spin.accel.z += 0x28744E;
    obj->motion.accel.z += 0xE38E;
    obj->a.accel += getPull(0xE66, obj->a.value, 0x28);
    obj->b.accel += getPull(0xCCC, obj->b.value, 0x28);
    obj->c.accel += getPull(0x666, obj->c.value, 0x199);
    updateSpring(&obj->a)
    updateSpring(&obj->b)
    updateSpring(&obj->c)
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    obj->motion.pos.x += obj->motion.speed.x >> 12;
    obj->motion.pos.y += obj->motion.speed.y >> 12;
    obj->motion.pos.z += obj->motion.speed.z >> 12;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.pos.z += D_8009C030->unk4C;
    updateSpin(&obj->spin, 0x199);
    func_80078014(&obj->matrix, &obj->spin.pos);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    if (obj->motion.pos.z > D_8009C064->unk3C + 0x20000) {
        func_8003B7D8(obj->node);
        TASK(obj)->update = 0;
    }
}

void func_80128C20(S10Flare *obj) {
    s32 tpage = getTPage(0, 1, 0x140, 0x100);
    s32 clut = getClut(0x280, 0xEA);

    pushTranslateFar(&obj->pos);
    if (!isOutOfView(0x1000)) {
        func_80077CE0(D_8009C010, obj->mtx);
        pushRenderMode(tpage, clut, 0x40, 0x4000);
        setRenderPackedSemi((((obj->color[2].value >> 4) & 0xFF) << 16) | (((obj->color[1].value >> 4) & 0xFF) << 8) | ((obj->color[0].value >> 4) & 0xFF));
        func_8006ACD4(D_8009C03C + 0x1FD2C, 0);
        popRenderState();
    }
    popMatrix();
    func_801240A0(&D_80121844, &obj->pos);
}

static __inline__ void setupHullLock(Lock *lock, void *pos, s32 size, s32 kind, void *owner) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = kind;
    lock->owner = owner;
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

static __inline__ void unlockTarget(Lock *lock) {
    s32 left = lock->unk24 - lock->unk30;

    lock->unk1 = 0;
    ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk2 |= 2;
}

static __inline__ void placeShipLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, s32 lockCount, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL) {
        func_80065954(locks, defs, lockCount, m);
    }
}

static __inline__ void setShipPosition(S10Warship *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void setPartPosition(S10HullPart *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void initShipGlow(S10Warship *obj, Vec3 *pos, s32 size, s32 strength) {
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

static __inline__ void initPartLock(S10HullPart *part, void *pos, s32 size, s32 kind, void *owner) {
    part->lock.type = 4;
    part->lock.unk1 = 0;
    part->lock.unk2 = 0;
    part->lock.unk3 = 0;
    part->lock.unkC = 0;
    part->lock.pos = pos;
    part->lock.size = size;
    part->lock.unk18 = -0x424;
    part->lock.unk1C = kind;
    part->lock.owner = owner;
    part->lock.unk28 = 0;
    part->lock.unk24 = 0;
    part->lock.unk2C = 0;
    part->lock.unk30 = 0;
    part->lock.unk38 = 1;
    part->lock.unk3C = 1;
}

static __inline__ void initPartGlow(S10HullPart *part, Vec3 *pos, s32 size, s32 strength) {
    part->glow.type = 1;
    part->glow.unk1 = 0;
    part->glow.unk2 = 0;
    part->glow.unk3 = 0;
    part->glow.strength = strength;
    part->glow.unk6 = 0;
    part->glow.unk8 = 0;
    part->glow.unkC = 0;
    part->glow.pos = pos;
    part->glow.size = size;
    part->glow.unk18 = 1;
}

static __inline__ void setPartModel(S10HullPart *part, void *model, s32 on) {
    part->model = model;
    part->unkA8 = on;
    part->unkBC = 0;
}

static __inline__ void setShipTarget0(Vec3 *pos) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = (s32) pos;
    p->bit0 = 1;
}

static __inline__ void setShipTarget1(Vec3 *pos) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = (s32) pos;
    p->bit1 = 1;
}

static __inline__ s16 playShipAlarm(void) {
    SoundState *p = &D_800A7C20;

    if (p->disabled != 0) {
        return -1;
    }
    func_8008B910(p->banks[0], 4, 4);
    if (p->disabled != 0) {
        return -1;
    }
    return func_8008B910(p->banks[0], 5, 4);
}

static __inline__ void initHullPart(S10HullPart *part, s32 index, Vec3 *from, Vec3 *angle) {
    s32 kind;

    part->pos.x = from->x;
    part->pos.y = from->y;
    part->pos.z = from->z;
    part->spin.accel.x = 0;
    part->spin.accel.y = 0;
    part->spin.accel.z = 0;
    part->spin.speed.x = 0;
    part->spin.speed.y = 0;
    part->spin.speed.z = 0;
    part->spin.pos.x = angle->x;
    part->spin.pos.y = angle->y;
    part->spin.pos.z = angle->z;
    kind = D_801223E4[index];
    func_80078014(&part->matrix, &part->spin.pos);
    part->from = from;
    part->fromAngle = angle;
    setPartPosition(part, part->pos.x, part->pos.y, part->pos.z);
    placeShipLocks(part->points, NULL, D_8012224C, NULL, 6, 0, &part->matrix);
    part->index = index;
    part->isActive = 1;
    part->unkB0 = 0;
    initPartLock(part, part->points, 0x5C00, 0x10, D_801397B8);
    setLockKind(&part->lock, 4);
    initPartGlow(part, part->points, 0xA00, 0);
    func_8003B7A8(part->node, part->points, 0x1800);
    switch (kind) {
    case 0:
        setPartModel(part, D_8009C03C + 0x23CA8, 1);
        break;
    case 1:
        setPartModel(part, D_8009C03C + 0x21830, 1);
        break;
    case 2:
        setPartModel(part, D_8009C03C + 0x22A7C, 1);
        break;
    case 3:
        setPartModel(part, D_8009C03C + 0x25820, 1);
        break;
    }
    part->kind = kind;
    part->unk124 = 0;
    part->unk128 = 0;
    part->unk12C = 0;
    part->unk130 = 0;
    part->health = 0x258;
}

static __inline__ Vec3 *getPartAngle(S10HullPart *part) {
    return &part->spin.pos;
}

void func_80129014(void *arg0) {
    S10Warship *obj = func_8007A198(arg0, sizeof(S10Warship), func_80129748, func_8012F434, 0);
    Vec3 *from;
    Vec3 *angle;
    s32 i;
    s32 j;
    s32 k;

    D_801397B8 = obj;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = 0;
    obj->motion.pos.y = 0;
    obj->motion.pos.z = 0;
    obj->motion.pos.z = D_8009C064->unk3C - 0x15000;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_80078014(&obj->matrix, &obj->spin.pos);
    setShipPosition(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeShipLocks(obj->points, obj->locks, D_8012229C, D_80122384, 29, 6, &obj->matrix);
    func_8006730C(&obj->anim, D_8009C03C);
    obj->anim.frame = obj->anim.end - obj->anim.def->vertexCount * 12;
    initShipGlow(obj, obj->points, 0x300, 0);
    for (i = 0; i < 5; i++) {
        setupGlow(&obj->vents[i], &obj->points[22 + i], 0x800, 0x14);
    }
    for (j = 0; j < 6; j++) {
        setupHullLock(&obj->locks[j], &obj->points[1 + j], 0xA000, 1, obj);
        setLockKind(&obj->locks[j], 4);
        unlockTarget(&obj->locks[j]);
    }
    func_8003B7A8(obj->node, &obj->motion.pos, 0x2000);
    obj->unk404 = 0;
    obj->unk40C = 0;
    func_8003ACC8();
    obj->color[0].accel = 0;
    obj->color[0].speed = 0;
    obj->color[0].value = 0x800;
    obj->color[1].accel = 0;
    obj->color[1].speed = 0;
    obj->color[1].value = 0x1000;
    obj->color[2].accel = 0;
    obj->color[2].speed = 0;
    obj->color[2].value = 0x800;
    obj->isGlowing = 0;
    obj->unk43C = 0;
    obj->unk438 = 0;
    obj->unk440 = 1;
    obj->partsLeft = 9;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->unk454 = 0;
    obj->unk458 = 0;
    obj->health = 0x26AC;
    obj->isActive = 1;
    obj->unk464 = 0;
    obj->unk468 = 0;
    obj->unk46C = 0;
    obj->unk470 = 0xEA80;
    obj->flare1.x = 0;
    obj->flare1.y = 0;
    obj->flare1.z = 0;
    obj->flare2.x = 0;
    obj->flare2.y = 0;
    obj->flare2.z = 0;
    from = &obj->points[27];
    angle = &obj->spin.pos;
    for (k = 0; k < 9; k++) {
        initHullPart(&obj->parts[k], k, from, angle);
        from = &obj->parts[k].points[1];
        angle = getPartAngle(&obj->parts[k]);
    }
    func_80025BC8(obj, &obj->motion.pos, &obj->spin.pos, D_801223F0);
    countSpawn();
    setShipTarget0(&obj->motion.pos);
    setShipTarget1(&obj->motion.pos);
    func_80049080((s32) obj, obj->health, 0);
    obj->voice = playShipAlarm();
    obj->unk490 = 0x96;
}

static __inline__ s16 playCoreSoundB(SoundState *snd, s32 x, s32 y, s32 kind, s16 id) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[0], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playCoreSoundAtB(void *pos, s32 kind, s16 id) {
    u32 dir;

    func_80028400(pos, &dir);
    return playCoreSoundB(getSound(), dir & 0xFFFF, dir >> 0x10, kind, id);
}

static __inline__ void playCoreSoundCycle(void *pos, s32 kind, s32 base) {
    playCoreSoundAtB(pos, kind, D_8009C018 + base);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

static __inline__ s16 playHitSoundB(SoundState *snd, s32 x, s32 y, s32 kind, s16 id) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->banks[1], kind, id, (s16) x, (s16) y, 0x1000);
}

static __inline__ s16 playHitSoundAt(void *pos, s32 kind, s16 id) {
    u32 dir;

    func_80028400(pos, &dir);
    return playHitSoundB(getSound(), dir & 0xFFFF, dir >> 0x10, kind, id);
}

static __inline__ s32 fadeTo(s32 target, s32 value, s32 factor) {
    s32 pull = target - value;

    pull *= factor;
    return pull;
}

static __inline__ void addLockBonus(Lock *lock) {
    s32 *score = (s32 *) &D_8009C048;
    s32 hp = lock->unk30;

    score[1] = 1;
    D_8009C048.unk0 += hp * 0x280;
}

static __inline__ void rewardLock(Lock *lock, s32 hits) {
    if (hits > 0) {
        addLockBonus(lock);
    }
}

static __inline__ void setBossGauge(Obj24_2 *g, s32 v) {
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

static __inline__ void emptyGauge(Obj24_2 *g) {
    if (g != NULL) {
        g->unk20 = 2;
        g->unk0 = 0;
    }
}

static __inline__ void linkLock(Lock *lock) {
    Obj20 *list = &D_800A7EF8;

    lock->unk1 = 0;
    if (!(lock->unk2 & 2)) {
        lock->unkC = list->unk1C;
        list->unk1C = (s32) lock;
        if (lock->unk24 > 0 && lock->unk30 <= 0 && --lock->unk28 < 0) {
            ((Obj18_2 *) list->unk4)->unk14 -= lock->unk24;
            lock->unk24 = 0;
            lock->unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void unlockPart(S10HullPart *part) {
    s32 left = part->lock.unk24 - part->lock.unk30;

    part->lock.unk1 = 0;
    ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left;
    part->lock.unk28 = 0;
    part->lock.unk24 = 0;
    part->lock.unk2C = 0;
    part->lock.unk30 = 0;
    part->lock.unk2 |= 2;
}

static __inline__ s32 isNearWall(GameState *view, void *pos, s32 radius) {
    if (view->unk48 == NULL) {
        return 0;
    }
    return func_80071444(view->unk48, pos, radius);
}

/* speed of a spring after a step: pushed by the force and damped */
static __inline__ s32 getSpeed(s32 speed, s32 force, s32 factor) {
    speed += force;
    return speed - scaleFixed(speed, factor);
}

static __inline__ s32 randomHit(void) {
    return (nextRandom() >> 0x10) * 161 - 0x50E89C;
}

static __inline__ s32 randomJolt(void) {
    return (nextRandom() >> 0x10) * 405 - 0xCA4587;
}

static __inline__ s32 randomBurst(void) {
    return ((s32) ((nextRandom() >> 0x10) * 15) >> 16) + 0xF;
}

static __inline__ s32 randomPause(void) {
    return ((s32) ((nextRandom() >> 0x10) * 15) >> 16) - 0x2D;
}

static __inline__ s32 isShipOpen(S10Anim *anim) {
    return anim->frame >= (u32) (anim->unk4 + 0xA8C);
}

static __inline__ void unhideLock(Lock *lock) {
    lock->unk2 &= ~2;
}

static __inline__ void linkShipGlow(S10Warship *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkPartGlow(S10HullPart *part) {
    Glow *glow = &part->glow;

    part->glow.unk1 = 0;
    if (!(part->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        part->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void jolt(S10HullPart *part) {
    part->spin.accel.x += randomJolt();
    part->spin.accel.y += randomJolt();
}

static __inline__ void nextSound(void) {
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

static __inline__ s16 playShipSound(SoundState *snd, s32 kind, s16 id) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[1], kind, id);
}

static __inline__ s16 playShipSoundB(SoundState *snd, s32 kind, s16 id) {
    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->banks[0], kind, id);
}

static __inline__ void breakPart(S10HullPart *part) {
    S10Warship *ship;
    s32 i;

    unlockPart(part);
    if (part->kind == 3) {
        part->model = D_8009C03C + 0x2645C;
    } else {
        part->model = D_8009C03C + 0x24BF4;
    }
    func_8003B880(part->node);
    part->unkA8 = 0;
    ship = D_801397B8;
    ship->unk470 = 0xEA80;
    ship->partsLeft--;
    for (i = 8; i >= 0; i--) {
        if (ship->parts[i].health > 0) {
            break;
        }
        ship->unk470 -= 0x1680;
    }
    playShipSound(getSound(), 1, D_8009C018 + 5);
    nextSound();
    func_8005E3F4(D_801397B8, part->points, D_801223B4);
    part->glow.unk18 = 0;
    playCoreSoundAtB(part->points, 1, 0xC);
}

static __inline__ s32 hitPart(S10HullPart *part) {
    s32 damage = 0;

    if (part->unkA8 != 0 && part->health > 0) {
        Glow *glow = &part->glow;

        switch (part->glow.unk1) {
        case 1:
            break;
        case 2:
            jolt(part);
            func_800735E0(D_801397B8, part->glow.unk8, D_80017058);
            playCoreSoundCycle((void *) glow->unk8, 1, 4);
            damage += part->glow.unk6;
            part->health -= damage;
            break;
        }
        switch (part->lock.unk1) {
        case 7:
        case 8:
            playCoreSoundCycle(&part->pos, 2, 3);
            func_8005C0A4(D_801397B8, part->points, D_8012227C);
            damage += part->lock.damage;
            jolt(part);
            break;
        }
        part->health -= damage;
        if (part->unkA8 != 0 && part->health <= 0) {
            breakPart(part);
        }
    } else {
        switch (part->glow.unk1) {
        case 1:
            break;
        case 2:
            func_800735E0(D_801397B8, part->glow.unk8, D_80122290);
            break;
        }
    }
    return damage;
}

static __inline__ void aimCannon(Obj7F4 *player, Vec3 *from) {
    Vec3 angle;

    func_80078A9C(&angle, from, &player->unk34);
    func_8012760C(D_801397B8, from, &angle);
}

static __inline__ s32 isLeftNear(S10HullPart *part, s32 range) {
    s32 d;

    d = part->points[2].x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = part->points[2].y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = part->points[2].z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ s32 isRightNear(S10HullPart *part, s32 range) {
    s32 d;

    d = part->points[3].x - D_8009C064->unk34;
    if (abs(d) > range) {
        return 0;
    }
    d = part->points[3].y - D_8009C064->unk38;
    if (abs(d) > range) {
        return 0;
    }
    d = part->points[3].z - D_8009C064->unk3C;
    return abs(d) <= range;
}

static __inline__ void updateCannon(S10HullPart *part) {
    if (part->health > 0) {
        if (part->unk12C < 0) {
            if (part->unk128 < 0) {
                if (isLeftNear(part, 0x3000)) {
                    aimCannon(D_8009C064, &part->points[4]);
                    playCoreSoundAtB(&part->points[4], 2, 0);
                    part->unk128 = 3;
                }
                if (isRightNear(part, 0x3000)) {
                    aimCannon(D_8009C064, &part->points[5]);
                    playCoreSoundAtB(&part->points[4], 2, 0);
                    part->unk128 = 3;
                }
            } else {
                part->unk128--;
            }
            if (++part->unk12C >= 0) {
                part->unk12C = randomBurst();
            }
        } else if (--part->unk12C < 0) {
            part->unk12C = randomPause();
        }
    }
}

static __inline__ void updateGun(S10HullPart *part) {
    if (part->health > 0) {
        if (part->unk12C < 0) {
            if (part->unk128 < 0) {
                if (isLeftNear(part, 0x3000)) {
                    func_80126CCC(D_801397B8, &part->points[4]);
                    part->unk128 = 6;
                }
                if (isRightNear(part, 0x3000)) {
                    func_80126CCC(D_801397B8, &part->points[5]);
                    part->unk128 = 6;
                }
            } else {
                part->unk128--;
            }
            if (++part->unk12C >= 0) {
                part->unk12C = randomBurst();
            }
        } else if (--part->unk12C < 0) {
            part->unk12C = randomPause();
        }
    }
}

static __inline__ s32 randomPush(void) {
    return ((s32) ((nextRandom() >> 0x10) * 15) >> 15) + 0x1E;
}

static __inline__ s32 randomLongRest(void) {
    return (-(s32) ((nextRandom() >> 0x10) * 30) >> 16) - 0x3C;
}

static __inline__ void updateLauncher(S10HullPart *part) {
    if (part->health > 0 && part->unk130 != 0) {
        if (part->unk12C < 0) {
            if (part->unk128 < 0) {
                func_8012689C(D_801397B8, &part->points[4], (s32) &part->matrix);
                playCoreSoundAtB(&part->points[4], 2, 2);
                part->unk128 = 0xF;
            } else {
                part->unk128--;
            }
            if (++part->unk12C >= 0) {
                part->unk12C = randomPush();
            }
        } else if (--part->unk12C < 0) {
            part->unk12C = randomLongRest();
        }
    }
}

static __inline__ void linkPartLock(S10HullPart *part) {
    Lock *lock = &part->lock;

    part->lock.unk1 = 0;
    if (!(part->lock.unk2 & 2)) {
        part->lock.unkC = D_800A7EF8.unk1C;
        D_800A7EF8.unk1C = (s32) lock;
        if (part->lock.unk24 > 0 && part->lock.unk30 <= 0 && --part->lock.unk28 < 0) {
            ((Obj18_2 *) D_800A7EF8.unk4)->unk14 -= part->lock.unk24;
            part->lock.unk24 = 0;
            part->lock.unk2C = 0;
        }
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void findTurn(S10HullPart *part, Vec3 *turn, s32 strength) {
    Vec3 *angle = part->fromAngle;

    turn->x = angle->x - part->spin.pos.x;
    turn->y = angle->y - part->spin.pos.y;
    turn->z = angle->z - part->spin.pos.z;
    turn->x = scaleFixed(turn->x, strength);
    turn->y = scaleFixed(turn->y, strength);
    turn->z = scaleFixed(turn->z, strength);
}

static __inline__ void pushPart(S10HullPart *part) {
    Vec3 pos;
    Vec3 turn;

    if (!isNearWall(D_8009C030, &part->pos, 0x800)) {
        if (part->index > 0) {
            part[-1].spin.accel.x -= part->pos.y << 8;
            part[-1].spin.accel.y += part->pos.x << 8;
        }
        if (((nextRandom() >> 0x10) & 3) == 0) {
            s32 s;
            s32 c;
            s32 angle = func_8007A858(part->pos.y, part->pos.x);

            sinCos(&s, &c, angle);
            pos.x = c * 2;
            pos.y = s * 2;
            pos.z = part->pos.z;
            func_80073B30(D_801397B8, (s32) &pos, angle + 0x40000000, (s32) D_80017058);
        }
    }
    if (part->unkB0 > 0) {
        if (--part->unkB0 == 0) {
            part->isActive = 0;
        }
    }
    findTurn(part, &turn, 0x28);
    part->spin.accel.x += turn.x;
    part->spin.accel.y += turn.y;
    part->spin.accel.z += turn.z;
}

static __inline__ void updatePart(S10HullPart *part) {
    Vec3 *from = part->from;

    part->pos.x = from->x;
    part->pos.y = from->y;
    part->pos.z = from->z;
    pushPart(part);
    updateSpin(&part->spin, 0x199);
    func_80078014(&part->matrix, &part->spin.pos);
    setPartPosition(part, part->pos.x, part->pos.y, part->pos.z);
    placeShipLocks(part->points, NULL, D_8012224C, NULL, 6, 0, &part->matrix);
    switch (part->kind) {
    case 0:
        updateCannon(part);
        break;
    case 1:
        updateGun(part);
        break;
    case 2:
        updateLauncher(part);
        break;
    }
    linkPartGlow(part);
    if (part->unkA8 != 0 && part->health > 0) {
        linkPartLock(part);
    }
}

void func_80129748(S10Warship *obj) {
    s32 i;
    s32 k;

    if (obj->health > 0) {
        s32 total;
        Glow *glow = &obj->glow;

        switch (obj->glow.unk1) {
        case 1:
            break;
        case 2:
            if (obj->isGlowing == 0) {
                obj->spin.accel.x += randomHit();
                obj->spin.accel.y += randomHit();
                playCoreSoundCycle((void *) glow->unk8, 1, 4);
                obj->health -= obj->glow.unk6;
                obj->unk438 = 3;
                setBossGauge(D_8009C054, obj->health);
                if (obj->health <= 0) {
                    for (i = 0; i < 6; i++) {
                        rewardLock(&obj->locks[i], obj->locks[i].unk30);
                    }
                }
            } else {
                func_80049120(obj, &obj->matrix, obj->glow.unk8, 0xF);
                playSoundAt((void *) glow->unk8, 1, 3);
            }
            break;
        }
        for (i = 0; i < 5; i++) {
            if ((u8) obj->vents[i].unk1 == 1) {
                playShipSoundB(getSound(), 1, 0xD);
            }
        }
        for (i = 0; i < 6; i++) {
            switch (obj->locks[i].unk1) {
            case 7:
                obj->unk43C = 0x1E;
                func_80136C98(obj, &obj->points[1 + i]);
                playHitSoundAt(&obj->points[1 + i], 0, 0);
                break;
            case 8:
                playCoreSoundCycle(&obj->motion.pos, 2, 3);
                func_8005C0A4(obj, &obj->motion.pos, D_8012227C);
                obj->spin.accel.x += randomJolt();
                obj->spin.accel.y += randomJolt();
                setBossGauge(D_8009C054, obj->health -= obj->locks[i].damage);
                break;
            }
        }
        total = 0;
        for (i = 0; i < 9; i++) {
            total += hitPart(&obj->parts[i]);
        }
        if (total > 0) {
            setBossGauge(D_8009C054, obj->health -= total);
        }
        if (obj->health <= 0) {
            for (i = 0; i < 6; i++) {
                unlockTarget(&obj->locks[i]);
            }
            obj->mode = 6;
            obj->step = 0;
            emptyGauge(D_8009C054);
            countKill();
            D_8009C048.unk0 += 0x7530;
        }
    }
    switch (obj->mode) {
    case 0:
        func_8012B5E0(obj);
        break;
    case 1:
        func_8012B9E4(obj);
        break;
    case 3:
        func_8012C9B0(obj);
        break;
    case 4:
        func_8012D338(obj);
        break;
    case 5:
        func_8012DDE4(obj);
        break;
    case 2:
        func_8012C110(obj);
        break;
    case 6:
        func_8012E878(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    if (obj->unk40C != 0) {
        if (obj->motion.pos.z < D_8009C064->unk3C) {
            func_8003ACC8();
            obj->unk40C = 0;
        }
    } else if (obj->motion.pos.z > D_8009C064->unk3C) {
        func_8003AB8C();
        obj->unk40C = 1;
    }
    if (obj->unk490 > 0) {
        if (--obj->unk490 == 0) {
            if ((u16) obj->voice < 0x18) {
                func_8008BA70((s16) obj->voice);
            }
        }
    }
    if (obj->unk440 != 0) {
        if (isShipOpen(&obj->anim)) {
            obj->unk440 = 0;
            if (obj->isGlowing == 0) {
                obj->isGlowing = 1;
                obj->glow.size = 0xF00;
                for (i = 0; i < 6; i++) {
                    unlockTarget(&obj->locks[i]);
                }
            }
        }
    } else {
        if (!isShipOpen(&obj->anim)) {
            obj->unk440 = 1;
            if (obj->isGlowing != 0) {
                obj->isGlowing = 0;
                obj->glow.size = 0x300;
                for (i = 0; i < 6; i++) {
                    unhideLock(&obj->locks[i]);
                }
            }
        }
    }
    if (obj->unk438 > 0) {
        obj->color[0].accel += fadeTo(0xB33, obj->color[0].value, 0x333);
        obj->color[1].accel += fadeTo(0x800, obj->color[1].value, 0x333);
        obj->color[2].accel += pullBack(obj->color[2].value, 0x333);
        obj->unk438--;
    } else {
        if (obj->unk43C > 0) {
            obj->color[0].accel += fadeTo(0x333, obj->color[0].value, 0x666);
            obj->color[1].accel += fadeTo(0xB33, obj->color[1].value, 0x666);
            obj->color[2].accel += fadeTo(0xB33, obj->color[2].value, 0x666);
            obj->unk43C--;
        } else {
            obj->color[0].accel += pullBack(obj->color[0].value, 0x199);
        }
        obj->color[1].accel += fadeTo(0x800, obj->color[1].value, 0x199);
        obj->color[2].accel += fadeTo(0x800, obj->color[2].value, 0x199);
    }
    stepChannel(obj->color[0]);
    stepChannel(obj->color[1]);
    stepChannel(obj->color[2]);
    springPull(obj->flare1, 0x28);
    {
        s32 speed = getSpeed(obj->flare1.y, obj->flare1.x, 0x199);

        obj->flare1.x = 0;
        obj->flare1.y = speed;
        obj->flare1.z += speed >> 12;
    }
    springKeep(obj->flare1, 0x800);
    springPull(obj->flare2, 0x28);
    {
        s32 speed = getSpeed(obj->flare2.y, obj->flare2.x, 0x199);

        obj->flare2.x = 0;
        obj->flare2.y = speed;
        obj->flare2.z += speed >> 12;
    }
    springKeep(obj->flare2, 0xC00);
    func_80078014(&obj->matrix, &obj->spin.pos);
    setShipPosition(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeShipLocks(obj->points, obj->locks, D_8012229C, D_80122384, 29, 6, &obj->matrix);
    for (k = 0; k < 9; k++) {
        updatePart(&obj->parts[k]);
    }
    if (obj->health > 0) {
        linkShipGlow(obj);
        for (i = 0; i < 6; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 randomRest(void) {
    return ((s32) ((nextRandom() >> 0x10) * 15) >> 15) - 0x3C;
}

s32 D_8012241C[2] IN_RODATA = { 0x08000800, 4096 };

u8 D_80122424[12] IN_RODATA = { 192, 192, 16, 78, 0, 1, 0, 0, 73, 2, 0, 0 };

static __inline__ void steadyShip(S10Warship *obj) {
    obj->motion.accel.x += pullBack(obj->motion.pos.x, 0x28);
    obj->motion.accel.y += pullBack(obj->motion.pos.y, 0x28);
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
    obj->spin.accel.y += getTurn(0, obj->spin.pos.y, 0x28);
}

static __inline__ s32 isAhead(Motion *m, s32 z) {
    return isBeyond(&m->pos, z);
}

static __inline__ void moveShip(S10Warship *obj) {
    updateMotion(&obj->motion, 0x199);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x199);
}

void func_8012B5E0(S10Warship *obj) {
    steadyShip(obj);
    obj->spin.accel.z += 0x143A27;
    obj->motion.accel.z += 0x38E38;
    if (isAhead(&obj->motion, D_8009C064->unk3C + obj->unk470 + 0x1000)) {
        obj->mode = 1;
        obj->step = 0;
    }
    moveShip(obj);
}

static __inline__ s32 randomTurn(void) {
    return ((s32) ((nextRandom() >> 0x10) * 45) >> 14) - 0x5A;
}

void func_8012B9E4(S10Warship *obj) {
    Vec3 push;
    Vec3 *target;

    if (obj->step == 0) {
        obj->step = 1;
        obj->unk464 = 0;
        obj->unk468 = 0;
        obj->unk46C = 0;
    }
    if (obj->unk464 > 0) {
        obj->spin.accel.x += 0x28744E;
        obj->unk464--;
    } else if (obj->unk464 < 0) {
        obj->spin.accel.x -= 0x28744E;
        obj->unk464++;
    } else if (((nextRandom() >> 0x10) & 0x3F) == 0) {
        obj->unk464 = randomTurn();
    }
    if (obj->unk468 > 0) {
        obj->spin.accel.y += 0x28744E;
        obj->unk468--;
    } else if (obj->unk468 < 0) {
        obj->spin.accel.y -= 0x28744E;
        obj->unk468++;
    } else if (((nextRandom() >> 0x10) & 0x3F) == 0) {
        obj->unk468 = randomTurn();
    }
    if (D_800A7C34 != 0) {
        if (obj->unk46C > 0) {
            obj->unk46C--;
            if (obj->unk46C <= 0) {
                obj->unk46C = randomRest();
            }
        } else {
            obj->motion.accel.z -= 0x471C7;
            obj->unk46C++;
            if (obj->unk46C > 0) {
                obj->unk46C = randomPush();
            }
        }
    }
    func_8007897C(&push, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
    push.z = 0;
    obj->motion.accel.x += push.x;
    obj->motion.accel.y += push.y;
    obj->motion.accel.z += push.z;
    if (obj->partsLeft < 5) {
        obj->mode = 2;
        obj->step = 0;
    }
    target = (Vec3 *) &D_8009C064->unk34;
    if (obj->motion.pos.z < D_8009C064->unk3C + obj->unk470) {
        obj->motion.accel.z += fadeTo(target->z + obj->unk470, obj->motion.pos.z, 0x14);
    } else {
        obj->motion.accel.z += fadeTo(target->z + obj->unk470, obj->motion.pos.z, 0x20);
    }
    steadyShip(obj);
    moveShip(obj);
}

static __inline__ void turnPart(S10HullPart *part) {
    part->spin.accel.z += getTurn(func_8007A858(part->pos.y, part->pos.x) + 0x40000000, part->spin.pos.z, 0xA3);
}

static __inline__ void followShip(S10Warship *obj, s32 near, s32 far) {
    Vec3 *target = (Vec3 *) &D_8009C064->unk34;

    if (obj->motion.pos.z < D_8009C064->unk3C + obj->unk470) {
        obj->motion.accel.z += fadeTo(target->z + obj->unk470, obj->motion.pos.z, near);
    } else {
        obj->motion.accel.z += fadeTo(target->z + obj->unk470, obj->motion.pos.z, far);
    }
}

static __inline__ void aimShip(S10Warship *obj) {
    s32 q[4];
    Vec3 angle;
    Vec3 turn;
    s32 factor = 0x28;

    func_80079F48(q, D_8012241C, &obj->matrix);
    func_80078CBC(&angle, q);
    turn.x = angle.x - obj->spin.pos.x;
    turn.y = angle.y - obj->spin.pos.y;
    turn.z = angle.z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, factor);
    turn.y = scaleFixed(turn.y, factor);
    turn.z = scaleFixed(turn.z, factor);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
    func_8007897C(&turn, 0x1C71C, obj->spin.pos.x, obj->spin.pos.y);
    turn.z = 0;
    obj->motion.accel.x += turn.x;
    obj->motion.accel.y += turn.y;
    obj->motion.accel.z += turn.z;
}

static __inline__ void scrapeWall(S10Warship *obj) {
    if (!isNearWall(D_8009C030, &obj->motion.pos, 0x800)) {
        obj->spin.accel.x -= obj->motion.pos.y << 8;
        obj->spin.accel.y += obj->motion.pos.x << 8;
        if (((nextRandom() >> 0x10) & 3) == 0) {
            Vec3 pos;
            s32 s;
            s32 c;
            s32 angle = func_8007A858(obj->motion.pos.y, obj->motion.pos.x);

            sinCos(&s, &c, angle);
            pos.x = c * 2;
            pos.y = s * 2;
            pos.z = obj->motion.pos.z;
            func_80073B30(D_801397B8, (s32) &pos, angle + 0x40000000, (s32) D_80017058);
        }
    }
}

void func_8012C110(S10Warship *obj) {
    s32 i;

    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 0x3C;
        obj->unk46C = 0;
    case 1:
        obj->motion.accel.x += pullBack(obj->motion.pos.x, 0x28);
        obj->motion.accel.y += fadeTo(-0x1000, obj->motion.pos.y, 0x51);
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
        if (--obj->timer < 0) {
            obj->parts[0].unk130 = 1;
            obj->parts[1].unk130 = 1;
            obj->parts[2].unk130 = 1;
            obj->parts[3].unk130 = 1;
            obj->step++;
        }
        break;
    case 2:
        for (i = 0; i < 4; i++) {
            turnPart(&obj->parts[i]);
        }
        aimShip(obj);
        obj->spin.accel.x += getTurn(0, obj->spin.pos.x, 0x28);
        obj->spin.accel.y += getTurn(0, obj->spin.pos.y, 0x28);
        obj->spin.accel.z += getTurn(func_8007A858(obj->motion.pos.y, obj->motion.pos.x) + 0x40000000, obj->spin.pos.z, 0x147);
        if (obj->unk46C > 0) {
            obj->unk46C--;
            if (obj->unk46C <= 0) {
                obj->unk46C = randomRest();
            }
        } else {
            obj->motion.accel.z -= 0x471C7;
            obj->unk46C++;
            if (obj->unk46C > 0) {
                obj->unk46C = randomPush();
            }
        }
        break;
    }
    scrapeWall(obj);
    if (obj->partsLeft == 0) {
        obj->mode = 3;
        obj->step = 0;
    }
    followShip(obj, 0x14, 0x10);
    moveShip(obj);
}

static __inline__ void rewindAnim(S10Anim *anim) {
    if (anim->frame > (u32) anim->unk4) {
        anim->frame -= anim->def->vertexCount * 12;
    }
}

static __inline__ void advanceAnim(S10Anim *anim) {
    s32 size = anim->def->vertexCount * 12;

    if (anim->frame < anim->end - size) {
        anim->frame += size;
    }
}

static __inline__ s32 tossCoin(void) {
    return ((nextRandom() >> 0x10) ^ 1) & 1;
}

static __inline__ s32 isOpen(S10Anim *anim) {
    return anim->frame >= (u32) (anim->unk4 + 0x708);
}

static __inline__ s16 getWave(u32 index) {
    s16 *table = *(s16 **) 0x1F80039C;

    return table[index];
}

static __inline__ void aimAround(S10Warship *obj) {
    Vec3 point;
    Vec3 angle;
    Vec3 wide;
    Vec3 push;

    if (!isOpen(&obj->anim)) {
        s32 index = (((nextRandom() >> 0x10) * 5) >> 15) + 7;

        func_801264E4(obj, &obj->points[index], (S10Obj_801264E4 *) &obj->spin.pos);
        if (((nextRandom() >> 0x10) & 3) == 0) {
            playSoundAtB(&obj->motion.pos, 2, 0);
        }
        point.x = getWave(((u32) obj->unk454 >> 0x13) + 0x800) * 2;
        point.y = getWave((u32) obj->unk454 >> 0x13) * 2;
        point.z = obj->motion.pos.z + 0x5000;
        obj->unk454 += obj->unk458;
        func_80078A9C(&angle, &obj->motion.pos, &point);
        obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 0x51);
        obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x51);
    } else {
        point.x = getWave(((u32) obj->unk454 >> 0x13) + 0x800) * 2;
        point.y = getWave((u32) obj->unk454 >> 0x13) * 2;
        point.z = obj->motion.pos.z + 0x2000;
        obj->unk454 += obj->unk458;
        func_80078A9C(&wide, &obj->motion.pos, &point);
        obj->spin.accel.x += getTurn(wide.x, obj->spin.pos.x, 0x51);
        obj->spin.accel.y += getTurn(wide.y, obj->spin.pos.y, 0x51);
        func_8007897C(&push, 0xE38E, obj->spin.pos.x, obj->spin.pos.y);
        push.z = 0;
        obj->motion.accel.x += push.x;
        obj->motion.accel.y += push.y;
        obj->motion.accel.z += push.z;
    }
}

void func_8012C9B0(S10Warship *obj) {
    switch (obj->step) {
    case 0:
        obj->unk458 = 0x2222222;
        obj->step = 1;
        obj->timer = 0;
        obj->unk454 = 0;
        obj->unk470 = -0x2000;
        obj->unk464 = 0;
        obj->unk468 = 0;
        obj->unk46C = 0;
        playSoundAt(&obj->motion.pos, 1, 2);
    case 1:
        rewindAnim(&obj->anim);
        if (--obj->timer < 0) {
            obj->timer = 0x5A;
            obj->step++;
        }
        break;
    case 2:
        advanceAnim(&obj->anim);
        if (--obj->timer == 0x3C) {
            if (tossCoin()) {
                obj->unk458 = 0x4444444;
            } else {
                obj->unk458 = -0x4444444;
            }
        }
        if (obj->timer < 0) {
            obj->step--;
            playSoundAt(&obj->motion.pos, 1, 2);
            obj->timer = 0x5A;
        }
        break;
    }
    aimAround(obj);
    followShip(obj, 0x14, 0x10);
    steadyShip(obj);
    moveShip(obj);
    if (obj->health < 0xCE5) {
        obj->mode = 4;
        obj->step = 0;
        obj->node[1] = 0x2000;
    }
}

static __inline__ s32 randomVent(void) {
    return (s32) ((nextRandom() >> 0x10) * 5) >> 16;
}

static __inline__ void fireVent(S10Warship *obj, Vec3 *point, void *def) {
    Vec3 dir;

    dir.x = point->x - obj->motion.pos.x;
    dir.y = point->y - obj->motion.pos.y;
    dir.z = point->z - obj->motion.pos.z;
    func_80050244(obj, &obj->motion.pos, &dir, def);
}

static __inline__ Vec3 *getPos(Motion *m) {
    return &m->pos;
}

static __inline__ void levelShip(S10Warship *obj, s32 factor) {
    obj->motion.accel.x += pullBack(getPos(&obj->motion)->x, 0x28);
    obj->motion.accel.y += pullBack(getPos(&obj->motion)->y, 0x28);
    obj->spin.accel.x += getTurn(0, obj->spin.pos.x, factor);
    obj->spin.accel.y += getTurn(0, obj->spin.pos.y, factor);
}

static __inline__ void playTriple(s32 kind, s16 id) {
    SoundState *snd = &D_800A7C20;

    if (snd->disabled != 0) {
        return;
    }
    func_8008B910(snd->banks[1], kind, id);
    if (snd->disabled != 0) {
        return;
    }
    func_8008B910(snd->banks[1], kind, id);
    if (snd->disabled != 0) {
        return;
    }
    func_8008B910(snd->banks[1], kind, id);
}

void func_8012D338(S10Warship *obj) {
    s32 i;

    switch (obj->step) {
    case 0:
        obj->timer = 0x1E;
        obj->unk470 = -0x6000;
        obj->step++;
        obj->unk454 = ((s32) ((nextRandom() >> 0x10) * 15) >> 13) + 0xF0;
    case 1:
        rewindAnim(&obj->anim);
        if (--obj->timer < 0) {
            if (tossCoin()) {
                obj->step++;
            } else {
                obj->step += 2;
            }
            obj->timer = 0xF;
        }
        break;
    case 2:
        obj->spin.accel.z += 0x143A27;
        rewindAnim(&obj->anim);
        obj->flare1.x += 0xE38E;
        fireVent(obj, &obj->points[22 + randomVent()], D_80122424);
        fireVent(obj, &obj->points[22 + randomVent()], D_80122424);
        if (--obj->timer < 0) {
            for (i = 0; i < 5; i++) {
                func_80125FD8(obj, &obj->points[22 + i]);
            }
            playTriple(1, 0);
            if (tossCoin()) {
                obj->step++;
            }
            if (D_800A7C34 != 0) {
                obj->timer = 0x16;
            } else {
                obj->timer = 0x1E;
            }
        }
        break;
    case 3:
        obj->flare2.x += 0x1C71C;
        rewindAnim(&obj->anim);
        if (--obj->timer < 0) {
            playTriple(1, 1);
            func_80125EC4(obj, obj->points);
            if (tossCoin()) {
                obj->step--;
            }
            if (D_800A7C34 != 0) {
                obj->timer = 0x16;
            } else {
                obj->timer = 0x1E;
            }
        }
        break;
    case 4:
        obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x14);
        advanceAnim(&obj->anim);
        if (--obj->timer < 0) {
            obj->mode = 5;
            obj->step = 0;
        }
        break;
    }
    if (obj->unk454 > 0) {
        obj->unk454--;
        if (obj->unk454 <= 0) {
            obj->step = 4;
            obj->timer = 0x3C;
            obj->unk470 = -0x2000;
            playSoundAt(&obj->motion.pos, 1, 2);
        }
    }
    followShip(obj, 0x14, 0x10);
    levelShip(obj, 0x51);
    if (isBeyond(&obj->flare1, 0x400)) {
        obj->flare1.z = 0x400;
        obj->flare1.y = 0;
        obj->flare1.x = 0;
    }
    updateMotion(&obj->motion, 0x199);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x199);
}

u8 D_80122444[12] IN_RODATA = { 192, 192, 16, 78, 0, 1, 0, 0, 73, 2, 0, 0 };

static __inline__ void showVentGlow(Glow *glow) {
    Obj20 *list = &D_800A7EF8;

    glow->unk1 = 0;
    if (!(glow->unk2 & 2)) {
        glow->unkC = list->unk10;
        list->unk10 = (s32) glow;
    }
}

void func_8012DDE4(S10Warship *obj) {
    s32 i;

    switch (obj->step) {
    case 0:
        obj->timer = 0x1E;
        obj->unk470 = -0x6000;
        obj->step++;
    case 1:
        rewindAnim(&obj->anim);
        obj->spin.accel.z += 0x143A27;
        if (--obj->timer < 0) {
            obj->timer = 0xF;
            obj->step++;
            playSound(1, 8);
        }
        break;
    case 2:
        obj->spin.accel.z += 0x3CAE75;
        rewindAnim(&obj->anim);
        obj->flare1.x += 0x38E38;
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        if (--obj->timer < 0) {
            obj->timer = 0x5A;
            obj->unk470 = 0x2000;
            obj->step++;
        }
        break;
    case 3:
        obj->spin.accel.z += 0x3CAE75;
        obj->flare1.x += 0x38E38;
        rewindAnim(&obj->anim);
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->unk470 = -0x2000;
            obj->step++;
        }
        break;
    case 4:
        if (D_800A7C34 != 0) {
            obj->spin.accel.z += 0x3CAE75;
        } else {
            obj->spin.accel.z += 0x28744E;
        }
        obj->flare1.x += 0x38E38;
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        fireVent(obj, &obj->points[22 + randomVent()], D_80122444);
        if (--obj->timer < 0) {
            obj->mode = 4;
            obj->step = 0;
        }
        break;
    }
    followShip(obj, 0x14, 0x10);
    levelShip(obj, 0x51);
    updateMotion(&obj->motion, 0x199);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x199);
    for (i = 0; i < 5; i++) {
        showVentGlow(&obj->vents[i]);
    }
}

u8 D_80122464[28] IN_RODATA = { 255, 255, 192, 58, 0, 16, 0, 0, 85, 1, 0, 0, 18, 0, 0, 0, 60, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0 };

static __inline__ void vibrate(s32 port, s32 strength, s32 time) {
    if (D_800A7E90.unk4 == 0 && D_8009C014 != 0) {
        D_8010A100.unk8[port] = time;
        D_8010A100.active[port] = strength;
    }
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

static __inline__ s32 randomShift(void) {
    return ((nextRandom() >> 0x10) * 3 >> 5) - 0xC00;
}

static __inline__ s32 randomShake(void) {
    return (nextRandom() >> 0x10) * 2023 - 0x3F35BA7;
}

static __inline__ void blowPart(S10HullPart *part) {
    if (isLinked(part->node)) {
        func_8003B7D8(part->node);
    }
    unlockPart(part);
    part->health = 0;
    part->unkB0 = 0xF;
    func_8005E3F4(D_801397B8, part->points, D_801223CC);
    func_800733D0(D_801397B8, part->points, D_80016FD0);
    func_8005C0A4(D_801397B8, part->points, D_8012227C);
    playSoundAtB(part->points, 1, 0xB);
    setTarget(part->points);
}

static __inline__ void blastShip(S10Warship *obj, Vec3 *pos) {
    func_80064F04((s32) obj, (s32) pos, (s32) D_8001567C, 0x1A);
    playSoundCycleB(pos, 2, 3);
}

static __inline__ void shakeShip(S10Warship *obj) {
    if (tossCoin()) {
        Vec3 pos;
        Vec3 *center = &pos;

        pos.x = obj->points[0].x;
        pos.y = obj->points[0].y;
        pos.z = obj->points[0].z;
        pos.x += randomShift();
        pos.y += randomShift();
        pos.z += randomShift();
        blastShip(obj, center);
        obj->spin.accel.x += randomShake();
        obj->spin.accel.y += randomShake();
    }
}

void func_8012E878(S10Warship *obj) {
    switch (obj->step) {
    case 0:
        obj->timer = 0x3C;
        obj->unk470 = -0x2000;
        obj->step++;
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 0x3C;
            obj->step++;
            clearFlag0();
            clearFlag1();
            setTarget(&obj->motion.pos);
        }
        break;
    case 2:
        shakeShip(obj);
        advanceAnim(&obj->anim);
        obj->color[0].accel += pullBack(obj->color[0].value, 0x28);
        obj->color[1].accel += pullBack(obj->color[1].value, 0x28);
        obj->color[2].accel += pullBack(obj->color[2].value, 0x28);
        if (--obj->timer < 0) {
            obj->timer = 6;
            obj->unk454 = 8;
            obj->step++;
        }
        break;
    case 3:
        obj->spin.accel.z += 0x3CAE75;
        rewindAnim(&obj->anim);
        if (--obj->timer < 0) {
            obj->timer = 6;
            blowPart(&obj->parts[obj->unk454]);
            if (--obj->unk454 == 3) {
                playSound(1, 4);
            }
            if (obj->unk454 < 0) {
                obj->timer = 0x18;
                obj->step++;
                setTarget(&obj->motion.pos);
            }
        }
        break;
    case 4:
        obj->spin.accel.z += 0x795CEB;
        if (--obj->timer < 0) {
            obj->timer = 0xF;
            obj->step++;
            func_8005E3F4(obj, obj->points, D_80122464);
            func_8005C0A4(obj, obj->points, D_8012227C);
            playSoundB(2, 6);
        }
        break;
    case 5:
        if (--obj->timer < 0) {
            obj->timer = 0x1E;
            obj->isActive = 0;
            obj->step++;
            func_8005E70C(obj, obj, &obj->motion.pos, &obj->spin.pos, 0x1E);
            vibrate(1, 0x58, 0x1E);
        }
        break;
    case 6:
        if (--obj->timer < 0) {
            obj->timer = 0x5A;
            obj->step++;
            func_8003B7D8(obj->node);
            setTarget(NULL);
            func_8003AE00();
            func_80128774(obj, &obj->motion.pos);
        }
        break;
    case 7:
        if (--obj->timer < 0) {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    followShip(obj, 0x14, 0x20);
    levelShip(obj, 0xF5);
    moveShip(obj);
}

FlatSprite D_801224A0 IN_RODATA = { 0x2C808080, 0x37A80000, 0x000A003F, 16128, 16191, { -384, -384 }, { 384, 384 } };

s32 D_801224BC[2] IN_RODATA = { 0xFE800180, 0x0180FE80 };

const char D_801224C4[] IN_RODATA = "(%4d)\n";

const char D_801224CC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801224DC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801224F0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80122508[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012251C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80122530[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80122548[10] IN_RODATA = {
    0x3A20A0C0, 0x3A20A0C0, 0x3A20A0C0, 0x3A20A0C0, 0x3A20A0C0, 0x3A20A0C0, 0x3A20A0C0, 0x3A20A0C0,
    0x3A105060, 0x3A000000,
};

S10TrailDef D_80122570 IN_RODATA = { 0x80122548, 0, { 0 } };

MATRIX D_80122578 IN_RODATA = { { { 0, 0, 21845 }, { 85, 0, 0 }, { 9512, 25652, 2601 } }, { 0x2C642528, 0x2C642520, 0x29642520 } };

s32 D_80122598 IN_RODATA = 10;

const char D_8012259C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801225B0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801225C8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801225DC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801225F0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80122608[96] IN_RODATA = {
    138, 0, 209, 3, 36, 254, 0, 0, 138, 0, 251, 2, 36, 254, 0, 0, 138, 0, 166, 2, 36, 254, 0, 0, 123, 0,
    113, 2, 36, 254, 0, 0, 130, 0, 67, 2, 36, 254, 0, 0, 130, 0, 208, 1, 36, 254, 0, 0, 118, 255, 209, 3,
    36, 254, 0, 0, 118, 255, 251, 2, 36, 254, 0, 0, 118, 255, 166, 2, 36, 254, 0, 0, 133, 255, 113, 2, 36,
    254, 0, 0, 126, 255, 67, 2, 36, 254, 0, 0, 126, 255, 208, 1, 36, 254, 0, 0,
};

SVECTOR D_80122668[6] IN_RODATA = {
    { 2503, 894, 0, 0 }, { 3819, 1278, 0, 0 }, { 5198, 1406, 0, 0 }, { -2503, 894, 0, 0 },
    { -3819, 1278, 0, 0 }, { -5198, 1406, 0, 0 },
};

S10RingDef D_80122698[6] IN_RODATA = {
    {
        {
            85, 85, 85, 21, 85, 85, 85, 21, 227, 56, 142, 35, 29, 199, 113, 252, 171, 170, 170, 234, 171, 170,
            170, 234,
        },
    },
    {
        {
            142, 227, 56, 14, 170, 170, 170, 10, 170, 170, 170, 10, 29, 199, 113, 252, 86, 85, 85, 245, 86, 85,
            85, 245,
        },
    },
    {
        {
            142, 227, 56, 14, 170, 170, 170, 10, 170, 170, 170, 10, 29, 199, 113, 252, 86, 85, 85, 245, 86, 85,
            85, 245,
        },
    },
    {
        {
            142, 227, 56, 14, 170, 170, 170, 10, 170, 170, 170, 10, 29, 199, 113, 252, 86, 85, 85, 245, 86, 85,
            85, 245,
        },
    },
    {
        {
            142, 227, 56, 14, 170, 170, 170, 10, 170, 170, 170, 10, 29, 199, 113, 252, 86, 85, 85, 245, 86, 85,
            85, 245,
        },
    },
    {
        {
            142, 227, 56, 14, 170, 170, 170, 10, 170, 170, 170, 10, 29, 199, 113, 252, 86, 85, 85, 245, 86, 85,
            85, 245,
        },
    },
};

S10RingDef D_80122728[5] IN_RODATA = {
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
};

S10RingDef D_801227A0[6] IN_RODATA = {
    {
        {
            85, 85, 85, 21, 85, 85, 85, 21, 85, 85, 85, 21, 29, 199, 113, 252, 171, 170, 170, 234, 29, 199, 113,
            220,
        },
    },
    {
        {
            142, 227, 56, 14, 170, 170, 170, 10, 170, 170, 170, 10, 29, 199, 113, 252, 86, 85, 85, 245, 86, 85,
            85, 245,
        },
    },
    {
        {
            142, 227, 56, 14, 170, 170, 170, 10, 170, 170, 170, 10, 29, 199, 113, 252, 86, 85, 85, 245, 86, 85,
            85, 245,
        },
    },
    {
        {
            142, 227, 56, 14, 170, 170, 170, 10, 170, 170, 170, 10, 29, 199, 113, 252, 86, 85, 85, 245, 86, 85,
            85, 245,
        },
    },
    {
        {
            142, 227, 56, 14, 170, 170, 170, 10, 170, 170, 170, 10, 29, 199, 113, 252, 86, 85, 85, 245, 86, 85,
            85, 245,
        },
    },
    {
        {
            142, 227, 56, 14, 170, 170, 170, 10, 170, 170, 170, 10, 29, 199, 113, 252, 86, 85, 85, 245, 86, 85,
            85, 245,
        },
    },
};

S10RingDef D_80122830[5] IN_RODATA = {
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
    { { 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 0, 192, 0, 0, 0, 192, 0, 0, 0, 192 } },
};

s32 D_801228A8[900] IN_RODATA = {
#include "assets/s10/D_801228A8.inc"
};

Vec3 D_801236B8 IN_RODATA = { 0, 0, 32768 };

u8 D_801236C4[20] IN_RODATA = { 192, 192, 64, 36, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 1, 0, 0, 0 };

u8 D_801236D8[12] IN_RODATA = { 0, 4, 0, 0, 64, 64, 0, 82, 15, 0, 0, 0 };

SVECTOR D_801236E4[1] IN_RODATA = { { 0, 56, 35, 0 } };

SVECTOR D_801236EC[6] IN_RODATA = {
    { 0, 0, 1536, 0 }, { 426, 0, 1590, 0 }, { 768, 0, 1426, 0 }, { 0, 0, 1536, 0 }, { -426, 0, 1590, 0 },
    { -768, 0, 1426, 0 },
};

u8 D_8012371C[16] IN_RODATA = { 255, 255, 128, 82, 30, 0, 0, 0, 5, 0, 0, 16, 0, 0, 0, 0 };

static __inline__ void drawLock(Lock *lock) {
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && lock->unk24 > 0) {
        func_80065B0C(lock->pos, &lock->pad34);
    }
}

static __inline__ void drawHullPart(S10HullPart *part) {
    if (part->isActive == 0) {
        return;
    }
    pushTranslateFar(&part->pos);
    if (isOutOfView(0x1800)) {
        popMatrix();
        return;
    }
    func_80077CE0(D_8009C010, &part->matrix);
    func_80068FEC(part->model);
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && part->lock.unk24 > 0) {
        func_80065B0C(part->lock.pos, &part->lock.pad34);
    }
}

void func_8012F434(S10Warship *obj) {
    s32 i;

    if (obj->isActive == 0) {
        return;
    }
    pushTranslateFar(&obj->motion.pos);
    if (!isOutOfView(0x1800)) {
        func_80077CE0(D_8009C010, &obj->matrix);
        func_80066718(&obj->anim);
        pushRenderTop();
        setRenderTexture(0x35, 0x28, 0xEA);
        setRenderPackedSemi((((obj->color[2].value >> 4) & 0xFF) << 16) | (((obj->color[1].value >> 4) & 0xFF) << 8) | ((obj->color[0].value >> 4) & 0xFF));
        func_8006ACD4(D_8009C03C + 0x20524, 0);
        popRenderState();
    }
    popMatrix();
    for (i = 0; i < 6; i++) {
        drawLock(&obj->locks[i]);
    }
    for (i = 0; i < 9; i++) {
        drawHullPart(&obj->parts[i]);
    }
    if (obj->flare1.z > 0) {
        if (obj->mode == 4) {
            for (i = 0; i < 5; i++) {
                func_8005D88C(&obj->points[22 + i], 0x3A80FFFF, 0x3A000000, obj->flare1.z);
            }
        } else {
            for (i = 0; i < 5; i++) {
                func_8005D88C(&obj->points[22 + i], 0x3A1080FF, 0x3A000000, obj->flare1.z);
                func_8005D88C(&obj->points[22 + i], 0x3A1080FF, 0x3A000000, obj->flare1.z);
            }
        }
    }
    if (obj->flare2.z > 0) {
        func_8005D88C(&obj->points[0], 0x3AFF10FF, 0x3A000000, obj->flare2.z);
        func_8005D88C(&obj->points[0], 0x3AFF10FF, 0x3A000000, obj->flare2.z);
    }
    func_801240A0(&D_801224A0, &obj->points[28]);
}

static __inline__ s32 randomSpread(void) {
    return (nextRandom() >> 0x10) * 0x2AAB - 0x15555555;
}

void func_8012FD18(void *arg0, Vec3 *pos, Vec3 *dir) {
    S10Homing *obj;
    Vec3 angle;
    Trail *trail;
    Vec3 *start;
    Vec3 *from;
    s32 i;

    obj = func_8007A198(arg0, sizeof(S10Homing), func_8012FFD0, func_801302E4, func_80130310);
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
    angle.x = dir->x;
    angle.y = dir->y;
    angle.z = dir->z;
    angle.z += randomSpread();
    func_80079C58(&obj->motion.speed, &D_80122578, &angle);
    obj->trail.style = (s32 *) &D_80122570;
    obj->trail.count = 0xA;
    obj->trail.index = 0;
    obj->trail.shift = D_80122570.shift;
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
    obj->glow.strength = 0x28;
    obj->glow.unk3 = 0;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = 0x400;
    obj->glow.unk18 = 1;
    obj->life = 0x40;
    obj->timer = 6;
    obj->motion.accel.x = (((D_8009C064->unk34 - obj->motion.pos.x) << 12) >> 11) - (obj->motion.speed.x >> 5);
    obj->motion.accel.y = (((D_8009C064->unk38 - obj->motion.pos.y) << 12) >> 11) - (obj->motion.speed.y >> 5);
    obj->motion.accel.z = (((D_8009C064->unk3C - obj->motion.pos.z) << 12) >> 11) - (obj->motion.speed.z >> 5);
    obj->timer--;
    obj->unk64 = 0;
    obj->unk68 = 0x5A;
}

void func_8012FFD0(S10Obj_8012FFD0_2 *arg0) {
    void *box;
    Obj20 *list;
    s32 time;
    s32 shift;
    void *pos;
    S10Obj_8012FFD0 *trail;
    Vec3 *point;

    if (arg0->unk64 == 0 && arg0->unk41 == 1) {
        pos = &arg0->pos;
        func_80064F04(arg0, (s32) pos, (s32) D_80015A24, 0x34);
        arg0->unk64 = 1;
        arg0->unk5C = 0;
        playSoundCycleB(pos, 2, 3);
    }
    if (--arg0->unk68 < 0) {
        arg0->unk64 = 1;
    }
    if (arg0->unk64 == 0) {
        time = --arg0->unk5C;
        if (time >= 8) {
            shift = arg0->unk60;
            if (time == (1 << shift)) {
                arg0->accel.x = (((D_8009C064->unk34 - arg0->pos.x) << 0xC) >> (shift * 2 - 1)) - (arg0->vel.x >> (shift - 1));
                arg0->accel.y = (((D_8009C064->unk38 - arg0->pos.y) << 0xC) >> (shift * 2 - 1)) - (arg0->vel.y >> (shift - 1));
                arg0->accel.z = (((D_8009C064->unk3C - arg0->pos.z) << 0xC) >> (shift * 2 - 1)) - (arg0->vel.z >> (shift - 1));
                arg0->unk60--;
            }
        }
        arg0->vel.x += arg0->accel.x;
        arg0->vel.y += arg0->accel.y;
        arg0->vel.z += arg0->accel.z;
        arg0->pos.x += arg0->vel.x >> 0xC;
        arg0->pos.y += arg0->vel.y >> 0xC;
        arg0->pos.z += arg0->vel.z >> 0xC;
        box = (u8 *) arg0 + 0x40;
        arg0->unk41 = 0;
        if (!(arg0->unk42 & 2)) {
            list = &D_800A7EF8;
            arg0->unk4C = list->unk10;
            list->unk10 = (s32) box;
        }
    } else if (isPast(++arg0->unk3E, arg0->unk30 - 1)) {
        TASK(arg0)->update = 0;
        return;
    }
    trail = (u8 *) arg0 + 0x2C;
    if (--arg0->unk38 < 0) {
        arg0->unk38 = (arg0->unk30 << arg0->unk3C) - 1;
    }
    point = (trail->unkC * 0xC) + trail->unk8;
    point->x = arg0->pos.x;
    point->y = arg0->pos.y;
    point->z = arg0->pos.z;
    if (func_80134284() == 0) {
        TASK(arg0)->update = 0;
    }
}







void func_801302E4(S10Obj_801302E4 *arg0) {
    func_8004B9D8(&arg0->unk2C, 0x20, *arg0->unk2C);
}

void func_80130310(S10Obj_80130310 *arg0) {
    func_8007A6BC(arg0->unk34);
}

void func_80130334(Follower *obj, Vec3 *target, s32 pull, s32 drag) {
    Vec3 d;

    d.x = target->x - obj->pos.x;
    d.y = target->y - obj->pos.y;
    d.z = target->z - obj->pos.z;
    d.x = (d.x >> 12) * pull;
    d.y = (d.y >> 12) * pull;
    d.z = (d.z >> 12) * pull;
    obj->accel.x += d.x;
    obj->accel.y += d.y;
    obj->accel.z += d.z;
    obj->vel.x += obj->accel.x;
    obj->vel.y += obj->accel.y;
    obj->vel.z += obj->accel.z;
    d.x = (obj->vel.x >> 12) * drag;
    d.y = (obj->vel.y >> 12) * drag;
    d.z = (obj->vel.z >> 12) * drag;
    obj->vel.x -= d.x;
    obj->vel.y -= d.y;
    obj->vel.z -= d.z;
    obj->pos.x += obj->vel.x;
    obj->pos.y += obj->vel.y;
    obj->pos.z += obj->vel.z;
    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    if (obj->pos.x - target->x > obj->bounds[0].x) {
        obj->pos.x = target->x + obj->bounds[0].x;
    }
    if (obj->pos.x - target->x < obj->bounds[1].x) {
        obj->pos.x = target->x + obj->bounds[1].x;
    }
    if (obj->pos.y - target->y > obj->bounds[0].y) {
        obj->pos.y = target->y + obj->bounds[0].y;
    }
    if (obj->pos.y - target->y < obj->bounds[1].y) {
        obj->pos.y = target->y + obj->bounds[1].y;
    }
    if (obj->pos.z - target->z > obj->bounds[0].z) {
        obj->pos.z = target->z + obj->bounds[0].z;
    }
    if (obj->pos.z - target->z < obj->bounds[1].z) {
        obj->pos.z = target->z + obj->bounds[1].z;
    }
}

static __inline__ void setFlag0(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit0 = 1;
}

static __inline__ void setLightSource(s32 count, Matrix *light) {
    Obj18 *render = &D_800A7D18;

    render->unk70 = count;
    render->unk74 = light;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 8 instructions are in another order or use other registers */
static __inline__ void initBossLock(S10Ringed *obj, Vec3 *pos, s32 size, s32 kind) {
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

static __inline__ void initBossGlow(S10Ringed *obj, Vec3 *pos, s32 size) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = 0;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void clearVec(Vec3 *v) {
    v->x = 0;
    v->y = 0;
    v->z = 0;
}

static __inline__ void initPart(S10RingPart *part, void *joint, void *def, void *model) {
    part->pos = joint;
    part->spin.accel.x = 0;
    part->spin.accel.y = 0;
    part->spin.accel.z = 0;
    part->spin.speed.x = 0;
    part->spin.speed.y = 0;
    part->spin.speed.z = 0;
    part->spin.pos.x = 0;
    part->spin.pos.y = 0;
    part->spin.pos.z = 0;
    part->end.x = 0;
    part->end.y = 0;
    part->end.z = 0;
    part->def = def;
    part->model = model;
}

/* sets the first render state, whatever the current one is */
static __inline__ void setBaseTexture(s32 tpage, s32 x, s32 y) {
    RenderStack *stack = &D_800A7CD0;
    s32 top = stack->top;

    stack->top = 0;
    setRenderTexture(tpage, x, y);
    setRenderPackedSemi(0x808080);
    stack->top = top;
}

static __inline__ void setFlag1(void) {
    Flags7DC0 *p = (Flags7DC0 *) &D_800A7DC0;

    p->unk10 = 0;
    p->bit1 = 1;
}

static __inline__ void initLinked2(S10RingPart *prev, S10RingPart *part, void *def, void *model) {
    initPart(part, &prev->end, def, model);
}

static __inline__ s16 lookSine(s32 index) {
    return ((S10SinTab *) 0x1F80039C)->sine[index];
}

s32 func_80130598(void *arg0) {
    S10Ringed *obj = func_8007A198(arg0, sizeof(S10Ringed), func_80130B5C, func_80130D4C, func_8013429C);
    Obj7F4 *player;
    Vec3 *tip;
    s16 *trig;
    S10RingPart *prev;
    s32 i;
    s32 j;
    s16 sine;
    s16 cosine;

    player = D_8009C064;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_801236B8.x + player->unk34;
    obj->motion.pos.y = D_801236B8.y + player->unk38;
    obj->motion.pos.z = D_801236B8.z + player->unk3C;
    D_801397C8 = (void *) obj;
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = 0;
    obj->spin.pos.y = 0;
    obj->spin.pos.z = 0;
    func_8006730C(&obj->modelA, D_8009C03C + 0x1E54);
    func_8006730C(&obj->modelB, D_8009C03C + 0x65C8);
    obj->matrix.m[0] = 0x1000;
    obj->matrix.m[1] = 0;
    obj->matrix.m[2] = 0x1000;
    obj->matrix.m[3] = 0;
    obj->matrix.m[4] = 0x1000;
    obj->matrix.t[0] = 0;
    obj->matrix.t[1] = 0;
    obj->matrix.t[2] = 0;
    for (i = 0; i < 12; i++) {
        clearVec(&obj->joints[i]);
    }
    for (i = 0; i < 6; i++) {
        clearVec(&obj->muzzles[i]);
    }
    initBossGlow(obj, &obj->motion.pos, 0x600);
    initBossLock(obj, &obj->motion.pos, 0x20000, 0x10);
    obj->lock.unk38 = 0x10;
    func_8003B7A8(obj->node, &obj->motion.pos, 0x2000);
    obj->health = 0x3A98;
    obj->isActive = 1;
    obj->hasRing = 1;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
    obj->unk1E4 = 0;
    obj->unk1E8 = 0;
    obj->unk1EC = 0;
    obj->animTimer = 0;
    sine = lookSine(0x40000000 >> 0x13);
    cosine = lookSine((0x40000000 >> 0x13) + 0x800);
    ((s16 (*)[3]) obj->light.m)[0][0] = 0x1000;
    ((s16 (*)[3]) obj->light.m)[0][1] = 0;
    ((s16 (*)[3]) obj->light.m)[0][2] = 0;
    ((s16 (*)[3]) obj->light.m)[1][0] = 0;
    ((s16 (*)[3]) obj->light.m)[1][1] = cosine;
    ((s16 (*)[3]) obj->light.m)[1][2] = -sine;
    ((s16 (*)[3]) obj->light.m)[2][0] = 0;
    ((s16 (*)[3]) obj->light.m)[2][1] = sine;
    ((s16 (*)[3]) obj->light.m)[2][2] = cosine;
    obj->light.t[0] = obj->light.t[1] = obj->light.t[2] = 0;
    setBaseTexture(0x2E, 0x28, 0xE6);
    setLightSource(5, &obj->light);
    for (j = 0; j < 6; j++) {
        initPart(&obj->ring[j], &obj->joints[j], &D_80122698[j], (void *) (D_80139760[j] + D_8009C03C));
    }
    for (j = 0; j < 5; j++) {
        initLinked2(&obj->ring[j + 5], &obj->ring[j + 6], &D_80122728[j], (void *) (D_80139760[j + 6] + D_8009C03C));
    }
    for (j = 0; j < 6; j++) {
        initPart(&obj->ring[j + 11], &obj->joints[j + 6], &D_801227A0[j], (void *) (D_80139760[j + 11] + D_8009C03C));
    }
    for (j = 0; j < 5; j++) {
        initLinked2(&obj->ring[j + 16], &obj->ring[j + 17], &D_80122830[j], (void *) (D_80139760[j + 17] + D_8009C03C));
    }
    func_80125968(&obj->trail);
    obj->phase = 0;
    obj->color = 0;
    obj->marker = 0;
    D_801397BC = 0;
    D_801397C0 = 0;
    setFlag0();
    setFlag1();
    D_801397C4 = D_801228A8[0];
    func_80049080((s32) obj, obj->health, 0);
    countSpawn();
    func_8013962C();
}
#else
INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80130598);
#endif

static __inline__ s32 isNearPlayer(S10Ringed *obj, s32 range) {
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

void func_80130B5C(S10Ringed *arg0) {
    Vec3 pull;

    func_8013157C(arg0);
    func_80133774(arg0);
    if (!isNearPlayer(arg0, 0x20000)) {
        s32 factor = 0x28;
        pull.x = D_8009C064->unk34 - arg0->motion.pos.x;
        pull.y = D_8009C064->unk38 - arg0->motion.pos.y;
        pull.z = D_8009C064->unk3C - arg0->motion.pos.z;
        pull.x *= factor;
        pull.y *= factor;
        pull.z *= factor;
        arg0->motion.accel.x += pull.x;
        arg0->motion.accel.y += pull.y;
        arg0->motion.accel.z += pull.z;
    }
    func_80078A9C(&pull, &D_8009C064->unk34, &arg0->motion.pos);
    func_80078014(&arg0->light, &pull);
    if (D_801397C4 < 0) {
        D_801397C4++;
    } else {
        s32 value;
        D_801397BC++;
        value = D_801228A8[D_801397BC];
        D_801397C4 = value;
        if (value == 0x40000000) {
            D_801397BC = 0;
            D_801397C4 = 0;
        }
    }
    if (D_801397C0 != 0 || D_801397BC >= 0x384) {
        D_801397BC = 0;
    }
}

static __inline__ void drawRingPart(S10RingPart *part) {
    Vec3 *pos = part->pos;

    pushTranslateFar(pos);
    if (!isOutOfView(0x1000)) {
        rotateMatrix(&part->spin.pos);
        func_8006D0BC(part->model, 0);
    }
    popMatrix();
}

void func_80130D4C(S10Ringed *obj) {
    s32 i;

    if (obj->isActive == 0) {
        return;
    }
    obj->color = func_80079AF4(0x2040C0, 0x208080, (getSine(obj->phase) + 0x1000) / 2);
    obj->phase += 0x2222222;
    pushTranslateFar(&obj->motion.pos);
    if (!isOutOfView(0x2000)) {
        func_80077CE0(D_8009C010, &obj->matrix);
        pushRenderTop();
        setRenderTexture(getTPage(0, 1, 0x340, 0), 0x28, 0xE4);
        setRenderColor(0x80, 0x80, 0x20);
        func_80066E88(&obj->modelA);
        func_80066E88(&obj->modelB);
        popRenderState();
    }
    popMatrix();
    if (D_800A7E90.unk8 != 0 && D_800A7D90.unk0 != 0 && obj->lock.unk24 > 0) {
        func_80065B0C(obj->lock.pos, &obj->lock.pad34);
    }
    if (obj->hasRing != 0) {
        pushRenderTop();
        setRenderTexture(getTPage(0, 1, 0x340, 0), 0x28, 0xE4);
        setRenderPacked(obj->color);
        for (i = 0; i < 22; i++) {
            drawRingPart(&obj->ring[i]);
        }
        popRenderState();
    }
    func_80125A04(&obj->trail);
}

static __inline__ s32 randomKick(void) {
    return (nextRandom() >> 0x10) * 1619 - 0x329161F;
}

static __inline__ void setRingedPosition(S10Ringed *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void advanceRinged(S10Ringed *obj) {
    {
        s32 size = obj->modelA.def->vertexCount * 12;

        if (obj->modelA.frame < obj->modelA.end - size) {
            obj->modelA.frame += size;
        }
    }
    {
        s32 size = obj->modelB.def->vertexCount * 12;

        if (obj->modelB.frame < obj->modelB.end - size) {
            obj->modelB.frame += size;
        }
    }
}

static __inline__ void linkRinged(S10Ringed *obj) {
    Lock *lock = &obj->lock;
    Glow *glow = &obj->glow;

    if (obj->isActive != 0) {
        obj->glow.unk1 = 0;
        if (!(obj->glow.unk2 & 2)) {
            Obj20 *list = &D_800A7EF8;

            obj->glow.unkC = list->unkC;
            list->unkC = (s32) glow;
        }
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
            if (lock->unk2C > 0) {
                lock->unk2C--;
            }
        }
    }
}

static __inline__ void placeMuzzles(S10Ringed *obj) {
    Matrix matrix;

    func_80078014(&matrix, &obj->ring[0].spin.pos);
    matrix.t[0] = obj->joints[0].x;
    matrix.t[1] = obj->joints[0].y;
    matrix.t[2] = obj->joints[0].z;
    placeShipLocks(&obj->muzzles[0], NULL, &D_80122668[0], NULL, 3, 0, &matrix);
    func_80078014(&matrix, &obj->ring[11].spin.pos);
    matrix.t[0] = obj->joints[6].x;
    matrix.t[1] = obj->joints[6].y;
    matrix.t[2] = obj->joints[6].z;
    placeShipLocks(&obj->muzzles[3], NULL, &D_80122668[3], NULL, 3, 0, &matrix);
}

static __inline__ s32 randomBelow6(void) {
    return (nextRandom() >> 0x10) * 6 >> 16;
}

void func_8013157C(S10Ringed *obj) {
    if (obj->health > 0) {
        switch (obj->glow.unk1) {
        case 1:
            break;
        case 2:
            func_800735E0(obj, &obj->motion.pos, D_80017058);
            playSoundCycleB(&obj->motion.pos, 1, 4);
            if (obj->health > 0) {
                setBossGauge(D_8009C054, obj->health -= obj->glow.unk6);
            } else {
                Lock *bonus = &obj->lock;

                if (obj->lock.unk30 > 0) {
                    addLockBonus(bonus);
                }
            }
            break;
        }
        switch (obj->lock.unk1) {
        case 7:
        case 8: {
            Vec3 kick;

            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04((s32) obj, (s32) &obj->motion.pos, (s32) D_8001567C, 0x1A);
            if (obj->health > 0) {
                setBossGauge(D_8009C054, obj->health -= obj->lock.damage);
            }
            kick.x = randomKick();
            kick.y = randomKick();
            kick.z = randomKick();
            obj->spin.accel.x += kick.x;
            obj->spin.accel.y += kick.y;
            obj->spin.accel.z += kick.z;
            func_8005C0A4(obj, &obj->motion.pos, D_801236C4);
            break;
        }
        }
        if (obj->health <= 0) {
            D_8009C064->unk1A0 = 1;
            obj->mode = 2;
            obj->step = 0;
        }
    }
    switch (obj->mode) {
    case 0:
        func_80131E00(obj);
        break;
    case 1:
        func_80132A3C(obj);
        break;
    case 2:
        func_8013307C(obj);
        if (TASK(obj)->update == 0) {
            return;
        }
        break;
    }
    if (obj->animTimer > 0) {
        advanceRinged(obj);
        obj->animTimer--;
    }
    func_80078014(&obj->matrix, &obj->spin.pos);
    setRingedPosition(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeShipLocks(obj->joints, NULL, D_80122608, NULL, 18, 0, &obj->matrix);
    placeMuzzles(obj);
    if (obj->isActive != 0 && obj->hasRing != 0) {
        func_80073CB0(obj, &obj->muzzles[randomBelow6()], D_801236D8);
    }
    if (obj->health > 0 && !(obj->lock.unk2 & 2)) {
        linkRinged(obj);
    }
}

/* the enemy follows a script: negative entries repeat the command before them */
static __inline__ s32 getCommand(void) {
    if (D_801228A8[D_801397BC] < 0) {
        return D_801228A8[D_801397BC - 1];
    }
    return D_801228A8[D_801397BC];
}

static __inline__ s32 randomBelow3(void) {
    return (s32) ((nextRandom() >> 0x10) * 3) >> 16;
}

static __inline__ void facePlayer(S10Ringed *obj) {
    Vec3 angle;

    func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
    obj->spin.accel.x = 0;
    obj->spin.accel.y = 0;
    obj->spin.accel.z = 0;
    obj->spin.speed.x = 0;
    obj->spin.speed.y = 0;
    obj->spin.speed.z = 0;
    obj->spin.pos.x = angle.x;
    obj->spin.pos.y = angle.y;
    obj->spin.pos.z = angle.z;
}

static __inline__ void pushRinged(S10Ringed *obj, Motion *motion, s32 factor) {
    obj->motion.speed.x += obj->motion.accel.x;
    obj->motion.speed.y += obj->motion.accel.y;
    obj->motion.speed.z += obj->motion.accel.z;
    applyDrag(motion, factor);
}

void func_80131E00(S10Ringed *obj) {
    Vec3 dir;
    Vec3 aim;
    Motion *motion;
    s32 i;

    if (getCommand() & 1) {
        obj->spin.accel.y += 0xA1D139;
    }
    if (getCommand() & 2) {
        obj->spin.accel.y += -0xA1D139;
    }
    if (getCommand() & 4) {
        obj->spin.accel.x += 0xA1D139;
    }
    if (getCommand() & 8) {
        obj->spin.accel.x += -0xA1D139;
    }
    if (getCommand() & 0x400) {
        func_80079DA8(&dir, D_801236E4, &obj->spin.pos);
        dir.x <<= 12;
        dir.y <<= 12;
        dir.z <<= 12;
        obj->motion.accel.x += dir.x;
        obj->motion.accel.y += dir.y;
        obj->motion.accel.z += dir.z;
        obj->ring[0].spin.accel.z += -0xA1D139;
        obj->ring[11].spin.accel.z += 0xA1D139;
        obj->unk1E4 = 0;
        obj->spin.accel.x += getTurn(0x40000000, obj->spin.pos.x, 0x51);
    } else if (obj->unk1E4 == 0) {
        if (obj->animTimer == 0) {
            func_80067358(&obj->modelA, D_8009C03C + 0x298D8, 0x1F);
            func_80067358(&obj->modelB, D_8009C03C + 0x2B18C, 0x1F);
            obj->animTimer = 0x1F;
        }
        obj->unk1E4 = 1;
    }
    if (getCommand() & 0x200) {
        obj->ring[0].spin.accel.z += 0xA1D139;
        obj->ring[11].spin.accel.z -= 0xA1D139;
    }
    if (getCommand() & 0x10) {
        if (obj->unk1E8 <= 0) {
            s32 i = randomBelow3();

            func_8012FD18(obj, &obj->muzzles[i], &obj->spin.pos);
            func_8012FD18(obj, &obj->muzzles[i + 3], &obj->spin.pos);
            obj->unk1E8 = 6;
            playSoundAt(&obj->motion.pos, 2, 2);
        } else {
            obj->unk1E8--;
        }
    } else {
        obj->unk1E8 = 0;
    }
    if ((getCommand() & 0x10000) || (getCommand() & 0x80000)) {
        if (obj->animTimer == 0) {
            func_80067358(&obj->modelA, D_8009C03C + 0x2719C, 0x1F);
            func_80067358(&obj->modelB, D_8009C03C + 0x28A50, 0x1F);
            obj->animTimer = 0x1F;
        }
    }
    if (getCommand() & 0x80) {
        if (obj->unk1EC <= 0) {
            gte_SetRotMatrix(&obj->matrix);
            for (i = 0; i < 6; i++) {
                gte_ldv0(&D_801236EC[i]);
                gte_rtv0();
                gte_stlvnl(&aim);
                func_80125BDC(obj, &obj->muzzles[i], &aim);
            }
            playSoundAt(&obj->motion.pos, 2, 1);
            obj->unk1EC = 6;
        } else {
            obj->unk1EC--;
        }
    } else {
        obj->unk1EC = 0;
    }
    if (getCommand() & 0x40000) {
        obj->mode = 1;
        obj->step = 0;
    }
    if (getCommand() & 0x800000) {
        func_8007897C(&aim, 0x1000, D_8009C064->unk60, D_8009C064->unk64);
        aim.x += D_8009C064->unk34;
        aim.y += D_8009C064->unk38;
        aim.z += D_8009C064->unk3C;
        obj->motion.accel.x = 0;
        obj->motion.accel.y = 0;
        obj->motion.accel.z = 0;
        obj->motion.speed.x = 0;
        obj->motion.speed.y = 0;
        obj->motion.speed.z = 0;
        obj->motion.pos.x = aim.x;
        obj->motion.pos.y = aim.y;
        obj->motion.pos.z = aim.z;
        facePlayer(obj);
    }
    motion = &obj->motion;
    func_80078A9C(&aim, &obj->motion.pos, &D_8009C064->unk34);
    obj->spin.accel.x += getTurn(aim.x, obj->spin.pos.x, 0x28);
    obj->spin.accel.y += getTurn(aim.y, obj->spin.pos.y, 0x28);
    obj->spin.accel.z += getTurn(0, obj->spin.pos.z, 0x28);
    obj->ring[0].spin.accel.z += getTurn(0, obj->ring[0].spin.pos.z, 0x51);
    obj->ring[11].spin.accel.z += getTurn(0, obj->ring[11].spin.pos.z, 0x51);
    pushRinged(obj, motion, 0xCC);
    updateSpin(&obj->spin, 0x333);
}

static __inline__ void unlockWarper(S10Ringed *obj) {
    Obj20 *list = &D_800A7EF8;
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    ((Obj18_2 *) list->unk4)->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->glow.unk1 = 0;
    obj->lock.unk1 = 0;
    obj->lock.unk2 |= 2;
}

void func_80132A3C(S10Ringed *obj) {
    Vec3 dir;
    Vec3 *pos;

    switch (obj->step) {
        case 0:
            obj->timer = 0x1E;
            obj->step++;
            playSound(2, 3);
        case 1:
            if (--obj->timer < 0) {
                obj->isActive = 0;
                unlockWarper(obj);
                func_8003B7D8(obj->node);
                obj->timer = 0x3C;
                obj->step++;
                func_8012594C((Obj14_2 *) &obj->trail, (s32) &obj->motion.pos);
            }
            break;
        case 2:
            func_80125974(&obj->trail, 0x16C1);
            if (--obj->timer < 0) {
                pos = &obj->motion.pos;
                obj->timer = 0x1E;
                obj->step++;
                func_8007897C(pos, -0x800, D_8009C064->unk60, D_8009C064->unk64);
                obj->motion.pos.x += D_8009C064->unk34;
                obj->motion.pos.y += D_8009C064->unk38;
                obj->motion.pos.z += D_8009C064->unk3C;
                obj->motion.speed.x = 0;
                obj->motion.speed.y = 0;
                obj->motion.speed.z = 0;
                obj->spin.pos.x = D_8009C064->unk8C;
                obj->spin.pos.y = D_8009C064->unk90;
                obj->spin.pos.z = D_8009C064->unk94;
                obj->spin.speed.x = 0;
                obj->spin.speed.y = 0;
                obj->spin.speed.z = 0;
                obj->isActive = 1;
                obj->lock.unk2 &= ~2;
                func_8003B7A8(obj->node, pos, 0x2000);
                func_80050A54(obj, pos, D_8012371C);
                playSound(3, 0);
                setTarget(pos);
            }
            break;
        case 3:
            func_80125974(&obj->trail, 0x16C1);
            if (--obj->timer < 0) {
                obj->timer = 0x5A;
                obj->step++;
                func_80125968((S10Obj_80125968 *) &obj->trail);
                func_8012521C(obj, &obj->motion.pos, (S10Obj_8012521C *) &obj->spin.pos);
                playSoundB(5, 2);
            }
            break;
        case 4:
            func_8007897C(&dir, -0x38E38, obj->spin.pos.x, obj->spin.pos.y);
            obj->motion.accel.x += dir.x;
            obj->motion.accel.y += dir.y;
            obj->motion.accel.z += dir.z;
            if (--obj->timer < 0) {
                obj->mode = 0;
                obj->step = 0;
            }
            break;
    }
    updateMotion(&obj->motion, 0x199);
    updateSpin(&obj->spin, 0x333);
}

u8 D_80123740[36] IN_RODATA = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 255, 255, 0, 0, 0, 0, 217, 197, 235, 255, 0, 0, 0, 0, 153,
    1, 0, 0, 226, 255, 1, 0,
};

u8 D_80123764[16] IN_RODATA = { 40, 0, 0, 0, 255, 255, 255, 98, 0, 0, 0, 0, 136, 0, 0, 0 };

SVECTOR D_80123774[10] IN_RODATA = {
    { 2464, -4972, 0, 0 }, { 314, -911, -2, 0 }, { 314, -911, -2, 0 }, { 314, -911, -2, 0 },
    { 314, -911, -2, 0 }, { -2464, -4972, 0, 0 }, { -314, -911, -2, 0 }, { -314, -911, -2, 0 },
    { -314, -911, -2, 0 }, { -314, -911, -2, 0 },
};

const char D_801237C4[] IN_RODATA = "(%4d)\n";

const char D_801237CC[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801237DC[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801237F0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80123808[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_8012381C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80123830[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 D_80123848[4] IN_RODATA = { 41, 0x62FFFFFF, 30, 136 };

s32 D_80123858[5] IN_RODATA = { 40, 0x62FFFFFF, 0, 273, 0 };

static __inline__ void unlockRinged(S10Ringed *obj) {
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    ((Obj18_2 *) (&D_800A7EF8)->unk4)->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void turnSpin(S10Ringed *obj, s32 x, s32 y, s32 z, s32 strength) {
    Vec3 turn;

    turn.x = x - obj->spin.pos.x;
    turn.y = y - obj->spin.pos.y;
    turn.z = z - obj->spin.pos.z;
    turn.x = scaleFixed(turn.x, strength);
    turn.y = scaleFixed(turn.y, strength);
    turn.z = scaleFixed(turn.z, strength);
    obj->spin.accel.x += turn.x;
    obj->spin.accel.y += turn.y;
    obj->spin.accel.z += turn.z;
}

static __inline__ void moveRinged(S10Ringed *obj) {
    updateMotion(&obj->motion, 0x199);
}

static __inline__ void spinRinged(S10Ringed *obj) {
    updateSpin(&obj->spin, 0x199);
}

void func_8013307C(S10Ringed *obj) {
    Vec3 pull;

    switch (obj->step) {
    case 0:
        obj->timer = 0x3C;
        obj->step++;
        unlockRinged(obj);
        countKill();
        D_8009C048.unk0 += 0x186A0;
        emptyGauge(D_8009C054);
        func_80076CD4();
    case 1:
        if (--obj->timer < 0) {
            obj->timer = 0x5A;
            obj->step++;
            obj->marker = func_8004EA58(obj, &obj->motion.pos, D_80123740);
            playSound(5, 0);
            setLightSource(0, NULL);
            func_80067358(&obj->modelA, D_8009C03C + 0x298D8, 0x1F);
            func_80067358(&obj->modelB, D_8009C03C + 0x2B18C, 0x1F);
            obj->animTimer = 0;
        }
        break;
    case 2: {
        pull.x = D_8009C064->unk34 - obj->motion.pos.x;
        pull.y = D_8009C064->unk38 - obj->motion.pos.y;
        pull.z = D_8009C064->unk3C - obj->motion.pos.z;
        pull.x *= 4;
        pull.y *= 4;
        pull.z *= 4;
        obj->motion.accel.x += pull.x;
        obj->motion.accel.y += pull.y;
        obj->motion.accel.z += pull.z;
        func_80078A9C(&pull, &obj->motion.pos, &D_8009C064->unk34);
        turnSpin(obj, pull.x, pull.y, pull.z, 0x28);
        if (--obj->timer < 0) {
            obj->timer = 0x5A;
            obj->hasRing = 0;
            obj->step++;
            playSoundB(5, 1);
            func_80067358(&obj->modelA, D_8009C03C + 0x2C014, 0x5B);
            obj->animTimer = 0x5B;
        }
        break;
    }
    case 3:
        if (--obj->timer == 1 && obj->marker != NULL) {
            TASK(obj->marker)->update = 0;
            return;
        }
        if (obj->timer < 0) {
            obj->step++;
            func_800579BC(D_8009C064, D_80123764);
            playSoundB(3, 0);
            func_80124728(obj, &obj->motion.pos);
            func_8003B7D8(obj->node);
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    moveRinged(obj);
    spinRinged(obj);
}

/* starts the work matrix as a uniform scale at a position */
static __inline__ void placeOnJoint(s32 scale, Vec3 *pos) {
    *(s32 *) WORK_MATRIX = scale;
    ((MatrixPair *) WORK_MATRIX)[1].xy = 0;
    ((MatrixPair *) WORK_MATRIX)[2].xy = scale;
    ((MatrixPair *) WORK_MATRIX)[3].xy = 0;
    ((MatrixPair *) WORK_MATRIX)[4].xy = scale;
    WORK_MATRIX->t[0] = pos->x;
    WORK_MATRIX->t[1] = pos->y;
    WORK_MATRIX->t[2] = pos->z;
}

/* finds the end of a segment of the ring, where the next one hangs */
static __inline__ void placeEnd(S10RingPart *part, SVECTOR *offset) {
    Vec3 *end = &part->end;

    placeOnJoint(0x1000, part->pos);
    func_80078014(WORK_ROTATION, &part->spin.pos);
    func_80077CE0(WORK_MATRIX, WORK_ROTATION);
    applyMatrix(end, offset, WORK_MATRIX);
}

void func_80133774(S10Ringed *obj) {
    func_80130334((Follower *) &obj->ring[0], &obj->spin.pos, 0x28, 0x333);
    func_80130334((Follower *) &obj->ring[1], &obj->ring[0].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[2], &obj->ring[1].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[3], &obj->ring[2].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[4], &obj->ring[3].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[5], &obj->ring[4].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[11], &obj->spin.pos, 0x28, 0x333);
    func_80130334((Follower *) &obj->ring[12], &obj->ring[11].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[13], &obj->ring[12].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[14], &obj->ring[13].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[15], &obj->ring[14].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[16], &obj->ring[15].spin.pos, 0x147, 0x666);
    func_80130334((Follower *) &obj->ring[6], &obj->ring[5].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[7], &obj->ring[6].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[8], &obj->ring[7].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[9], &obj->ring[8].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[10], &obj->ring[9].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[17], &obj->ring[16].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[18], &obj->ring[17].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[19], &obj->ring[18].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[20], &obj->ring[19].spin.pos, 0x28, 0xCC);
    func_80130334((Follower *) &obj->ring[21], &obj->ring[20].spin.pos, 0x28, 0xCC);
    placeEnd(&obj->ring[5], &D_80123774[0]);
    placeEnd(&obj->ring[6], &D_80123774[1]);
    placeEnd(&obj->ring[7], &D_80123774[2]);
    placeEnd(&obj->ring[8], &D_80123774[3]);
    placeEnd(&obj->ring[9], &D_80123774[4]);
    placeEnd(&obj->ring[16], &D_80123774[5]);
    placeEnd(&obj->ring[17], &D_80123774[6]);
    placeEnd(&obj->ring[18], &D_80123774[7]);
    placeEnd(&obj->ring[19], &D_80123774[8]);
    placeEnd(&obj->ring[20], &D_80123774[9]);
}

s32 func_80134284(void) {
    return D_801397C8->health > 0;
}

void func_8013429C(void) {
}

void func_801342A4(S10Obj_801342A4 *arg0) {
    u8 color[8];

    switch (arg0->unk0) {
    case 0:
        arg0->unk4 = 0;
        arg0->unk0++;
        func_801395C4();
    case 1:
        if (--arg0->unk4 < 0) {
            arg0->unk8 = func_80134500(arg0);
            D_8009C030->unk4C = 0x800;
            arg0->unk4 = 0x5A;
            arg0->unk0++;
        }
        break;
    case 2:
        if (--arg0->unk4 < 0) {
            func_800579BC(D_8009C064, D_80123848);
            arg0->unk4 = 0x1E;
            arg0->unk0++;
        }
        break;
    case 3:
        if (arg0->unkC > 0) {
            arg0->unkC -= 2;
            if (arg0->unkC < 0) {
                arg0->unkC = 0;
            }
            {
                s32 v = arg0->unkC;
            
                color[1] = 0;
                color[3] = 0;
                color[0] = v;
                color[2] = v;
            }
            DsMix(color);
        }
        if (--arg0->unk4 < 0) {
            func_80076CD4();
            TASK(arg0->unk8)->update = 0;
            arg0->unk8 = 0;
            arg0->unk4 = 0x18;
            arg0->unk0++;
        }
        break;
    case 4:
        if (--arg0->unk4 < 0) {
            func_800579BC(D_8009C064, D_80123858);
            func_801395DC();
            arg0->unk4 = 0x78;
            arg0->unk0++;
            D_8009C064->unk7F0 = 1;
            {
                s32 v = D_800A7E70.unk0;
            
                color[1] = 0;
                color[3] = 0;
                color[0] = v;
                color[2] = v;
            }
            DsMix(color);
            {
                RenderStack *p = &D_800A7CD0;
                __typeof__(p->states[0]) *slot = &p->states[p->top];
            
                slot->triColor = 0x26004040;
                slot->quadColor = 0x2E004040;
            }
        }
        break;
    case 5:
        if (--arg0->unk4 < 0) {
            TASK(arg0)->update = 0;
        }
        break;
    }
}

void func_801344B4(void *arg0) {
    Vec4 *p;

    p = func_8007A198(arg0, sizeof(S10Obj_801342A4), func_801342A4, 0, 0);
    p->x = 0;
    p->y = 0;
    p->z = 0;
    p->w = D_800A7E70.unk0;
}

void *func_80134500(S10Obj_801342A4 *arg0) {
    struct { s16 x; s16 y; s16 z; s32 unk8; s32 unkC; } *entry;
    s32 i;
    void *temp_v0;

    temp_v0 = func_8007A198(arg0, 0x40C, func_80134EC8, func_80134604, 0);
    for (i = 0; i < 0x40; i++) {
        entry = (void *) (i * 0x10 + (s32) temp_v0);
        entry = (void *) entry + 0xC;
        entry->x = ((nextRandom() >> 0x10) * 0x3000) >> 0x10;
        entry->y = ((nextRandom() >> 0x10) * 0x3000) >> 0x10;
        entry->z = ((nextRandom() >> 0x10) * 0x3000) >> 0x10;
        entry->unk8 = 0;
        entry->unkC = 1;
    }
    return temp_v0;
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

    gte_ldrgb(&D_80123908);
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

void func_80134604(RainField *field) {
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

void func_80134EC8(void) {
}

void func_80134ED0(void *arg0, Vec3 *arg1, s32 arg2) {
    s32 i;
    S10Body_80134ED0 *obj;

    obj = func_8007A198(arg0, sizeof(S10Body_80134ED0), func_80134FFC, func_801356E4, 0);
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->angle = arg2;
    obj->length.x = 0;
    obj->length.y = 0;
    obj->length.z = 0;
    for (i = 0; i < 5; i++) {
        copyVec(&obj->trail[i], arg1);
        setupGlow((Glow *) &obj->boxes[i], &obj->trail[i], 0x400, 0x64);
    }
    obj->touched = 0;
    obj->mode = 0;
    obj->step = 0;
    obj->timer = 0;
}

static __inline__ s32 isEven(u16 v) {
    return (v & 1) == 0;
}

static __inline__ void linkBox(HitBox *box) {
    Obj20 *list = &D_800A7EF8;

    box->unk1 = 0;
    if (!(box->unk2 & 2)) {
        box->unkC = list->unk10;
        list->unk10 = (s32) box;
    }
}

static __inline__ void moveLength(S10Body_80134ED0 *obj, s32 factor) {
    obj->length.y += obj->length.x;
    obj->length.y -= scaleFixed(obj->length.y, factor);
    obj->length.z += obj->length.y >> 12;
    obj->length.x = 0;
}

static __inline__ void scrollBy(s32 *z, s32 scroll) {
    *z += scroll;
}

void func_80134FFC(S10Body_80134ED0 *obj) {
    Vec3 dir;
    s32 i;
    s32 half;
    s16 sine;
    s16 cosine;
    TailScratch *s;
    s32 index;

    if (obj->touched == 0) {
        for (i = 0; i < 5; i++) {
            if (obj->boxes[i].unk1 != 0) {
                playBoltSoundAt(&obj->motion.pos, 1, 0xD);
                obj->touched = 1;
                break;
            }
        }
    }
    if (isEven(nextRandom() >> 0x10)) {
        dir.x = obj->trail[4].x - obj->trail[0].x;
        dir.y = obj->trail[4].y - obj->trail[0].y;
        dir.z = obj->trail[4].z - obj->trail[0].z;
        func_80050244(obj, &obj->trail[0], &dir, D_80123994);
    }
    switch (obj->step) {
    case 0:
        obj->step = 1;
        obj->timer = 7;
    case 1:
        obj->motion.accel.z -= 0x38E38;
        if (--obj->timer < 0) {
            obj->timer = 0x18;
            obj->step++;
        }
        break;
    case 2:
        obj->length.x += 0x471C7;
        if (--obj->timer < 0) {
            obj->timer = 0x78;
            obj->mode = 1;
            obj->motion.speed.x = 0;
            obj->motion.speed.y = 0;
            obj->motion.speed.z = 0;
            obj->motion.accel.x = 0;
            obj->motion.accel.y = 0;
            obj->motion.accel.z = 0;
            obj->step++;
        }
        break;
    case 3:
        obj->length.x += 0x471C7;
        if (--obj->timer < 0) {
            killTask(obj);
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    if (obj->mode == 0) {
        scrollBy(&obj->motion.pos.z, D_8009C030->unk4C);
    }
    obj->length.x -= obj->length.z * 4;
    moveLength(obj, 0x199);
    springKeep(obj->length, 0x1F00);
    s = (TailScratch *) 0x1F800000;
    index = (u32) obj->angle >> 0x13;
    sine = sineAt(index);
    cosine = sineAt(index + 0x800);
    TAIL_M02 = 0;
    TAIL_M12 = 0;
    TAIL_M20 = 0;
    TAIL_M21 = 0;
    TAIL_M22 = 0x1000;
    TAIL_CENTER_X = TAIL_CENTER_Y = TAIL_CENTER_Z = 0;
    TAIL_M00 = cosine;
    TAIL_M01 = -sine;
    TAIL_M10 = sine;
    TAIL_M11 = cosine;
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

void func_801356E4(S10Obj_801356E4 *arg0) {
    PackedVec sp10;
    PackedVec *sp10_p;
    s16 d10;
    void *temp_s1;

    temp_s1 = &arg0->unk34;
    d10 = arg0->unk6C - arg0->unk3C;
    sp10.xy = ((arg0->unk68 - arg0->unk38) << 0x10) | ((arg0->unk64 - arg0->unk34) & 0xFFFF);
    sp10.z = d10;
    sp10_p = &sp10;
    func_80059ADC(D_801239A0, temp_s1, sp10_p, 0x04000400);
    func_80059ADC(D_801239A8, temp_s1, sp10_p, 0x03000300);
}

void func_80135784(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    Vec3 sp18;
    Vec3 sp28;
    S10Obj_8012774C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S10Obj_8012774C), func_80135914, func_80135AFC, 0);
    temp_v0->unk2C = 1;
    temp_v0->unk30 = 0x14;
    temp_v0->unk3C = (void *) (&temp_v0->pos);
    temp_v0->unk40 = 0x200;
    temp_v0->unk2D = 0;
    temp_v0->unk2E = 0;
    temp_v0->unk2F = 0;
    temp_v0->unk32 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk44 = 1;
    temp_v0->accel.x = 0;
    temp_v0->accel.y = 0;
    temp_v0->accel.z = 0;
    temp_v0->vel.x = 0;
    temp_v0->vel.y = 0;
    temp_v0->vel.z = 0;
    temp_v0->pos.x = arg1->x;
    temp_v0->pos.y = arg1->y;
    temp_v0->pos.z = arg1->z;
    func_8007A030((s32) ((u8 *) temp_v0 + 0x24), -0x400, arg2->x, arg2->y);
    if (D_800A7C34 != 0) {
        func_8007897C(&sp18, 0x6AAAAA, arg2->x, arg2->y);
        temp_v0->vel.x = sp18.x;
        temp_v0->vel.y = sp18.y;
        temp_v0->vel.z = sp18.z;
        temp_v0->vel.z += D_8009C030->unk4C << 0xC;
    } else {
        func_8007897C(&sp28, 0x355555, arg2->x, arg2->y);
        temp_v0->vel.x = sp28.x;
        temp_v0->vel.y = sp28.y;
        temp_v0->vel.z = sp28.z;
        temp_v0->vel.z += D_8009C030->unk4C << 0xC;
    }
    temp_v0->unk48 = 0x5A;
    temp_v0->unk4C = 1;
}

void func_80135914(S10Obj_8012774C *arg0) {
    void *box;
    void *pos;
    Obj20 *list;
    u32 screenPos;

    if (arg0->unk4C != 0) {
        s32 scroll = D_8009C030->unk4C;
        arg0->pos.z -= scroll;
        arg0->unk4C = 0;
    }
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
    if (arg0->unk2D != 0) {
        func_800735E0(arg0, pos, (s32) D_80123A34);
        func_80028400(pos, &screenPos);
        playHitSound(screenPos, 0xF);
        killTask(arg0);
        return;
    }
    if (!isHit(D_8009C030, pos)) {
        hitWall((Motion *) arg0, &arg0->pos);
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

void func_80135AFC(S10Bullet *arg0) {
    Vec3 end;
    s32 *table = (s32 *) D_80012FB4;
    s32 damage = table[D_800A7EE0.index];

    end.x = arg0->pos.x + arg0->dir.x;
    end.y = arg0->pos.y + arg0->dir.y;
    end.z = arg0->pos.z + arg0->dir.z;
    func_800493BC(&arg0->pos, &end, 0x180, damage);
}

static __inline__ s16 sineS(u32 index) {
    return ((S10SinTab *) 0x1F80039C)->sine[index];
}

static __inline__ s16 sineX(u32 angle, s32 offset) {
    return (*(s16 **) 0x1F80039C)[(angle >> 0x13) + offset];
}

static __inline__ void initGlow(S10Orb *obj, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void initLock(S10Orb *obj, s32 size, s32 kind) {
    obj->lock.type = 4;
    obj->lock.unk1 = 0;
    obj->lock.unk2 = 0;
    obj->lock.unk3 = 0;
    obj->lock.unkC = 0;
    obj->lock.pos = &obj->motion.pos;
    obj->lock.size = size;
    obj->lock.unk18 = -0x424;
    obj->lock.unk1C = kind;
    obj->lock.owner = obj;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk38 = 1;
    obj->lock.unk3C = 1;
}

void func_80135B70(void *arg0, Vec3 *arg1, s32 *arg2, s32 arg3) {
    S10Orb *obj = func_8007A198(arg0, sizeof(S10Orb), func_80135D6C, func_80136810, 0);

    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = arg1->x;
    obj->motion.pos.y = arg1->y;
    obj->motion.pos.z = arg1->z;
    obj->center = arg1;
    obj->angle = arg2;
    obj->slot = arg3;
    obj->spot.x = sineS(((u32) ((obj->slot << 0x1D) + *obj->angle) >> 0x13) + 0x800);
    obj->spot.y = getSine((obj->slot << 0x1D) + *obj->angle);
    obj->spot.z = obj->center->z - 0x1000;
    initGlow(obj, 0x800, 0);
    initLock(obj, 0xB400, 4);
    obj->size.x = 0;
    obj->size.y = 0;
    obj->size.z = 0;
    obj->color[0].accel = 0;
    obj->color[0].speed = 0;
    obj->color[0].value = 0x800;
    obj->color[1].accel = 0;
    obj->color[1].speed = 0;
    obj->color[1].value = 0x400;
    obj->color[2].accel = 0;
    obj->color[2].speed = 0;
    obj->color[2].value = 0;
    obj->echo[0].accel = 0;
    obj->echo[0].speed = 0;
    obj->echo[0].value = 0x333;
    obj->echo[1].accel = 0;
    obj->echo[1].speed = 0;
    obj->echo[1].value = 0x333;
    obj->echo[2].accel = 0;
    obj->echo[2].speed = 0;
    obj->echo[2].value = 0x333;
    obj->health = 0xA0;
    obj->cooldown = 0;
    obj->unkF4 = 0;
    obj->unkF8 = 0;
}

static __inline__ void unlockOrb(S10Orb *obj) {
    s32 left = obj->lock.unk24 - obj->lock.unk30;

    obj->lock.unk1 = 0;
    D_800A7EE0.unk1C->unk14 -= left;
    obj->lock.unk28 = 0;
    obj->lock.unk24 = 0;
    obj->lock.unk2C = 0;
    obj->lock.unk30 = 0;
    obj->lock.unk2 |= 2;
}

static __inline__ void linkOrbGlow(S10Orb *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void linkOrbLock(S10Orb *obj) {
    Lock *lock = &obj->lock;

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
        if (lock->unk2C > 0) {
            lock->unk2C--;
        }
    }
}

static __inline__ void moveOrbSize(S10Orb *obj, s32 factor) {
    obj->size.y += obj->size.x;
    obj->size.y -= springDrag(obj->size.y, factor);
    obj->size.z += obj->size.y >> 12;
    obj->size.x = 0;
}

void func_80135D6C(S10Orb *obj) {
    Vec3 angle;
    Vec3 pull;
    s32 factor;

    if (obj->health > 0) {
        switch (obj->glow.unk1) {
        case 1:
            break;
        case 2:
            obj->color[0].accel = 0;
            obj->color[0].speed = 0;
            obj->color[0].value = 0;
            obj->color[1].accel = 0;
            obj->color[1].speed = 0;
            obj->color[1].value = 0x1000;
            obj->color[2].accel = 0;
            obj->color[2].speed = 0;
            obj->color[2].value = 0x800;
            if (obj->cooldown <= 0) {
                func_80078A9C(&angle, &obj->motion.pos, &D_8009C064->unk34);
                func_80135784(obj, &obj->motion.pos, &angle);
                playSoundAt(&obj->motion.pos, 0, 2);
                obj->cooldown = 3;
            }
            obj->health -= 2;
            break;
        }
        switch ((u8) obj->lock.unk1) {
        case 7:
        case 8:
            obj->color[0].accel = 0;
            obj->color[0].speed = 0;
            obj->color[0].value = 0x1000;
            obj->color[1].accel = 0;
            obj->color[1].speed = 0;
            obj->color[1].value = 0x800;
            obj->color[2].accel = 0;
            obj->color[2].speed = 0;
            obj->color[2].value = 0;
            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04((s32) obj, (s32) &obj->motion.pos, (s32) D_8001567C, 0x1A);
            obj->health -= obj->lock.damage;
            break;
        }
        if (func_8013924C() == 0) {
            obj->health = 0;
        }
        if (obj->health <= 0) {
            unlockOrb(obj);
            func_8005C0A4(obj, &obj->motion.pos, D_80123AC4);
            func_8005C0A4(obj, &obj->motion.pos, D_80123AD8);
            func_8005C0A4(obj, &obj->motion.pos, D_80123AEC);
            func_80064F04((s32) obj, (s32) &obj->motion.pos, (s32) D_80015A24, 0x34);
            func_80139200();
            D_8009C048.unk0 += 1000;
            TASK(obj)->update = 0;
            return;
        }
    }
    if (obj->cooldown > 0) {
        obj->cooldown--;
    }
    obj->spot.x = sineS(((u32) ((obj->slot << 0x1D) + *obj->angle) >> 0x13) + 0x800);
    obj->spot.y = sineS((u32) ((obj->slot << 0x1D) + *obj->angle) >> 0x13);
    obj->spot.z = obj->center->z - 0x1000;
    factor = 0x28;
    pull.x = obj->spot.x - obj->motion.pos.x;
    pull.y = obj->spot.y - obj->motion.pos.y;
    pull.z = obj->spot.z - obj->motion.pos.z;
    pull.x = pull.x * factor;
    pull.y = pull.y * factor;
    pull.z = pull.z * factor;
    obj->motion.accel.x += pull.x;
    obj->motion.accel.y += pull.y;
    obj->motion.accel.z += pull.z;
    updateMotion(&obj->motion, 0x199);
    scrollBy(&obj->motion.pos.z, D_8009C030->unk4C);
    obj->size.x += 0xE38E;
    moveOrbSize(obj, 0x199);
    if (isAbove(obj->size.z, 0x600)) {
        obj->size.z = 0x600;
        obj->size.y = 0;
        obj->size.x = 0;
    }
    if (obj->size.z < 0) {
        obj->size.z = 0;
        obj->size.y = 0;
        obj->size.x = 0;
    }
    obj->color[0].accel += getPull(0xB33, obj->color[0].value, 0x28);
    obj->color[1].accel += getPull(0x333, obj->color[1].value, 0x28);
    obj->color[2].accel += getPull(0x333, obj->color[2].value, 0x28);
    obj->echo[0].accel += getPull(obj->color[0].value, obj->echo[0].value, 0x28);
    obj->echo[1].accel += getPull(obj->color[1].value, obj->echo[1].value, 0x28);
    obj->echo[2].accel += getPull(obj->color[2].value, obj->echo[2].value, 0x28);
    obj->echo[0].accel += getPull(0x333, obj->echo[0].value, 0x28);
    obj->echo[1].accel += getPull(0x333, obj->echo[1].value, 0x28);
    obj->echo[2].accel += getPull(0x333, obj->echo[2].value, 0x28);
    updateSpring(&obj->color[0])
    updateSpring(&obj->color[1])
    updateSpring(&obj->color[2])
    updateSpring(&obj->echo[0])
    updateSpring(&obj->echo[1])
    updateSpring(&obj->echo[2])
    if (obj->health > 0) {
        linkOrbGlow(obj);
        linkOrbLock(obj);
    }
}

void func_80136810(S10Orb *obj) {
    s32 tpage = getTPage(0, 1, 0x140, 0x100);
    s32 clut = getClut(0x280, 0xEA);
    s32 color = 0x3A000000 | (((obj->color[2].value >> 4) & 0xFF) << 16) | (((obj->color[1].value >> 4) & 0xFF) << 8) | ((obj->color[0].value >> 4) & 0xFF);

    pushTranslateFar(&obj->motion.pos);
    if (isOutOfView(0x1000)) {
        popMatrix();
        return;
    }
    pushRenderMode(tpage, clut, 0x40, 0x4000);
    setRenderPackedSemi(color);
    func_8006ACD4(D_8009C03C + 0x20128, 0);
    popRenderState();
    popMatrix();
    func_8005D88C(&obj->motion.pos, color, 0x3A000000, obj->size.z);
    if ((D_800A7E90.unk8 != 0) && (D_800A7D90.unk0 != 0) && (obj->lock.unk24 > 0)) {
        func_80065B0C(obj->lock.pos, obj->lock.pad34);
    }
}

void func_80136C98(void *arg0, Vec3 *owner) {
    Vec3 dir;
    Trail *trail;
    s32 i;
    Vec3 *pos;
    void *start;
    S10TrailDef *def;
    S10Shot *obj;

    obj = func_8007A198(arg0, sizeof(S10Shot), func_80136EC0, func_8013736C, func_801373A8);
    obj->accel.x = 0;
    obj->accel.y = 0;
    obj->accel.z = 0;
    obj->vel.x = 0;
    obj->vel.y = 0;
    obj->vel.z = 0;
    obj->pos.x = owner->x;
    obj->pos.y = owner->y;
    obj->pos.z = owner->z;
    obj->unk24[0] = 0;
    obj->unk24[1] = 0;
    obj->unk24[2] = 0;
    obj->unk24[3] = 0;
    obj->unk24[4] = 0;
    obj->unk24[5] = 0;
    obj->rot.x = 0;
    obj->rot.y = 0;
    obj->rot.z = 0;
    dir.x = owner->x;
    dir.y = owner->y;
    dir.z = owner->z;
    if (dir.z >= D_8009C064->unk3C) {
        dir.z = -0xC00;
    } else {
        dir.z = 0xC00;
    }
    func_80078CBC(&obj->rot, &dir);
    func_8007897C(&obj->vel, 0x6AAAAA, obj->rot.x, obj->rot.y);
    obj->owner = owner;
    obj->glow.type = 1;
    start = &obj->pos;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = 0x28;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = start;
    obj->glow.size = 0x400;
    obj->glow.unk18 = 1;
    def = (S10TrailDef *) D_80012F44 + D_800A7EE0.index;
    obj->trail.style = (s32 *) def;
    obj->trail.count = 0x10;
    obj->trail.index = 0;
    obj->trail.shift = def->shift;
    obj->trail.age = 0;
    pos = start;
    trail = &obj->trail;
    obj->trail.points = func_8007A53C((0x10 << obj->trail.shift) * 0xC);
    i = 0;
    if (i < (obj->trail.count << obj->trail.shift)) {
        do {
            Vec3 *p = (Vec3 *) (i * 0xC + (s32) trail->points);
            p->x = pos->x;
            p->y = pos->y;
            p->z = pos->z;
            i++;
        } while (i < (trail->count << trail->shift));
    }
    obj->unk7C = 0;
    obj->unk80 = 0;
    obj->unk84 = 0;
    obj->unk88 = 0;
}

#ifdef NON_MATCHING
/* Equivalent, but not matching: about 24 instructions are in another order or use other registers */
static __inline__ s32 isInArea(GameState *view, void *pos) {
    if (view->unk48 == NULL) {
        return 0;
    }
    return func_800713B4(view->unk48, pos);
}

static __inline__ void hideShot(HomingShot *obj, s32 timer, s32 states) {
    obj->visible = 0;
    obj->timer = timer;
    obj->state += states;
}

static __inline__ void explodeShot(HomingShot *obj) {
    func_80064F04(obj, (s32) &obj->motion.pos, (s32) D_80015A24, 0x34);
}

/* turns a shot towards the player and points its speed that way */
static __inline__ void turnShot(HomingShot *obj, Vec3 *pos) {
    Vec3 angle;

    func_80078A9C(&angle, pos, &D_8009C064->unk34);
    obj->spin.accel.x += getTurn(angle.x, obj->spin.pos.x, 0x199);
    obj->spin.accel.y += getTurn(angle.y, obj->spin.pos.y, 0x199);
    updateSpin(&obj->spin, 0x199);
    func_8007897C(&obj->motion.speed, 0x6AAAAA, obj->spin.pos.x, obj->spin.pos.y);
}

static __inline__ void moveFreely(Motion *m) {
    s32 x = m->accel.x;
    s32 y = m->accel.y;
    s32 z = m->accel.z;

    m->accel.x = 0;
    m->accel.y = 0;
    m->accel.z = 0;
    m->speed.x += x;
    m->speed.y += y;
    m->speed.z += z;
    m->pos.x += m->speed.x >> 12;
    m->pos.y += m->speed.y >> 12;
    m->pos.z += m->speed.z >> 12;
}

/* the newest point takes the place of the oldest one */
static __inline__ void addTrailPoint(HomingShot *obj, Trail *trail) {
    Vec3 *point;

    if (--obj->trail.index < 0) {
        obj->trail.index = (obj->trail.count << obj->trail.shift) - 1;
    }
    point = (Vec3 *) (trail->index * sizeof(Vec3) + (s32) trail->points);
    point->x = obj->motion.pos.x;
    point->y = obj->motion.pos.y;
    point->z = obj->motion.pos.z;
}

/* moves all points but the newest with the scenery */
static __inline__ void scrollTrail2(HomingShot *obj, Trail *trail, s32 scroll) {
    s32 i = 0;

    if (i < obj->trail.count << obj->trail.shift) {
        do {
            if (i != trail->index) {
                Vec3 *point = (Vec3 *) (i * sizeof(Vec3) + (s32) trail->points);

                point->z += scroll;
            }
            i++;
        } while (i < trail->count << trail->shift);
    }
}

static __inline__ void showShot(HomingShot *obj) {
    Glow *glow = &obj->glow;
    Obj20 *list;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        list = &D_800A7EF8;
        obj->glow.unkC = list->unk10;
        list->unk10 = (s32) glow;
    }
}

void func_80136EC0(HomingShot *obj) {
    Vec3 *pos;

    switch (obj->state) {
    case 0:
        obj->state = 1;
        obj->timer = 6;
        obj->visible = 1;
        obj->moving = 1;
        /* fallthrough */
    case 1:
        pos = &obj->motion.pos;
        turnShot(obj, pos);
        obj->timer--;
        if ((u8) obj->glow.unk1 == 1) {
            explodeShot(obj);
            hideShot(obj, 7, 1);
        } else if (!isInArea(D_8009C030, pos)) {
            hideShot(obj, 16, 2);
        } else if (obj->timer < 0) {
            hideShot(obj, 7, 1);
        }
        break;
    case 2:
        if (!isInArea(D_8009C030, &obj->motion.pos)) {
            obj->timer = 0;
        }
        if (--obj->timer < 0) {
            obj->timer = 16;
            obj->state++;
        }
        break;
    case 3:
        obj->trail.age++;
        if (--obj->timer < 0) {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    if (obj->moving != 0) {
        moveFreely(&obj->motion);
        addTrailPoint(obj, &obj->trail);
        obj->motion.pos.z += D_8009C030->unk4C;
        scrollTrail2(obj, &obj->trail, D_8009C030->unk4C);
    }
    if (obj->visible != 0) {
        showShot(obj);
    }
}
#else
INCLUDE_ASM("asm/s10/nonmatchings/s10", func_80136EC0);
#endif

void func_8013736C(Obj8C *arg0) {
    if (arg0->unk88 != 0) {
        func_8004B9D8(&arg0->unk68, 0x10, *arg0->unk68);
    }
}

void func_801373A8(S10Obj_801373A8 *arg0) {
    func_8007A6BC(arg0->unk70);
}

static __inline__ void setupLock(Lock *lock, void *pos, s32 size, s32 on, void *owner) {
    lock->type = 4;
    lock->unk1 = 0;
    lock->unk2 = 0;
    lock->unk3 = 0;
    lock->unkC = 0;
    lock->pos = pos;
    lock->size = size;
    lock->unk18 = -0x424;
    lock->unk1C = on;
    lock->owner = owner;
    lock->unk28 = 0;
    lock->unk24 = 0;
    lock->unk2C = 0;
    lock->unk30 = 0;
    lock->unk38 = on;
    lock->unk3C = on;
}

static __inline__ void initCoreGlow(S10Core *obj, s32 size, s32 strength) {
    obj->glow.type = 1;
    obj->glow.unk1 = 0;
    obj->glow.unk2 = 0;
    obj->glow.unk3 = 0;
    obj->glow.strength = strength;
    obj->glow.unk6 = 0;
    obj->glow.unk8 = 0;
    obj->glow.unkC = 0;
    obj->glow.pos = &obj->motion.pos;
    obj->glow.size = size;
    obj->glow.unk18 = 1;
}

static __inline__ void placeLocks(Vec3 *points, Lock *locks, void *offsets, void *defs, s32 count, Matrix *m) {
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    func_80079BD0(points, offsets, count);
    if (defs != NULL) {
        func_80065954(locks, defs, count, m);
    }
}

void func_801373CC(void *arg0) {
    s32 i;
    S10Core *obj = func_8007A198(arg0, sizeof(S10Core), func_801376C4, func_80138D8C, 0);

    D_801397CC = (S10Obj_801397CC *) obj;
    obj->motion.accel.x = 0;
    obj->motion.accel.y = 0;
    obj->motion.accel.z = 0;
    obj->motion.speed.x = 0;
    obj->motion.speed.y = 0;
    obj->motion.speed.z = 0;
    obj->motion.pos.x = D_80123CFC.x;
    obj->motion.pos.y = D_80123CFC.y;
    obj->motion.pos.z = D_80123CFC.z;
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
    obj->unk4AC = 0;
    func_80078014(&obj->matrix, &obj->spin.pos);
    obj->matrix.t[0] = obj->motion.pos.x;
    obj->matrix.t[1] = obj->motion.pos.y;
    obj->matrix.t[2] = obj->motion.pos.z;
    initCoreGlow(obj, 0x800, 0);
    for (i = 0; i < 14; i++) {
        setupLock(&obj->locks[i], &obj->points[i], 0xB400, 1, obj);
    }
    placeLocks(obj->points, obj->locks, D_80123C08, D_80123C78, 14, &obj->matrix);
    func_8003B7A8(obj->node, &obj->motion.pos, 0x3000);
    obj->color[0].accel = 0;
    obj->color[0].speed = 0;
    obj->color[0].value = 0x800;
    obj->color[1].accel = 0;
    obj->color[1].speed = 0;
    obj->color[1].value = 0x1000;
    obj->color[2].accel = 0;
    obj->color[2].speed = 0;
    obj->color[2].value = 0x800;
    obj->health = 0x5DC;
    obj->visible = 1;
    obj->unk4EC = 0;
    obj->unk4F0 = 0;
    obj->unk4F4 = 0;
    obj->unk4F8 = 1;
    obj->unk4FC = 0;
    obj->unk500 = 0;
    obj->unk504 = 0;
    obj->unk508 = 0;
    obj->unk50C = 0;
    countSpawn();
    setFlag0();
    func_80049080((s32) obj, obj->health, 0);
    playSoundB(4, 4);
}

static __inline__ void linkCoreGlow(S10Core *obj) {
    Glow *glow = &obj->glow;

    obj->glow.unk1 = 0;
    if (!(obj->glow.unk2 & 2)) {
        Obj20 *list = &D_800A7EF8;

        obj->glow.unkC = list->unkC;
        list->unkC = (s32) glow;
    }
}

static __inline__ void placeCore(S10Core *obj, s32 x, s32 y, s32 z) {
    obj->matrix.t[0] = x;
    obj->matrix.t[1] = y;
    obj->matrix.t[2] = z;
}

static __inline__ void blastCore(S10Core *obj, s32 index) {
    playCoreSoundCycle(&obj->motion.pos, 2, 3);
    func_80064F04((s32) obj, (s32) &obj->points[index], (s32) D_8001567C, 0x1A);
    func_8005C0A4(obj, &obj->points[index], D_80123CE8);
    setBossGauge(D_8009C054, obj->health -= obj->locks[index].damage);
}

void func_801376C4(S10Core *obj) {
    s32 i;

    if (obj->health > 0) {
        Glow *glow = &obj->glow;

        switch (obj->glow.unk1) {
        case 2:
            func_800735E0(obj, obj->glow.unk8, D_80017058);
            playSoundCycleB((void *) glow->unk8, 1, 4);
            obj->health -= obj->glow.unk6;
            obj->unk500 = 3;
            setBossGauge(D_8009C054, obj->health);
            if (obj->health <= 0) {
                for (i = 0; i < 14; i++) {
                    rewardLock(&obj->locks[i], obj->locks[i].unk30);
                }
            }
            break;
        case 1:
            break;
        }
        for (i = 0; i < 14; i++) {
            switch (obj->locks[i].unk1) {
            case 7:
                if (obj->unk4F8 == 0) {
                    blastCore(obj, i);
                } else {
                    obj->unk4FC = 0x1E;
                    func_80136C98(obj, &obj->points[i]);
                    playHitSoundAt(&obj->points[i], 0, 0);
                }
                break;
            case 8:
                blastCore(obj, i);
                break;
            }
        }
        if (obj->health <= 0) {
            for (i = 0; i < 14; i++) {
                unlockTarget(&obj->locks[i]);
            }
            obj->unk4EC = 1;
            obj->unk4F0 = 0;
        }
    }
    switch (obj->unk4EC) {
    case 0:
        func_80137F28(obj);
        break;
    case 1:
        func_801386E4(obj);
        break;
    }
    stepChannel(obj->color[0]);
    stepChannel(obj->color[1]);
    stepChannel(obj->color[2]);
    func_80078014(&obj->matrix, &obj->spin.pos);
    placeCore(obj, obj->motion.pos.x, obj->motion.pos.y, obj->motion.pos.z);
    placeLocks(obj->points, obj->locks, D_80123C08, D_80123C78, 14, &obj->matrix);
    if (obj->health > 0) {
        linkCoreGlow(obj);
        for (i = 0; i < 14; i++) {
            linkLock(&obj->locks[i]);
        }
    }
}

static __inline__ s32 randomWait(void) {
    return ((s32) ((nextRandom() >> 0x10) * 15) >> 13) + 0x78;
}

static __inline__ void pullCore(S10Core *obj, s32 offset) {
    s32 depth = D_8009C064->unk3C + offset;

    obj->motion.accel.z += (depth - obj->motion.pos.z) * 4;
}

void func_80137F28(S10Core *obj) {
    s32 i;

    switch (obj->unk4F0) {
    case 0:
        obj->unk508 = 0;
        obj->unk4F0++;
        obj->unk4F4 = ((s32) ((nextRandom() >> 0x10) * 15) >> 15) + 0x78;
    case 1:
        pullCore(obj, 0x2000);
        if (--obj->unk4F4 < 0) {
            obj->unk4F4 = randomWait();
            obj->unk4F0++;
        }
        break;
    case 2:
        pullCore(obj, 0x3000);
        if (--obj->unk4F4 < 0) {
            obj->unk4F4 = randomWait();
            obj->unk4F0--;
        }
        break;
    }
    obj->spin.accel.x += 0x143A27;
    obj->spin.accel.y += 0x143A27;
    obj->spin.accel.z += 0x143A27;
    updateMotion(&obj->motion, 0x199);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x199);
    if (obj->unk500 > 0) {
        obj->color[0].accel += fadeTo(0xB33, obj->color[0].value, 0x333);
        obj->color[1].accel += fadeTo(0x800, obj->color[1].value, 0x333);
        obj->color[2].accel += pullBack(obj->color[2].value, 0x333);
        obj->unk500--;
    } else {
        if (obj->unk4FC > 0) {
            obj->color[0].accel += fadeTo(0x333, obj->color[0].value, 0x666);
            obj->color[1].accel += fadeTo(0xB33, obj->color[1].value, 0x666);
            obj->color[2].accel += fadeTo(0xB33, obj->color[2].value, 0x666);
            obj->unk4FC--;
        } else {
            obj->color[0].accel += pullBack(obj->color[0].value, 0x199);
        }
        obj->color[1].accel += fadeTo(0x800, obj->color[1].value, 0x199);
        obj->color[2].accel += fadeTo(0x800, obj->color[2].value, 0x199);
    }
    if (obj->health < 0x51D) {
        if (obj->unk50C > 0) {
            obj->unk50C--;
            if ((obj->unk50C & 0x1F) == 0) {
                func_80134ED0(obj, &obj->motion.pos, nextRandom());
            }
        } else if (((nextRandom() >> 0x10) & 0x7F) == 0) {
            obj->unk50C = 0x78;
        }
    }
    if (obj->unk508 > 0) {
        obj->unk508--;
    } else if (obj->health < 0x465 && obj->unk504 <= 0) {
        for (i = 0; i < 8; i++) {
            func_80135B70(obj, &obj->motion.pos, &obj->unk4AC, i);
            obj->unk504++;
        }
        playSoundAt(&obj->motion.pos, 0, 1);
    }
    obj->unk4AC += 0x2222222;
}

static __inline__ s32 randomLock(void) {
    return (s32) ((nextRandom() >> 0x10) * 7) >> 15;
}

void func_801386E4(S10Core *obj) {
    switch (obj->unk4F0) {
    case 0:
        emptyGauge(D_8009C054);
        countKill();
        D_8009C048.unk0 += 0x4E20;
        obj->unk4F0++;
        obj->unk4F4 = 0x78;
    case 1:
        pullCore(obj, -0x2000);
        obj->spin.accel.x += 0x205D0;
        obj->spin.accel.y += 0x205D0;
        obj->spin.accel.z += 0x205D0;
        if (((nextRandom() >> 0x10) & 3) == 0) {
            s32 index = randomLock();

            playSoundCycleB(&obj->motion.pos, 2, 3);
            func_80064F04((s32) obj, &obj->points[index], (s32) D_8001567C, 0x1A);
            func_8005C0A4(obj, &obj->points[index], D_80123CE8);
        }
        obj->color[0].accel += pullBack(obj->color[0].value, 4);
        obj->color[1].accel += fadeTo(0x800, obj->color[1].value, 4);
        obj->color[2].accel += fadeTo(0x800, obj->color[2].value, 4);
        if (--obj->unk4F4 < 0) {
            obj->unk4F4 = 0x96;
            obj->unk4F0++;
            clearFlag0();
        }
        break;
    case 2:
        obj->spin.accel.x += 0x28744E;
        obj->spin.accel.y += 0x28744E;
        obj->spin.accel.z += 0x28744E;
        obj->color[0].accel += fadeTo(0x1000, obj->color[0].value, 4);
        obj->color[1].accel += pullBack(obj->color[1].value, 4);
        obj->color[2].accel += pullBack(obj->color[2].value, 4);
        obj->motion.accel.z -= 0x8E38E;
        if (--obj->unk4F4 < 0) {
            obj->unk4F4 = 0x3C;
            obj->unk4F0++;
            func_8003B7D8(obj->node);
            obj->visible = 0;
        }
        break;
    case 3:
        if (--obj->unk4F4 < 0) {
            TASK(obj)->update = 0;
            return;
        }
        break;
    }
    updateMotion(&obj->motion, 0x199);
    {
        s32 scroll = D_8009C030->unk4C;

        obj->motion.pos.z += scroll;
    }
    updateSpin(&obj->spin, 0x199);
}

void func_80138D8C(S10FlareRing *obj) {
    s32 tpage = getTPage(0, 1, 0x140, 0x100);
    s32 clut = getClut(0x280, 0xEA);
    s32 i;

    if (obj->visible != 0) {
        pushTranslateFar(&obj->pos);
        if (!isOutOfView(0x1000)) {
            func_80077CE0(D_8009C010, obj->mtx);
            pushRenderMode(tpage, clut, 0x40, 0x4000);
            setRenderPackedSemi((((obj->color[2].value >> 4) & 0xFF) << 16) | (((obj->color[1].value >> 4) & 0xFF) << 8) | ((obj->color[0].value >> 4) & 0xFF));
            func_8006ACD4(D_8009C03C + 0x1FD2C, 0);
            popRenderState();
        }
        popMatrix();
        for (i = 0; i < 14; i++) {
            drawShadow(&obj->shadows[i]);
        }
        func_801240A0(&D_80123D08, &obj->pos);
    }
}

void func_80139200(void) {
    s32 temp_v0;

    temp_v0 = D_801397CC->unk504 - 1;
    D_801397CC->unk504 = temp_v0;
    if (temp_v0 <= 0) {
        if (D_800A7C34 != 0) {
            D_801397CC->unk508 = 0xF;
            return;
        }
        D_801397CC->unk508 = 0x3C;
    }
}

s32 func_8013924C(void) {
    return D_801397CC->unk4E4 > 0;
}

void func_80139264(void) {
}

void func_8013926C(void *arg0) {
    func_801373CC(arg0);
}

void func_8013928C(void *arg0) {
    func_80056ED8(arg0);
}

void func_801392AC(void *arg0) {
    func_80129014(arg0);
}

void func_801392CC(void *arg0) {
    func_801344B4(arg0);
}

void func_801392EC(void *arg0) {
    func_8012799C(arg0);
}

void func_8013930C(void *arg0) {
    func_80130598(arg0);
}

void func_8013932C(void *arg0) {
    void *temp_s1;
    Obj4C_2 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj4C_2), func_80139424, func_80139640, 0);
    temp_s1 = (u8 *) temp_v0 + 0x14;
    D_801397D0 = temp_v0;
    func_8007129C(temp_s1, (s32) D_80123E74, 1, (s32) D_80123E84, 1);
    temp_v0->unk24 = D_80123DB0;
    temp_v0->unk0 = 3;
    temp_v0->unk1 = 0;
    temp_v0->unk2 = 0;
    temp_v0->unk3 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = temp_s1;
    temp_v0->unk28 = 1;
    temp_v0->unk2C = (s32) temp_v0->unk24->distance;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = 0;
    D_8009C030->unk4C = 0x400;
    D_8009C030->unk48 = temp_s1;
    temp_v0->unk44 = 0x62081616;
    temp_v0->unk40 = 0;
    temp_v0->unk48 = 0;
}

void func_80139424(Obj4C_2 *arg0) {
    s32 (*temp_v0_2)(void *);
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    ScriptEntry *temp_s1;
    if (arg0->unk48 == 0) {
        RenderStack *p = &D_800A7CD0;
        __typeof__(p->states[0]) *slot;
        slot = &p->states[p->top];
        slot->unk4 = arg0->unk3C + 0x40;
        slot->unk6 = 0x4000;
        arg0->unk3C = (arg0->unk3C + (D_8009C030->unk4C >> 8)) & 0x7F;
    }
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

void func_801395C4(void) {
    TASK(D_801397D0)->draw = func_80139730;
}

void func_801395DC(void) {
    TASK(D_801397D0)->draw = func_80139668;
    D_8009C030->unk4C = 0;
    D_8009C030->unk48 = 0;
    D_801397D0->unk38 = 1;
    func_80063D70(D_8009C064);
}

void func_8013962C(void) {
    D_801397D0->unk48 = 1;
}

void func_80139640(s32 arg0) {
    func_80070EA8(arg0 + 0x14);
    func_80074B90(0x60000000);
}

void func_80139668(Obj4C_3 *arg0) {
    u8 *ot;
    ModeTile *prim;

    if (arg0->unk48 != 0) {
        arg0->unk44 = func_80079AF4(0x62304040, 0x62403040U, (*(s16 **) 0x1F80039C)[((u32) arg0->unk40 >> 0x13)]);
        arg0->unk40 = (u32) (arg0->unk40 + 0x02222222);
    }
    prim = (ModeTile *) D_8009C08C;
    *(s32 *) &prim->r0 = arg0->unk44;
    *(s32 *) &prim->x0 = 0;
    *(s32 *) &prim->w = 0xE00140;
    prim->tpage = 0xE1000240;
    ot = D_8009C058;
    addPrimFast(ot + 0x8C, prim, 4);
    D_8009C08C = (u8 *) (prim + 1);
}

void func_80139730(Obj4C_3 *arg0) {
    func_80070EA8((u8 *) arg0 + 0x14);
    func_80139668(arg0);
}

const char D_80123884[] IN_RODATA = "(%4d)\n";

const char D_8012388C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_8012389C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801238B0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801238C8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_801238DC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_801238F0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

CVECTOR D_80123908 IN_RODATA = { 128, 255, 255, 82 };

s32 D_8012390C IN_RODATA = 0x52000000;

const char D_80123910[] IN_RODATA = "(%4d)\n";

const char D_80123918[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80123928[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_8012393C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80123954[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80123968[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_8012397C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80123994[12] IN_RODATA = { 128, 32, 16, 78, 0, 1, 0, 0, 17, 1, 0, 0 };

u8 D_801239A0[8] IN_RODATA = { 255, 32, 16, 58, 255, 32, 16, 58 };

u8 D_801239A8[16] IN_RODATA = { 255, 128, 16, 58, 255, 128, 16, 58, 40, 37, 52, 100, 41, 10, 0, 0 };

const char D_801239B8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_801239C8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_801239DC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_801239F4[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80123A08[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80123A1C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80123A34[12] IN_RODATA = { 128, 0, 0, 0, 255, 128, 0, 82, 15, 0, 0, 0 };

const char D_80123A40[] IN_RODATA = "(%4d)\n";

const char D_80123A48[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80123A58[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80123A6C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80123A84[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80123A98[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80123AAC[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80123AC4[20] IN_RODATA = { 64, 128, 128, 34, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 32, 2, 0, 225 };

u8 D_80123AD8[20] IN_RODATA = { 96, 64, 128, 34, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 32, 2, 0, 225 };

u8 D_80123AEC[28] IN_RODATA = {
    128, 96, 64, 34, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 32, 2, 0, 225, 40, 37, 52, 100, 41, 10, 0, 0,
};

const char D_80123B08[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80123B18[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80123B2C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80123B44[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80123B58[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80123B6C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80123B84[] IN_RODATA = "(%4d)\n";

const char D_80123B8C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80123B9C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80123BB0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80123BC8[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80123BDC[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80123BF0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80123C08[112] IN_RODATA = {
    103, 253, 128, 251, 61, 3, 0, 0, 153, 2, 128, 251, 61, 3, 0, 0, 103, 253, 128, 251, 195, 252, 0, 0,
    153, 2, 129, 251, 195, 252, 0, 0, 50, 5, 0, 0, 195, 252, 0, 0, 153, 2, 128, 4, 195, 252, 0, 0, 103,
    253, 128, 4, 195, 252, 0, 0, 206, 250, 0, 0, 195, 252, 0, 0, 0, 0, 0, 0, 134, 249, 0, 0, 206, 250, 0,
    0, 61, 3, 0, 0, 103, 253, 128, 4, 61, 3, 0, 0, 153, 2, 128, 4, 61, 3, 0, 0, 0, 0, 0, 0, 122, 6, 0, 0,
    50, 5, 0, 0, 61, 3, 0, 0,
};

u8 D_80123C78[112] IN_RODATA = {
    24, 248, 77, 242, 100, 2, 0, 0, 232, 7, 77, 242, 100, 2, 0, 0, 187, 253, 85, 244, 76, 245, 0, 0, 43,
    9, 79, 244, 19, 250, 0, 0, 133, 15, 0, 0, 29, 252, 0, 0, 69, 2, 171, 11, 76, 245, 0, 0, 197, 246, 131,
    7, 79, 245, 0, 0, 82, 244, 217, 251, 228, 245, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 47, 240, 0, 0, 100, 2,
    0, 0, 24, 248, 179, 13, 100, 2, 0, 0, 232, 7, 179, 13, 100, 2, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 182, 14,
    232, 253, 237, 5, 0, 0,
};

u8 D_80123CE8[20] IN_RODATA = { 0, 128, 128, 34, 136, 0, 0, 0, 0, 2, 0, 0, 30, 0, 0, 0, 32, 2, 0, 225 };

Vec3 D_80123CFC IN_RODATA = { 0, 0, 0x00010000 };

FlatSprite D_80123D08 IN_RODATA = { 0x2C808080, 0x37A80000, 0x000A003F, 16128, 16191, { -768, -768 }, { 768, 768 } };

s32 D_80123D24[2] IN_RODATA = { 0xFD000300, 0x0300FD00 };

const char D_80123D2C[] IN_RODATA = "(%4d)\n";

const char D_80123D34[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80123D44[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80123D58[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80123D70[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80123D84[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80123D98[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80123DB0[72] IN_RODATA = {
    100, 146, 19, 128, 0, 128, 2, 0, 108, 146, 19, 128, 255, 255, 255, 255, 172, 146, 19, 128, 255, 255,
    255, 255, 204, 146, 19, 128, 255, 255, 255, 255, 236, 146, 19, 128, 255, 255, 255, 255, 140, 146, 19,
    128, 0, 0, 2, 0, 12, 147, 19, 128, 255, 255, 255, 255, 0, 0, 0, 0, 156, 255, 255, 255, 40, 37, 52,
    100, 41, 10, 0, 0,
};

const char D_80123DF8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80123E08[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80123E1C[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80123E34[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80123E48[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80123E5C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

u8 D_80123E74[16] IN_RODATA = { 0, 32, 0, 0, 160, 244, 1, 0, 0, 0, 0, 0, 128, 128, 128, 0 };

u8 D_80123E84[16] IN_RODATA = { 0, 0, 0, 0, 85, 0, 0, 0, 0, 255, 128, 82, 0, 0, 0, 0 };
