#include "common.h"
#include "main.h"

INCLUDE_ASM("asm/nonmatchings/main", func_800243E4);

void func_80024720(void *arg0) {
    s32 *task = func_8007A198(arg0, 4, func_80024758, func_800243E4, 0);

    *task = 0;
}

void func_80024758(void *arg0) {
    if (func_80076728() != 0) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80024788);

INCLUDE_ASM("asm/nonmatchings/main", func_80024C28);

void func_80024CDC(void) {
    func_80074B90(0x60000000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80024CFC);

INCLUDE_ASM("asm/nonmatchings/main", func_800251C4);

INCLUDE_ASM("asm/nonmatchings/main", func_8002538C);

INCLUDE_ASM("asm/nonmatchings/main", func_80025900);

s32 func_800259CC(void) {
    return D_800A7BF0.unk4 > 0;
}

s32 func_800259DC(void) {
    s32 i;
    s32 value;

    if (D_800A7C30.unk4 != 0) {
        return 0;
    }
    i = D_800A7AA8.unk14C;
    value = D_800A7AA8.unk164[i];
    if (i < 4 && value == D_800A7AA8.unk164[i + 1]) {
        return 1;
    }
    return 0;
}

void func_80025A40(s32 arg0) {
    D_800A7BF0.unk0 = arg0;
}

s32 func_80025A4C(void) {
    s32 i = D_800A7BF0.unk0;
    s32 stage = D_800A7D90.stage;
    s32 **rows = D_80097DB8;

    return rows[i][stage];
}

char *func_80025A84(void) {
    char *name = D_80097C68[D_800A7D90.stage];

    sprintf(D_8009C138, D_8009BB0C, name);
    return D_8009C138;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80025AD8);

s32 func_80025B9C(u32 arg0) {
    s32 ret;

    if (arg0 < 6) {
        ret = D_8009BAF8[arg0];
    } else {
        ret = 0x45;
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80025BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_80025F90);

INCLUDE_ASM("asm/nonmatchings/main", func_80026184);

void func_8002621C(Obj_8004EE5C *arg0) {
    D_8009C064->unk784 = -1;
    if (D_800A7E90.unk4 == 0) {
        D_800A7E90.unkC[1] = 1;
        D_800A7E90.unk8 = 1;
        D_800A7E90.unkC[0] = 1;
        if (D_8009C034 != NULL) {
            D_8009C034->unk68 = 0;
        }
    } else if (arg0->unk10 != 0) {
        s32 next = arg0->unk64;

        D_800A7DC0.unk0 = 0;
        D_8009C084 = next;
    }
}

void func_8002628C(void) {
    func_80024CFC(&D_8009C148);
    func_80035994(D_8009C148.unk154);
    D_8009C148.state = 0;
}

void func_800262C4(void) {
    switch (D_8009C148.state) {
    case 0:
        if (func_800251C4(&D_8009C148) != 0) {
            D_8009C148.state = 1;
        }
        break;
    case 1:
        func_80034CD8(D_8009C148.unk154);
        break;
    }
}

void func_80026328(void) {
    switch (D_8009C148.state) {
    case 0:
        func_8002538C(&D_8009C148);
        break;
    case 1:
        func_80035404(D_8009C148.unk154);
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80026380);

INCLUDE_ASM("asm/nonmatchings/main", func_800265EC);

INCLUDE_ASM("asm/nonmatchings/main", func_80026EC8);

INCLUDE_ASM("asm/nonmatchings/main", func_80026FD0);

INCLUDE_ASM("asm/nonmatchings/main", func_8002709C);

INCLUDE_ASM("asm/nonmatchings/main", func_800279F8);

void func_80027BF4(s32 arg0) {
    s32 *obj = func_8007A198(D_8009C064, 8, func_80027C44, func_800279F8, 0);

    obj[0] = arg0;
    obj[1] = 0x1000;
}

void func_80027C44(s32* arg0) {
    arg0[1] -= 0x44;
    if (arg0[1] < 0) {
        arg0[-4] = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80027C64);

INCLUDE_ASM("asm/nonmatchings/main", func_80027D5C);

INCLUDE_ASM("asm/nonmatchings/main", func_80027E68);

void func_80027F0C(s32 *timer) {
    *timer -= 7;
    if (*timer < -0x20) {
        TASK(timer)->update = 0;
    }
}

void func_80027F34(void *arg0, s32 time) {
    s32 *timer = func_8007A198(arg0, 4, func_80027F0C, func_80027C64, 0);

    *timer = time;
}

void func_80027F74(void) {
    func_80074B90(0x60000000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80027F94);

INCLUDE_ASM("asm/nonmatchings/main", func_80028030);

INCLUDE_ASM("asm/nonmatchings/main", func_800280B4);

INCLUDE_ASM("asm/nonmatchings/main", func_80028180);

INCLUDE_ASM("asm/nonmatchings/main", func_80028234);

INCLUDE_ASM("asm/nonmatchings/main", func_80028400);

INCLUDE_ASM("asm/nonmatchings/main", func_80028658);

INCLUDE_ASM("asm/nonmatchings/main", func_800286EC);

INCLUDE_ASM("asm/nonmatchings/main", func_8002938C);

INCLUDE_ASM("asm/nonmatchings/main", func_80029904);

INCLUDE_ASM("asm/nonmatchings/main", func_80029D98);

INCLUDE_ASM("asm/nonmatchings/main", func_80029F88);

INCLUDE_ASM("asm/nonmatchings/main", func_8002A388);

INCLUDE_ASM("asm/nonmatchings/main", func_8002A420);

INCLUDE_ASM("asm/nonmatchings/main", func_8002A67C);

INCLUDE_ASM("asm/nonmatchings/main", func_8002A944);

INCLUDE_ASM("asm/nonmatchings/main", func_8002AA88);

INCLUDE_ASM("asm/nonmatchings/main", func_8002ABF8);

INCLUDE_ASM("asm/nonmatchings/main", func_8002AD70);

INCLUDE_ASM("asm/nonmatchings/main", func_8002AFB8);

INCLUDE_ASM("asm/nonmatchings/main", func_8002B678);

INCLUDE_ASM("asm/nonmatchings/main", func_8002C13C);

INCLUDE_ASM("asm/nonmatchings/main", func_8002CA8C);

INCLUDE_ASM("asm/nonmatchings/main", func_8002D1E8);

INCLUDE_ASM("asm/nonmatchings/main", func_8002DC48);

INCLUDE_ASM("asm/nonmatchings/main", func_8002E6BC);

INCLUDE_ASM("asm/nonmatchings/main", func_8002EFA0);

INCLUDE_ASM("asm/nonmatchings/main", func_8002F42C);

INCLUDE_ASM("asm/nonmatchings/main", func_8002F604);

INCLUDE_ASM("asm/nonmatchings/main", func_8002F748);

INCLUDE_ASM("asm/nonmatchings/main", func_8002F814);

INCLUDE_ASM("asm/nonmatchings/main", func_8002FC30);

INCLUDE_ASM("asm/nonmatchings/main", func_8002FD8C);

INCLUDE_ASM("asm/nonmatchings/main", func_8002FE54);

INCLUDE_ASM("asm/nonmatchings/main", func_8002FF94);

INCLUDE_ASM("asm/nonmatchings/main", func_800302D4);

INCLUDE_ASM("asm/nonmatchings/main", func_80030558);

INCLUDE_ASM("asm/nonmatchings/main", func_80031818);

INCLUDE_ASM("asm/nonmatchings/main", func_80031ABC);

INCLUDE_ASM("asm/nonmatchings/main", func_80031DB0);

INCLUDE_ASM("asm/nonmatchings/main", func_80032144);

INCLUDE_ASM("asm/nonmatchings/main", func_80032414);

INCLUDE_ASM("asm/nonmatchings/main", func_80032D50);

INCLUDE_ASM("asm/nonmatchings/main", func_800334D8);

INCLUDE_ASM("asm/nonmatchings/main", func_80033C60);

INCLUDE_ASM("asm/nonmatchings/main", func_80033E28);

INCLUDE_ASM("asm/nonmatchings/main", func_80033EC4);

INCLUDE_ASM("asm/nonmatchings/main", func_80034104);

INCLUDE_ASM("asm/nonmatchings/main", func_800341C0);

INCLUDE_ASM("asm/nonmatchings/main", func_8003424C);

void func_800342FC(Controls *arg0) {
    Obj7F4 *player;

    if (arg0->unk140 > 0) {
        player = D_8009C064;
        arg0->unk140 = 0;
        arg0->unk134 = 0;
        arg0->unk150 = 0;
        arg0->unk144 = 0;
        arg0->unk148 = 0;
        arg0->unk14C = 0;
        player->unk230 = 0;
        player->unk220 = 0;
        player->unk224 = 0;
        player->unk228 = 0;
    }
}

static __inline__ void updateButton(Controls *controls, s32 held) {
    controls->button.last = controls->button.held;
    controls->button.held = held;
    if (held && controls->button.last == 0) {
        controls->button.pressed = 1;
    } else {
        controls->button.pressed = 0;
    }
    if (controls->button.held == 0 && controls->button.last != 0) {
        controls->button.released = 1;
    } else {
        controls->button.released = 0;
    }
}

static __inline__ void updateTrigger(Controls *controls, s32 held) {
    controls->trigger.last = controls->trigger.held;
    controls->trigger.held = held;
    if (held && controls->trigger.last == 0) {
        controls->trigger.pressed = 1;
    } else {
        controls->trigger.pressed = 0;
    }
}

void func_80034344(Controls *arg0) {
    updateButton(arg0, 1);
    updateTrigger(arg0, 0);
}

void func_800343A4(Controls *arg0) {
    updateButton(arg0, 0);
    updateTrigger(arg0, 0);
}

void func_800343E8(Controls *arg0) {
    updateButton(arg0, 0);
    updateTrigger(arg0, 1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_8003443C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003459C);

INCLUDE_ASM("asm/nonmatchings/main", func_80034970);

void func_80034BA4(void *arg0) {
    s32 *task = func_8007A198(arg0, 8, func_80034BE0, func_80034CB8, 0);

    task[0] = 0;
    task[1] = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80034BE0);

void func_80034CB8(void) {
    func_80074B90(0x60000000);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80034CD8);

INCLUDE_ASM("asm/nonmatchings/main", func_80035404);

INCLUDE_ASM("asm/nonmatchings/main", func_80035994);

INCLUDE_ASM("asm/nonmatchings/main", func_80035A24);

INCLUDE_ASM("asm/nonmatchings/main", func_80035AA4);

INCLUDE_ASM("asm/nonmatchings/main", func_80035B28);

INCLUDE_ASM("asm/nonmatchings/main", func_80035C9C);

INCLUDE_ASM("asm/nonmatchings/main", func_80036054);

INCLUDE_ASM("asm/nonmatchings/main", func_80036350);

INCLUDE_ASM("asm/nonmatchings/main", func_80036724);

INCLUDE_ASM("asm/nonmatchings/main", func_800369FC);

s32 func_80036ED0(void) {
    s32 i;

    for (i = 0; i < 10; i++) {
        if (D_800A7BF0.unk14 >= D_8010A058[i].unkC) {
            return i;
        }
    }
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80036F18);

INCLUDE_ASM("asm/nonmatchings/main", func_80037080);

void func_80037114(void *arg0, s32 uv, s32 size, s32 pos) {
    Obj_80037114 *style = arg0;
    SpritePacket *sprite = (SpritePacket *) D_8009C08C;
    u8 *ot;

    sprite->color = style->color;
    sprite->pos = pos;
    sprite->uv = uv;
    sprite->size = size;
    ot = D_8009C058 + (style->depth * 4 + 0x70);
    addPrimFast(ot, sprite, 4);
    D_8009C08C = (u8 *) (sprite + 1);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80037178);

INCLUDE_ASM("asm/nonmatchings/main", func_8003721C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003802C);

void func_800381D8(void *arg0, s32 arg1) {
    s32 *obj = func_8007A198(arg0, 0xC, func_80038228, func_8003802C, 0);

    obj[2] = 0x20000000;
    obj[0] = arg1;
    obj[1] = 0x40;
}

void func_80038228(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_80038230);

INCLUDE_ASM("asm/nonmatchings/main", func_800384B8);

void func_80038BAC(Obj_80038BAC *arg0) {
    func_8004B9D8(&arg0->unk24, 0x10, *arg0->unk24);
}

void func_80038BD8(Obj_80038BD8 *arg0) {
    func_8007A6BC(arg0->unk2C);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80038BFC);

INCLUDE_ASM("asm/nonmatchings/main", func_80038F68);

INCLUDE_ASM("asm/nonmatchings/main", func_80039008);

INCLUDE_ASM("asm/nonmatchings/main", func_80039128);

INCLUDE_ASM("asm/nonmatchings/main", func_80039228);

INCLUDE_ASM("asm/nonmatchings/main", func_8003A0E0);

INCLUDE_ASM("asm/nonmatchings/main", func_8003A2CC);

INCLUDE_ASM("asm/nonmatchings/main", func_8003A504);

INCLUDE_ASM("asm/nonmatchings/main", func_8003AB8C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003ACC8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003AE00);

INCLUDE_ASM("asm/nonmatchings/main", func_8003AEF0);

INCLUDE_ASM("asm/nonmatchings/main", func_8003B7A8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003B7D8);

void func_8003B880(Obj_8003B880 *arg0) {
    if (D_8009C030->unk38 == arg0) {
        D_8009C030->unk38 = NULL;
        D_8009C030->unk3C = NULL;
        D_8009C030->unk0 = D_8009C064->unk60;
        D_8009C030->unk4 = D_8009C064->unk64;
        D_8009C030->unk8 = D_8009C064->unk68;
    }
    arg0->unk8 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8003B8D8);

void func_8003B964(Vec3 *out) {
    ListNode *node = D_8009C030->unk34;

    out->x = 0;
    out->y = 0;
    out->z = 0;
    while (node != NULL) {
        func_8003A2CC(node, out);
        node = node->next;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_8003B9C4);

INCLUDE_ASM("asm/nonmatchings/main", func_8003BB34);

INCLUDE_ASM("asm/nonmatchings/main", func_8003BBD8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003BC7C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003BDCC);

INCLUDE_ASM("asm/nonmatchings/main", func_8003BF58);

INCLUDE_ASM("asm/nonmatchings/main", func_8003C0E4);

INCLUDE_ASM("asm/nonmatchings/main", func_8003C3F8);

INCLUDE_ASM("asm/nonmatchings/main", func_8003C584);

INCLUDE_ASM("asm/nonmatchings/main", func_8003C710);

INCLUDE_ASM("asm/nonmatchings/main", func_8003C91C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003CAE0);

INCLUDE_ASM("asm/nonmatchings/main", func_8003CED8);

void func_8003D0F4(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        TextState *state = &D_8009C490.states[i];

        ((TextPos *) &state->pos)->x = 0x10;
        ((TextPos *) &state->pos)->y = 0x10;
        state->unk8 = 0;
        state->unk4 = 0;
        state->color = 0x74808080;
        state->mode = 0xE100023F;
    }
    D_8009C490.depth = 0;
    D_8009C490.draw = func_8003BC7C;
}

void func_8003D158(void) {
    KeyState *keys = &D_8009C540;
    s32 i;

    keys->unk0 = 0;
    keys->unk2C = 0;
    keys->unk30 = 0;
    keys->unk34 = 0;
    keys->unk38 = 0;
    for (i = 0; i < 0x28; i++) {
        keys->unk4[i] = 0;
    }
}

void func_8003D194(s32 x, s32 y) {
    D_8009C490.states[D_8009C490.depth].pos = (y << 16) | (x & 0xFFFF);
}

static __inline__ s32 nextFrame(Obj_80065208 *arg0) {
    if (++arg0->frame >= arg0->count) {
        arg0->frame = 0;
        return 0;
    }
    return 1;
}

void func_8003D1C4(s32 x, s32 y) {
    TextPos *pos = (TextPos *) &D_8009C490.states[D_8009C490.depth].pos;

    pos->x += x;
    pos->y += y;
}

s32 func_8003D200(void) {
    return D_8009C490.states[D_8009C490.depth].pos;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8003D22C);

void func_8003D2EC(s32 color) {
    D_8009C490.states[D_8009C490.depth].color = (color & 0xFFFFFF) | (D_8009C490.states[D_8009C490.depth].color & 0xFF000000);
}

void func_8003D32C(s32 mode) {
    D_8009C490.states[D_8009C490.depth].mode = (D_8009C490.states[D_8009C490.depth].mode & ~0x60) | (mode << 5);
}

void func_8003D364(void) {
    D_8009C490.states[D_8009C490.depth].unk4 = 1;
}

void func_8003D390(void) {
    D_8009C490.states[D_8009C490.depth].unk4 = 0;
}

void func_8003D3B8(void) {
    TextState *state;
    TextState *last;

    D_8009C490.depth++;
    last = &D_8009C490.states[D_8009C490.depth - 1];
    state = &D_8009C490.states[D_8009C490.depth];
    ((TextPos *) &state->pos)->x = ((TextPos *) &last->pos)->x;
    ((TextPos *) &state->pos)->y = ((TextPos *) &last->pos)->y;
    state->unk8 = last->unk8;
    state->unk4 = last->unk4;
}

void func_8003D410(void) {
    D_8009C490.depth--;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8003D42C);

INCLUDE_ASM("asm/nonmatchings/main", func_8003D53C);

INCLUDE_ASM("asm/nonmatchings/main", func_8004014C);

INCLUDE_ASM("asm/nonmatchings/main", func_80040474);

INCLUDE_ASM("asm/nonmatchings/main", func_800406D8);

INCLUDE_ASM("asm/nonmatchings/main", func_80040790);

INCLUDE_ASM("asm/nonmatchings/main", func_80040914);

INCLUDE_ASM("asm/nonmatchings/main", func_80040A90);

INCLUDE_ASM("asm/nonmatchings/main", func_80040BC8);

INCLUDE_ASM("asm/nonmatchings/main", func_80040D44);

INCLUDE_ASM("asm/nonmatchings/main", func_80040F0C);

INCLUDE_ASM("asm/nonmatchings/main", func_800410C8);

INCLUDE_ASM("asm/nonmatchings/main", func_800412B8);

INCLUDE_ASM("asm/nonmatchings/main", func_80041474);

INCLUDE_ASM("asm/nonmatchings/main", func_800417E8);

INCLUDE_ASM("asm/nonmatchings/main", func_80041D34);

INCLUDE_ASM("asm/nonmatchings/main", func_80041EDC);

INCLUDE_ASM("asm/nonmatchings/main", func_80041FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_800420B0);

INCLUDE_ASM("asm/nonmatchings/main", func_800421C0);

INCLUDE_ASM("asm/nonmatchings/main", func_80042284);

INCLUDE_ASM("asm/nonmatchings/main", func_800423D8);

INCLUDE_ASM("asm/nonmatchings/main", func_800424D8);

INCLUDE_ASM("asm/nonmatchings/main", func_80042644);

INCLUDE_ASM("asm/nonmatchings/main", func_80042940);

INCLUDE_ASM("asm/nonmatchings/main", func_80042A04);

INCLUDE_ASM("asm/nonmatchings/main", func_80042BFC);

INCLUDE_ASM("asm/nonmatchings/main", func_80042DB0);

INCLUDE_ASM("asm/nonmatchings/main", func_80042FB0);

INCLUDE_ASM("asm/nonmatchings/main", func_80043238);

INCLUDE_ASM("asm/nonmatchings/main", func_80043468);

INCLUDE_ASM("asm/nonmatchings/main", func_80043698);

INCLUDE_ASM("asm/nonmatchings/main", func_80043A5C);

INCLUDE_ASM("asm/nonmatchings/main", func_80043CA4);

INCLUDE_ASM("asm/nonmatchings/main", func_80043DA8);

INCLUDE_ASM("asm/nonmatchings/main", func_80045078);

INCLUDE_ASM("asm/nonmatchings/main", func_80045160);

void func_80045D30(void) {
    D_8009C064->unk104 += 0xF81948B1;
    D_8009C064->unk2C8 += 0x17700000;
    D_8009C064->unk2F8 += 0x17B425ED;
    D_8009C064->unk328 += 0x17B425ED;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80045D80);

INCLUDE_ASM("asm/nonmatchings/main", func_80045ECC);

INCLUDE_ASM("asm/nonmatchings/main", func_800460DC);

INCLUDE_ASM("asm/nonmatchings/main", func_800462C8);

INCLUDE_ASM("asm/nonmatchings/main", func_80046754);

INCLUDE_ASM("asm/nonmatchings/main", func_80046EB8);

INCLUDE_ASM("asm/nonmatchings/main", func_80047214);

void func_80047714(void *arg0) {
    Obj_80047714 *obj = func_8007A198(arg0, 0x10, func_80047784, func_80047214, 0);

    obj->timer = 2;
    obj->unk0 = 0;
    obj->unk4 = 0;
    obj->unk8 = 0;
    if (D_800A7940.unk18 == 0) {
        func_800579BC(obj, D_800138B4);
    }
    func_80076CD4();
}

void func_80047784(Obj_80047714 *arg0) {
    if (--arg0->timer < 0) {
        D_800A7940.unk8 = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_800477AC);

INCLUDE_ASM("asm/nonmatchings/main", func_80047990);

INCLUDE_ASM("asm/nonmatchings/main", func_80047B10);

INCLUDE_ASM("asm/nonmatchings/main", func_80048280);

INCLUDE_ASM("asm/nonmatchings/main", func_80048340);

INCLUDE_ASM("asm/nonmatchings/main", func_80048A94);

INCLUDE_ASM("asm/nonmatchings/main", func_80049080);

void func_80049118(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_80049120);

INCLUDE_ASM("asm/nonmatchings/main", func_800492AC);

INCLUDE_ASM("asm/nonmatchings/main", func_80049340);

INCLUDE_ASM("asm/nonmatchings/main", func_800493BC);

INCLUDE_ASM("asm/nonmatchings/main", func_80049D14);

INCLUDE_ASM("asm/nonmatchings/main", func_8004A26C);

INCLUDE_ASM("asm/nonmatchings/main", func_8004A828);

INCLUDE_ASM("asm/nonmatchings/main", func_8004ADB0);

INCLUDE_ASM("asm/nonmatchings/main", func_8004B3D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8004B8CC);

INCLUDE_ASM("asm/nonmatchings/main", func_8004B9D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8004CBAC);

INCLUDE_ASM("asm/nonmatchings/main", func_8004CD58);

void func_8004CE44(void *arg0) {
    Obj_8004CE44 *obj = arg0;

    func_8007A6BC(obj->unkC);
    func_8007A6BC(obj->unk8);
}

INCLUDE_ASM("asm/nonmatchings/main", func_8004CE7C);

INCLUDE_ASM("asm/nonmatchings/main", func_8004CF44);

INCLUDE_ASM("asm/nonmatchings/main", func_8004D030);

INCLUDE_ASM("asm/nonmatchings/main", func_8004D0F0);

INCLUDE_ASM("asm/nonmatchings/main", func_8004D4C8);

INCLUDE_ASM("asm/nonmatchings/main", func_8004DBF8);

INCLUDE_ASM("asm/nonmatchings/main", func_8004E270);

INCLUDE_ASM("asm/nonmatchings/main", func_8004EA58);

INCLUDE_ASM("asm/nonmatchings/main", func_8004EC40);

void func_8004EE14(Obj_8004EE14 *arg0) {
    D_800A7D18.unk0 = arg0->pos.x;
    D_800A7D18.unk4 = arg0->pos.y;
    D_800A7D18.unk8 = arg0->pos.z;
    D_800A7D18.unkC = arg0->angle.x;
    D_800A7D18.unk10 = arg0->angle.y;
    D_800A7D18.unk14 = arg0->angle.z;
}

void func_8004EE5C(Obj_8004EE5C *arg0) {
    D_8009C064->unk784 = -1;
    if (D_800A7E90.unk4 == 0) {
        D_800A7E90.unkC[1] = 1;
        D_800A7E90.unk8 = 1;
        D_800A7E90.unkC[0] = 1;
        if (D_8009C034 != NULL) {
            D_8009C034->unk68 = 0;
        }
    } else {
        s32 next = arg0->unk48;

        D_800A7DC0.unk0 = 0;
        D_8009C084 = next;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_8004EEC0);

INCLUDE_ASM("asm/nonmatchings/main", func_80050244);

INCLUDE_ASM("asm/nonmatchings/main", func_80050448);

INCLUDE_ASM("asm/nonmatchings/main", func_80050918);

void func_80050A4C(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_80050A54);

INCLUDE_ASM("asm/nonmatchings/main", func_80050BC4);

INCLUDE_ASM("asm/nonmatchings/main", func_80050D44);

INCLUDE_ASM("asm/nonmatchings/main", func_800512B4);

INCLUDE_ASM("asm/nonmatchings/main", func_800530A8);

void func_80053184(void) {
}

void func_8005318C(Obj_8005318C *arg0) {
    SVec4 dir;

    func_80079F98(&dir, &arg0->unkC, arg0->unk8);
    func_80058558(arg0->unk0, arg0->unk4, &dir, 0x4000100);
}

INCLUDE_ASM("asm/nonmatchings/main", func_800531D4);

INCLUDE_ASM("asm/nonmatchings/main", func_800539C8);

void func_80053A88(Obj_80053A88 *arg0) {
    arg0->unk2C += arg0->unk30;
    if (--arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80053ABC);

INCLUDE_ASM("asm/nonmatchings/main", func_800546C4);

void func_80054754(void *arg0, s32 arg1, s32 *pos, s32 time) {
    Obj_80054754 *obj = func_8007A198(arg0, 0x1C, func_80054878, func_800548A0, 0);

    obj->unkC = arg1;
    obj->x = pos[0];
    obj->y = pos[1];
    obj->timer = time;
}

INCLUDE_ASM("asm/nonmatchings/main", func_800547C4);

void func_80054878(Obj_80054878 *arg0) {
    if (--arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_800548A0);

void func_80054928(Obj_80054928 *arg0) {
    if (arg0->grow > 0) {
        arg0->size += arg0->speed;
        arg0->grow--;
        return;
    }
    if (--arg0->timer <= 0 && arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80054988);

INCLUDE_ASM("asm/nonmatchings/main", func_80054A34);

INCLUDE_ASM("asm/nonmatchings/main", func_80054B34);

INCLUDE_ASM("asm/nonmatchings/main", func_80054E6C);

INCLUDE_ASM("asm/nonmatchings/main", func_80055324);

INCLUDE_ASM("asm/nonmatchings/main", func_800553BC);

INCLUDE_ASM("asm/nonmatchings/main", func_80055434);

INCLUDE_ASM("asm/nonmatchings/main", func_800555C0);

INCLUDE_ASM("asm/nonmatchings/main", func_80055698);

INCLUDE_ASM("asm/nonmatchings/main", func_80055774);

INCLUDE_ASM("asm/nonmatchings/main", func_80055AD8);

INCLUDE_ASM("asm/nonmatchings/main", func_80055BBC);

INCLUDE_ASM("asm/nonmatchings/main", func_80055D74);

void func_80055F68(void) {
    if (D_8009C034 != NULL && D_800A7E90.unk4 == 0) {
        D_8009C034->unk68 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80055F98);

INCLUDE_ASM("asm/nonmatchings/main", func_80056088);

INCLUDE_ASM("asm/nonmatchings/main", func_80056138);

void func_80056184(void) {
    StageSelection *stage = &D_800A7C30;

    D_800A7EB8.unk28 = stage->unk30;
    func_80055F98(&D_800A7EB8);
    D_800A7EB8.unk4 = stage->unk34;
    D_800A7EB8.unkC = stage->unk38;
}

u8 func_800561D8(s32 arg0) {
    return D_8001458C[arg0];
}

s32 func_800561F0(s32 arg0) {
    if (arg0 == 0) {
        return (s32) D_80096C54[D_800A7D90.stage];
    }
    if (arg0 == 1) {
        return (s32) D_80096C70[D_800A7D90.stage];
    }
    return (s32) D_8009BD48;
}

void func_80056250(s32 arg0) {
    D_800A7EB8.unk28 = arg0;
    func_80055F98(&D_800A7EB8);
}

INCLUDE_ASM("asm/nonmatchings/main", func_8005627C);

INCLUDE_ASM("asm/nonmatchings/main", func_800562F4);

INCLUDE_ASM("asm/nonmatchings/main", func_80056340);

INCLUDE_ASM("asm/nonmatchings/main", func_80056A30);

INCLUDE_ASM("asm/nonmatchings/main", func_80056ED8);

INCLUDE_ASM("asm/nonmatchings/main", func_80056FCC);

INCLUDE_ASM("asm/nonmatchings/main", func_800571B8);

s32 func_80057258(void) {
    if (D_800A7940.unkA == 0) {
        return 0;
    }
    return D_800A7940.unkC * 100 * 0x1000 / D_800A7940.unkA;
}

INCLUDE_ASM("asm/nonmatchings/main", func_800572C8);

INCLUDE_ASM("asm/nonmatchings/main", func_80057378);

void func_80057410(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_80057418);

void func_800574B0(void) {
}

void func_800574B8(void) {
}

static __inline__ void endTask(s32 arg0) {
    MainTask *task = &D_800A7940;

    task->unk4 = 1;
    task->unk14 = arg0;
}

void func_800574C0(Obj_800574C0 *arg0) {
    if (--arg0->timer < 0) {
        printf(D_80014678);
        endTask(arg0->unk4);
        TASK(arg0)->update = 0;
    }
}

void func_8005751C(Obj_800574C0 *arg0) {
    endTask(arg0->unk4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80057538);

INCLUDE_ASM("asm/nonmatchings/main", func_80057690);

INCLUDE_ASM("asm/nonmatchings/main", func_8005776C);

INCLUDE_ASM("asm/nonmatchings/main", func_800577F8);

INCLUDE_ASM("asm/nonmatchings/main", func_800578BC);

INCLUDE_ASM("asm/nonmatchings/main", func_800579BC);

INCLUDE_ASM("asm/nonmatchings/main", func_80057AF8);

void func_80057C74(Obj_80057CC8 *arg0) {
    if (arg0->unk10 != 0) {
        arg0->func(arg0);
    }
    if (arg0->done != 0) {
        TASK(arg0)->update = 0;
    }
}

void func_80057CC8(Obj_80057CC8 *arg0) {
    if (arg0->delay > 0) {
        arg0->delay--;
        return;
    }
    arg0->size += arg0->speed;
    if (arg0->size > 0x1000) {
        arg0->size = 0x1000;
        arg0->done = 1;
    }
}

void func_80057D14(Obj_80057CC8 *arg0) {
    if (arg0->size > 0) {
        arg0->size -= arg0->speed;
        if (arg0->size < 0) {
            arg0->size = 0;
        }
    } else if (--arg0->delay <= 0) {
        arg0->done = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80057D64);

INCLUDE_ASM("asm/nonmatchings/main", func_80057E38);

INCLUDE_ASM("asm/nonmatchings/main", func_80057F0C);

INCLUDE_ASM("asm/nonmatchings/main", func_80058104);

INCLUDE_ASM("asm/nonmatchings/main", func_80058300);

void func_80058534(Obj_80058534 *arg0) {
    func_8007A6BC(arg0->unk4);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80058558);

INCLUDE_ASM("asm/nonmatchings/main", func_8005911C);

INCLUDE_ASM("asm/nonmatchings/main", func_80059ADC);

INCLUDE_ASM("asm/nonmatchings/main", func_8005A5A4);

INCLUDE_ASM("asm/nonmatchings/main", func_8005AFD8);

INCLUDE_ASM("asm/nonmatchings/main", func_8005BA3C);

void func_8005C090(Obj_8005C090 *arg0, s32 arg1, s32 arg2) {
    arg0->unkC = arg1;
    arg0->unk10 = arg2;
    arg0->unk8 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8005C0A4);

INCLUDE_ASM("asm/nonmatchings/main", func_8005C2F0);

INCLUDE_ASM("asm/nonmatchings/main", func_8005C9AC);

INCLUDE_ASM("asm/nonmatchings/main", func_8005D080);

INCLUDE_ASM("asm/nonmatchings/main", func_8005D7F4);

INCLUDE_ASM("asm/nonmatchings/main", func_8005D88C);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E150);

void func_8005E1E0(void *arg0, s32 arg1, s32 *pos, s32 time) {
    Obj_80054754 *obj = func_8007A198(arg0, 0x1C, func_8005E488, func_8005E4B0, 0);

    obj->unkC = arg1;
    obj->x = pos[0];
    obj->y = pos[1];
    obj->timer = time;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8005E250);

void func_8005E2D8(void *arg0, void *pos, AnimFrame *frames, s32 count) {
    FrameAnim *obj = func_8007A198(arg0, 0x20, func_8005E538, func_8005E598, 0);

    obj->pos = pos;
    obj->frames = frames;
    obj->count = count;
    obj->timer = 0;
    obj->frame = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8005E340);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E3F4);

void func_8005E488(Obj_80054878 *arg0) {
    if (--arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_8005E4B0);

void func_8005E538(FrameAnim *arg0) {
    arg0->timer++;
    if (arg0->timer > arg0->frames[arg0->frame].time) {
        arg0->timer = 0;
        if (++arg0->frame >= arg0->count) {
            TASK(arg0)->update = 0;
        }
    }
}

void func_8005E598(FrameAnim *arg0) {
    AnimFrame *frame = &arg0->frames[arg0->frame];

    if (arg0->pos != NULL) {
        func_8005D88C(arg0->pos, frame->unk0, frame->unk4, frame->unk8);
    } else {
        func_8005D88C(arg0, frame->unk0, frame->unk4, frame->unk8);
    }
}

void func_8005E5F0(Obj_8005E5F0 *arg0) {
    if (arg0->grow > 0) {
        arg0->size += arg0->speed;
        arg0->grow--;
        return;
    }
    if (--arg0->timer <= 0 && arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_8005E650);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E70C);

INCLUDE_ASM("asm/nonmatchings/main", func_8005E9D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8005ECA4);

INCLUDE_ASM("asm/nonmatchings/main", func_8005EFC0);

INCLUDE_ASM("asm/nonmatchings/main", func_8005F2DC);

INCLUDE_ASM("asm/nonmatchings/main", func_8005F60C);

INCLUDE_ASM("asm/nonmatchings/main", func_8005FAF8);

void func_8005FFE8(Obj_8005FFE8 *arg0) {
    func_8007A6BC(arg0->unk20);
}

INCLUDE_ASM("asm/nonmatchings/main", func_8006000C);

INCLUDE_ASM("asm/nonmatchings/main", func_80060460);

INCLUDE_ASM("asm/nonmatchings/main", func_80060A60);

void func_80060F54(Obj_80060F54_2 *arg0) {
    D_8009C064->unk7F0 = 0;
    func_8007A6BC(arg0->unk794[0].unk0);
    func_8007A6BC(arg0->unk794[1].unk0);
    func_8007A6BC(arg0->unk794[2].unk0);
    func_8007A6BC(arg0->unk794[3].unk0);
    func_8007A6BC(arg0->unk794[4].unk0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80060FBC);

INCLUDE_ASM("asm/nonmatchings/main", func_8006105C);

INCLUDE_ASM("asm/nonmatchings/main", func_800613F8);

INCLUDE_ASM("asm/nonmatchings/main", func_80061598);

INCLUDE_ASM("asm/nonmatchings/main", func_80061798);

INCLUDE_ASM("asm/nonmatchings/main", func_80061850);

INCLUDE_ASM("asm/nonmatchings/main", func_80061D00);

INCLUDE_ASM("asm/nonmatchings/main", func_80062598);

INCLUDE_ASM("asm/nonmatchings/main", func_80062780);

INCLUDE_ASM("asm/nonmatchings/main", func_80062874);

INCLUDE_ASM("asm/nonmatchings/main", func_80062EE4);

void func_80062F9C(Obj_80062F9C *arg0) {
    arg0->unk48 = 2;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80062FA8);

INCLUDE_ASM("asm/nonmatchings/main", func_800630B4);

INCLUDE_ASM("asm/nonmatchings/main", func_8006398C);

INCLUDE_ASM("asm/nonmatchings/main", func_80063BE0);

void func_80063C5C(void *arg0, s32 time) {
    s32 *timer = func_8007A198(arg0, 4, func_80063D04, 0, 0);

    *timer = time;
}

void func_80063C98(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    DelayedCall *obj = func_8007A198(arg0, 0x10, func_80063D24, 0, 0);

    obj->parent = arg0;
    obj->func = (void (*)()) arg1;
    obj->arg = arg2;
    obj->timer = arg3;
}

void func_80063D04(s32 *timer) {
    if (--*timer < 0) {
        TASK(timer)->update = 0;
    }
}

void func_80063D24(DelayedCall *arg0) {
    if (--arg0->timer < 0) {
        arg0->func(arg0->parent, arg0->arg);
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80063D70);

INCLUDE_ASM("asm/nonmatchings/main", func_80063EF4);

void func_80064764(void) {
}

void func_8006476C(void *arg0, s32 arg1) {
    s32 *obj = func_8007A198(arg0, 4, func_800647B0, func_800647B8, 0);

    *obj = arg1 + 0x10;
}

void func_800647B0(void) {
}

void func_800647B8(s32 *arg0) {
    func_8006F448(*arg0, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/main", func_800647E4);

INCLUDE_ASM("asm/nonmatchings/main", func_80064934);

INCLUDE_ASM("asm/nonmatchings/main", func_80064A84);

INCLUDE_ASM("asm/nonmatchings/main", func_80064EBC);

INCLUDE_ASM("asm/nonmatchings/main", func_80064F04);

INCLUDE_ASM("asm/nonmatchings/main", func_80064FCC);

INCLUDE_ASM("asm/nonmatchings/main", func_80065094);

void func_8006514C(Obj_80065208 *arg0) {
    arg0->y += D_8009C030->unk4C / 2;
    if (nextFrame(arg0) == 0) {
        TASK(arg0)->update = 0;
    }
}

void func_800651B0(Obj_80065208 *arg0) {
    arg0->y += D_8009C030->unk4C;
    if (nextFrame(arg0) == 0) {
        TASK(arg0)->update = 0;
    }
}

void func_80065208(Obj_80065208 *arg0) {
    if (nextFrame(arg0) == 0) {
        TASK(arg0)->update = 0;
    }
}

void func_80065240(Obj_80065208 *arg0) {
    func_8004A26C(arg0->frames + arg0->frame * 36, arg0, arg0->unk18);
}

INCLUDE_ASM("asm/nonmatchings/main", main);

INCLUDE_ASM("asm/nonmatchings/main", func_800652A4);

INCLUDE_ASM("asm/nonmatchings/main", func_800654B4);

INCLUDE_ASM("asm/nonmatchings/main", func_8006557C);

INCLUDE_ASM("asm/nonmatchings/main", func_80065708);

INCLUDE_ASM("asm/nonmatchings/main", func_80065954);

INCLUDE_ASM("asm/nonmatchings/main", func_80065B0C);

void func_80065C68(Obj_80065C68 *arg0) {
    if (arg0 != NULL) {
        func_8003CAE0(D_800167B0, arg0->unk14, arg0->unk18, arg0->unk60);
    }
}

void func_80065CA0(Obj_80065CA0 *arg0) {
    if (arg0 != NULL) {
        func_8003CAE0(D_80016794, arg0->unk24, arg0->unk30, arg0->unk28, arg0->unk2C);
    }
}

void func_80065CE0(void) {
    FrameNode *node;

    for (node = D_800A7F14.first; node != NULL; node = node->next) {
        node->unk3C = node->unk38;
    }
    D_800A7F14.unk4 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80065D18);

INCLUDE_ASM("asm/nonmatchings/main", func_80065E9C);

INCLUDE_ASM("asm/nonmatchings/main", func_8006607C);

void func_800664D8(void) {
    D_800A7EF8.unk0 = 0;
    D_800A7EF8.unk4 = NULL;
    D_800A7EF8.unk8 = 0;
    D_800A7EF8.unkC = 0;
    D_800A7EF8.unk10 = NULL;
    D_800A7EF8.unk14 = 0;
    D_800A7EF8.unk18 = 0;
    D_800A7EF8.unk1C = 0;
    D_800A7EF8.unk20 = 0;
    D_800A7EF8.unk24 = 0;
    D_800A7EF8.unk28 = 0;
}

void func_80066510(void) {
    D_800A7EF8.unk0 = 0;
    D_800A7EF8.unk8 = 0;
    D_800A7EF8.unkC = 0;
    D_800A7EF8.unk10 = NULL;
    D_800A7EF8.unk14 = 0;
    D_800A7EF8.unk18 = 0;
    D_800A7EF8.unk1C = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80066538);

INCLUDE_ASM("asm/nonmatchings/main", func_80066718);

INCLUDE_ASM("asm/nonmatchings/main", func_800668F4);

INCLUDE_ASM("asm/nonmatchings/main", func_80066AD0);

INCLUDE_ASM("asm/nonmatchings/main", func_80066CAC);

INCLUDE_ASM("asm/nonmatchings/main", func_80066E88);

INCLUDE_ASM("asm/nonmatchings/main", func_80067064);

INCLUDE_ASM("asm/nonmatchings/main", func_80067244);

INCLUDE_ASM("asm/nonmatchings/main", func_8006730C);

void func_80067358(void *arg0, s32 start, s32 frames) {
    AnimRange *range = arg0;

    range->start = start;
    range->frame = start;
    range->end = start + range->anim->count * frames * 12;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8006738C);

INCLUDE_ASM("asm/nonmatchings/main", func_80067430);

INCLUDE_ASM("asm/nonmatchings/main", func_800674D0);

INCLUDE_ASM("asm/nonmatchings/main", func_80068FEC);

INCLUDE_ASM("asm/nonmatchings/main", func_8006ACD4);

INCLUDE_ASM("asm/nonmatchings/main", func_8006D0BC);

INCLUDE_ASM("asm/nonmatchings/main", func_8006F448);

INCLUDE_ASM("asm/nonmatchings/main", func_80070EA8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007129C);

INCLUDE_ASM("asm/nonmatchings/main", func_80071314);

INCLUDE_ASM("asm/nonmatchings/main", func_800713B4);

INCLUDE_ASM("asm/nonmatchings/main", func_80071444);

INCLUDE_ASM("asm/nonmatchings/main", func_800714DC);

INCLUDE_ASM("asm/nonmatchings/main", func_80071544);

void func_80071624(void *arg0, void *arg1) {
    Script *script = func_8007A198(arg0, 0x10, func_80071544, 0, 0);

    script->step = arg1;
    script->unk4 = 0;
    script->unk8 = script->step->unk4;
    script->step->func(script);
    script->unkC = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80071694);

INCLUDE_ASM("asm/nonmatchings/main", func_80071E4C);

INCLUDE_ASM("asm/nonmatchings/main", func_80071EC0);

INCLUDE_ASM("asm/nonmatchings/main", func_80071F70);

void func_800723CC(Vec3 *pos, Vec3 *angle) {
    D_800A7D18.unk0 = pos->x;
    D_800A7D18.unk4 = pos->y;
    D_800A7D18.unk8 = pos->z;
    D_800A7D18.unkC = angle->x;
    D_800A7D18.unk10 = angle->y;
    D_800A7D18.unk14 = angle->z;
    D_800A7D18.unk5C = pos->x;
    D_800A7D18.unk60 = pos->y;
    D_800A7D18.unk64 = pos->z;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80072438);

INCLUDE_ASM("asm/nonmatchings/main", func_80072520);

void func_800729F8(void *arg0) {
    s32 *obj = func_8007A198(arg0, 0xC, func_80072438, 0, 0);

    obj[0] = 0;
    obj[1] = 0;
    obj[2] = 0x15555555;
}

void func_80072A3C(s32 *arg0) {
    *arg0 = nextRandom() >> 16 << 16;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80072A88);

INCLUDE_ASM("asm/nonmatchings/main", func_800733D0);

INCLUDE_ASM("asm/nonmatchings/main", func_80073478);

INCLUDE_ASM("asm/nonmatchings/main", func_8007350C);

void func_800735A0(Obj_800735A0 *arg0) {
    arg0->size += arg0->speed;
    if (arg0->size < 0 || --arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_800735E0);

INCLUDE_ASM("asm/nonmatchings/main", func_80073720);

INCLUDE_ASM("asm/nonmatchings/main", func_80073868);

INCLUDE_ASM("asm/nonmatchings/main", func_800739AC);

INCLUDE_ASM("asm/nonmatchings/main", func_80073B30);

INCLUDE_ASM("asm/nonmatchings/main", func_80073CB0);

INCLUDE_ASM("asm/nonmatchings/main", func_80073DEC);

INCLUDE_ASM("asm/nonmatchings/main", func_800743D0);

void func_8007445C(Obj_8007445C *arg0) {
    if (--arg0->timer < -0xF) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80074484);

INCLUDE_ASM("asm/nonmatchings/main", func_80074600);

INCLUDE_ASM("asm/nonmatchings/main", func_80074708);

INCLUDE_ASM("asm/nonmatchings/main", func_8007480C);

INCLUDE_ASM("asm/nonmatchings/main", func_800748B8);

INCLUDE_ASM("asm/nonmatchings/main", func_800749D8);

INCLUDE_ASM("asm/nonmatchings/main", func_80074B08);

static __inline__ void fillScreen(s32 color, s32 pos, s32 size) {
    TILE *fill = (TILE *) D_8009C08C;
    u8 *ot;

    *(s32 *) &fill->r0 = color;
    *(s32 *) &fill->x0 = pos;
    *(s32 *) &fill->w = size;
    ot = D_8009C058;
    addPrimFast(ot + 0x8C, fill, 3);
    D_8009C08C = (u8 *) (fill + 1);
}

void func_80074B90(s32 color) {
    fillScreen(color, 0, 0xE00140);
}

void func_80074BE0(s32 color) {
    fillScreen(color, 0, 0x1E00280);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80074C30);

INCLUDE_ASM("asm/nonmatchings/main", func_80074C74);

INCLUDE_ASM("asm/nonmatchings/main", func_80074CFC);

INCLUDE_ASM("asm/nonmatchings/main", func_80074D84);

INCLUDE_ASM("asm/nonmatchings/main", func_8007512C);

INCLUDE_ASM("asm/nonmatchings/main", func_800758D8);

void func_800759C0(void) {
    D_8010A178.unk0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_800759CC);

INCLUDE_ASM("asm/nonmatchings/main", func_80075AB4);

INCLUDE_ASM("asm/nonmatchings/main", func_80075C6C);

INCLUDE_ASM("asm/nonmatchings/main", func_80075E24);

INCLUDE_ASM("asm/nonmatchings/main", func_80076324);

INCLUDE_ASM("asm/nonmatchings/main", func_80076558);

INCLUDE_ASM("asm/nonmatchings/main", func_800766A8);

INCLUDE_ASM("asm/nonmatchings/main", func_800766EC);

s32 func_80076728(void) {
    return D_8010A188.unk28;
}

s32 func_80076738(void) {
    return D_8010A188.unk2C;
}

s32 func_80076748(void) {
    return 0;
}

void func_80076750(s32 arg0, s32 arg1) {
    D_8010A188.unk0 = arg0;
    D_8010A188.unk4 = 4;
    D_8010A188.unk8 = 0;
    D_8010A188.unkC = 0;
    D_8010A188.unk10 = arg1;
    D_8010A188.unk14 = 0;
    D_8010A188.unk24 = 0;
    D_8010A188.unk28 = 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80076780);

void func_80076894(s32 *arg0) {
    s32 *p = arg0 + 1;
    s32 i;

    for (i = 0; i < *arg0; i++) {
        p = func_80076780(p);
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_800768F0);

void func_800769A4(void) {
    D_8010F1B8.unk0 = 0;
}

void func_800769B0(void) {
    D_8010F1B8.unk40 = 1;
}

INCLUDE_ASM("asm/nonmatchings/main", func_800769C0);

INCLUDE_ASM("asm/nonmatchings/main", func_80076ABC);

void func_80076BBC(void) {
    DslATV vol;
    s32 volume;

    if (D_8010F1B8.unk40 == 0) {
        D_8010F1B8.unk0 = 1;
        D_8010F1B8.unk2C = 0;
        volume = D_800A7E70.unk0;
        vol.val0 = volume;
        vol.val1 = 0;
        vol.val2 = volume;
        vol.val3 = 0;
        DsMix(&vol);
        DsCommand(0x1B, 0, 0, -1);
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80076C28);

void func_80076CD4(void) {
    DslATV vol;

    vol.val0 = 0;
    vol.val1 = 0;
    vol.val2 = 0;
    vol.val3 = 0;
    DsMix(&vol);
    DsFlush();
    D_8010F1B8.unk0 = 0;
    DsCommand(9, 0, 0, -1);
}

void func_80076D28(void) {
    CdMusic *music = &D_8010F1B8;

    DsCommand(0xD, music->unk1C, 0, -1);
    DsPacket(music->mode, &music->pos, 0x1B, 0, -1);
    music->unk3C = music->unk34;
    music->unk28++;
}

INCLUDE_ASM("asm/nonmatchings/main", func_80076D90);

void func_80076E34(u8 arg0, u8 *arg1) {
    if (arg0 == 2 && (arg1[0] & 0xE0) == 0) {
        printf(D_80018188, arg1[0]);
        func_80076D28();
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80076E80);

INCLUDE_ASM("asm/nonmatchings/main", func_80076F88);

INCLUDE_ASM("asm/nonmatchings/main", func_800770B8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007713C);

void func_800771FC(void) {
    D_8010A048.active[4] = 0;
    D_8010A048.active[5] = 0;
    func_80077528();
}

INCLUDE_ASM("asm/nonmatchings/main", func_80077228);

void func_800772BC(void) {
    Obj_8010A100 *pads = &D_8010A100;
    s32 i;

    for (i = 0; i < 2; i++) {
        pads[i].active[0] = 0;
        pads[i].active[1] = 0;
        pads[i].active[2] = 0;
        pads[i].active[3] = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_800772F4);

INCLUDE_ASM("asm/nonmatchings/main", func_80077528);

INCLUDE_ASM("asm/nonmatchings/main", func_80077908);

void func_80077994(s32 arg0) {
    D_800A7980.size = 0x57F4;
    D_800A7980.pos = 0;
    D_800A7980.data = D_800A2140;
    D_800A7980.unk20 = 0;
    D_800A7980.ended = 0;
    D_800A7980.frames = 0;
    if (arg0 == 0) {
        D_800A7980.active = 1;
        memset(D_800A7980.last, 0, 8);
    } else {
        D_800A7980.active = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_80077A00);

INCLUDE_ASM("asm/nonmatchings/main", func_80077A7C);

INCLUDE_ASM("asm/nonmatchings/main", func_80077B04);

INCLUDE_ASM("asm/nonmatchings/main", func_80077CE0);

INCLUDE_ASM("asm/nonmatchings/main", func_80077E68);

INCLUDE_ASM("asm/nonmatchings/main", func_80078014);

INCLUDE_ASM("asm/nonmatchings/main", func_80078220);

INCLUDE_ASM("asm/nonmatchings/main", func_800783CC);

void func_80078580(Obj_80078580 *arg0, s32 *angle) {
    angle[0] = -func_8007A938(arg0->unkA);
    angle[1] = func_8007A858(arg0->unk4, arg0->unk10);
    angle[2] = func_8007A858(arg0->unk6, arg0->unk8);
    func_80078014(arg0, angle);
}

INCLUDE_ASM("asm/nonmatchings/main", func_800785F0);

INCLUDE_ASM("asm/nonmatchings/main", func_8007897C);

INCLUDE_ASM("asm/nonmatchings/main", func_80078A9C);

INCLUDE_ASM("asm/nonmatchings/main", func_80078CBC);

INCLUDE_ASM("asm/nonmatchings/main", func_80078E8C);

INCLUDE_ASM("asm/nonmatchings/main", func_800790A4);

INCLUDE_ASM("asm/nonmatchings/main", func_80079270);

INCLUDE_ASM("asm/nonmatchings/main", func_800795A8);

INCLUDE_ASM("asm/nonmatchings/main", func_800796BC);

INCLUDE_ASM("asm/nonmatchings/main", func_800799AC);

INCLUDE_ASM("asm/nonmatchings/main", func_80079AF4);

INCLUDE_ASM("asm/nonmatchings/main", func_80079B48);

INCLUDE_ASM("asm/nonmatchings/main", func_80079BD0);

INCLUDE_ASM("asm/nonmatchings/main", func_80079C58);

INCLUDE_ASM("asm/nonmatchings/main", func_80079DA8);

INCLUDE_ASM("asm/nonmatchings/main", func_80079E34);

void func_80079F48(void *out, void *v, void *m) {
    gte_SetRotMatrix(m);
    gte_ldv0(v);
    gte_rtv0();
    gte_stlvnl(out);
}

INCLUDE_ASM("asm/nonmatchings/main", func_80079F98);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A030);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A104);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A198);

Task *func_8007A22C(void) {
    D_8010F200.next = NULL;
    D_8010F200.children = NULL;
    D_8010F200.update = NULL;
    D_8010F200.draw = NULL;
    D_8010F200.onDestroy = NULL;
    D_8010F200.dying = 0;
    return &D_8010F200 + 1;
}

void func_8007A254(void) {
    Task *task = D_8010F200.children;

    if (task != NULL) {
        do {
            task->update = 0;
            task = task->next;
        } while (task != NULL);
        func_8007A2B0();
        func_8007A2B0();
        func_8007A2B0();
    }
}

void *func_8007A2A4(void) {
    return &D_8010F200 + 1;
}

void func_8007A2B0(void) {
    Task *root = &D_8010F200;
    Task **list = &root->children;

    if (*list != NULL) {
        func_8007A360(list);
    }
}

void func_8007A2E8(void) {
    Task *root = &D_8010F200;
    Task **list = &root->children;

    if (*list != NULL) {
        func_8007A440(list);
    }
}

s32 func_8007A320(void) {
    s32 count = 0;
    Task *root = &D_8010F200;
    Task **list = &root->children;

    if (*list != NULL) {
        func_8007A4B4(list, &count);
    }
    return count;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007A360);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A440);

void func_8007A4B4(Task **list, s32 *count) {
    Task *task = *list;

    do {
        (*count)++;
        if (task->children != NULL) {
            func_8007A4B4(&task->children, count);
        }
        task = task->next;
    } while (task != NULL);
}

void func_8007A518(void *start, s32 end) {
    HeapBlock *block = start;

    D_8010F220.first = block;
    D_8010F220.unk4 = 0;
    block->next = NULL;
    block->size = end - (s32) start;
    D_8010F220.free = block;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007A53C);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A5F0);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A6BC);

s32 func_8007A77C(void) {
    HeapBlock *block = D_8010F220.first;
    HeapBlock *next;
    s32 count = 0;

    if (block != NULL) {
        do {
            next = block->next;
            count++;
            block = next;
        } while (next != NULL);
    }
    return count;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007A7A8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A7D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A858);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A938);

INCLUDE_ASM("asm/nonmatchings/main", func_8007A9B0);

void printf() {
}

void func_8007AAA8(void) {
}

void puts(void) {
}

void func_8007AAB8(void) {
}

void func_8007AAC0(void) {
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007AAC8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007ABA4);

INCLUDE_ASM("asm/nonmatchings/main", func_8007AF5C);

INCLUDE_ASM("asm/nonmatchings/main", func_8007B184);

void func_8007B724(Obj_8007B724 *arg0) {
    Vec3 *view = (Vec3 *) D_800A7D24;

    view->x = arg0->unk3C.x;
    view->y = arg0->unk3C.y;
    view->z = arg0->unk3C.z;
    func_80074B90(0x60000000);
}

void func_8007B764(Obj_8007B790 *arg0) {
    func_8004B9D8(&arg0->unk48, 0x10, *arg0->unk48);
}

void func_8007B790(Obj_8007B790 *arg0) {
    func_8007A6BC(arg0->unk50);
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007B7B4);

INCLUDE_ASM("asm/nonmatchings/main", func_8007B868);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BBC8);

void func_8007BC70(void *arg0) {
    Obj_8007B7B4 *obj = func_8007A198(arg0, 0x100, func_8007BCD0, func_8007BD14, 0);
    s32 i;

    for (i = 0; i < 0x20; i++) {
        func_8007B7B4(&obj[i]);
    }
}

void func_8007BCD0(Obj_8007B7B4 *arg0) {
    s32 i;

    for (i = 0; i < 0x20; i++) {
        func_8007B868(&arg0[i]);
    }
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007BD14);

s32 func_8007BDB4(char *name) {
    void *data = func_8007A53C(0x18);

    func_8007C1C0(name, data, 0x18);
    return strcmp(D_80023480, data);
}

s32 func_8007BE00(char *name) {
    s32 *data = func_8007A53C(0x19);
    s32 ret;

    func_8007C1C0(name, data, 0x18);
    ret = data[4];
    func_8007A6BC(data);
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007BE50);

INCLUDE_ASM("asm/nonmatchings/main", func_8007BEE8);

s32 func_8007BF90(void *arg0, s32 arg1, s32 mode) {
    s32 ret = 0;

    switch (mode) {
    case 0:
        ret = arg1;
        break;
    case 1:
        ret = func_8007C044(arg0, arg1);
        break;
    }
    return ret;
}

s32 func_8007BFD8(void *arg0, s32 size, void *src, s32 mode) {
    s32 ret = 0;

    switch (mode) {
    case 0:
        memcpy(src, arg0, size);
        ret = size;
        break;
    case 1:
        ret = func_8007C0D0(arg0, src);
        break;
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007C044);

INCLUDE_ASM("asm/nonmatchings/main", func_8007C0D0);

int func_8007C1C0(char *name, u_long *addr, int mode) {
    return DsReadFile(name, addr, mode);
}

void func_8007C1E0(void) {
}

s32 func_8007C1E8(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/main", func_8007C1F0);

INCLUDE_ASM("asm/nonmatchings/main", func_8007C370);

INCLUDE_ASM("asm/nonmatchings/main", func_8007C4D8);

INCLUDE_ASM("asm/nonmatchings/main", func_8007C58C);

s32 func_8007C628(SaveData *arg0) {
    return func_8007C698(arg0->words, 0x162A) == arg0->checksum;
}

s32 func_8007C660(void *arg0) {
    SaveHeader *save = arg0;

    return func_8007C698(save->words, 0x44) == save->checksum;
}

s32 func_8007C698(s32 *words, s32 count) {
    s32 sum;
    s32 i;

    for (i = 0, sum = 0; i < count; i++) {
        sum += words[i];
    }
    return sum;
}

void func_8007C6C4(SaveData *arg0) {
    s32 count = 0x162A;
    s32 *words = arg0->words;
    s32 i;
    s32 sum;

    for (sum = 0, i = 0; i < count; i++) {
        sum += *words++;
    }
    arg0->checksum = sum;
}

void func_8007C6F4(SaveHeader *arg0) {
    s32 count = 0x44;
    s32 *words = arg0->words;
    s32 i;
    s32 sum;

    for (sum = 0, i = 0; i < count; i++) {
        sum += *words++;
    }
    arg0->checksum = sum;
}
