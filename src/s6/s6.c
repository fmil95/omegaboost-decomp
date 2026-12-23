#include "common.h"
#include "s6.h"

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80122378);

void func_80122538(void) {
    func_80067244(&D_801206C8, 0x33, D_8009C03C);
    setMainTask(func_80122378);
}

void func_80122598(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801226A8, func_801227B0, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 0x14;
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

void func_801226A8(Obj4C *arg0) {
    void *pos = &arg0->pos;
    void *box = &arg0->unk30;
    Obj14 *list;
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
        func_800735E0(arg0, pos, D_80120834);
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk2C < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2)) {
        list = D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = box;
    }
}

void func_801227B0(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_80120840, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_80120848, temp_s1, temp_s0, 0x02000200);
}

void *func_80122818(void *arg0, s32 arg1, Vec3 *arg2) {
    S6Obj_80122918 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S6Obj_80122918), func_80122918, 0, func_80124AFC);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = (s32) (arg2->x + FIELD(D_8009C064, s32 *, 0x34));
    temp_v0->unk1C = (s32) (arg2->y + FIELD(D_8009C064, s32 *, 0x38));
    temp_v0->unk20 = (s32) (arg2->z + FIELD(D_8009C064, s32 *, 0x3C));
    temp_v0->unk24 = (s32) (arg2->x + FIELD(D_8009C064, s32 *, 0x34));
    temp_v0->unk28 = (s32) (arg2->y + FIELD(D_8009C064, s32 *, 0x38));
    temp_v0->unk2C = (s32) (arg2->z + FIELD(D_8009C064, s32 *, 0x3C));
    func_8003B7A8((u8 *) temp_v0 + 0x30, (s32) (&temp_v0->unk18), 0x1000);
    temp_v0->unk40 = arg1;
    temp_v0->unk44 = 0;
    return temp_v0;
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80122918);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80122C94);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80122ED4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012331C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80123898);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80123F74);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012469C);

void func_80124AFC(s32 arg0) {
    func_8003B7D8(arg0 + 0x30);
}

void func_80124B1C(S6Obj_80124B1Cb *arg0) {
    s32 tmp;
    s32 temp_v0;
    S6Obj_80124B1C *temp_v1;

    arg0->unk7D = 0;
    tmp = arg0->unkA0;
    D_800A7EFC->unk14 = (s32) (D_800A7EFC->unk14 - (tmp - arg0->unkAC));
    temp_v1 = arg0->unkE4;
    arg0->unkA4 = 0;
    arg0->unkA0 = 0;
    arg0->unkA8 = 0;
    arg0->unkAC = 0;
    arg0->unk7E = (u8) (arg0->unk7E | 2);
    temp_v0 = temp_v1->unk40 - 1;
    temp_v1->unk40 = temp_v0;
    if (temp_v0 <= 0) {
        TASK(temp_v1)->update = 0;
    }
}

void func_80124B80(void *arg0) {
    ObjC_6 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(ObjC_6), func_80124BC0, func_80124BD8, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
}

void func_80124BC0(ObjC_6 *arg0) {
    arg0->unk4 = (s32) (arg0->unk4 + 0x1B4E81);
}

void func_80124BD8(s32 arg0) {
    func_8006F448(D_8009C03C + 0x8EAC, (s32) D_80120970, arg0, 0x8000);
    func_8006F448(D_8009C03C + 0x7050, 0, 0, 0);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80124C30);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80124DE4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801251F4);

void func_8012531C(Obj14_2 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk10 = 1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
}

void func_80125338(S6Obj_80125338 *arg0) {
    arg0->unk0 = 0;
    arg0->unk10 = 0;
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80125344);

void func_801253D4(Obj14_3 *arg0) {
    s32 temp_a3;

    if (arg0->unk10 != 0) {
        temp_a3 = arg0->unkC;
        if (temp_a3 > 0) {
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, temp_a3);
            func_8005D88C(arg0->unk0, 0x3A80C0FF, 0x3A000000, arg0->unkC);
        }
    }
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012543C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80125600);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80125F90);

void func_801264FC(S6Obj_801264FC *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unk8;
    if (temp_a0 != 0) {
        func_8007A6BC(temp_a0);
        arg0->unk8 = 0;
    }
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80126538);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80126748);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80126F14);

void func_801271AC(S6Obj_801271AC *arg0) {
    func_8007A6BC(arg0->unk6C);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801271D0);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012751C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80127CB8);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80128318);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801288DC);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80128F40);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012954C);

void func_80129AA8(S6Obj_80129AA8 *arg0) {
    func_801338E4(arg0->unk218);
}

void func_80129ACC(void *arg0, Vec3 *arg1, S6Obj_80129ACC *arg2) {
    Vec4 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_80129BE8, func_80129D50, 0);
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
    func_8007A030(&temp_v0->unk24, -0x400, arg2->unk0, arg2->unk4);
    func_8007897C(&sp18, 0x500000, arg2->unk0, arg2->unk4);
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->unk2C = 0x3C;
}

void func_80129BE8(Obj4C *arg0) {
    void *pos = &arg0->pos;
    void *box = &arg0->unk30;
    Obj14 *list;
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
        ObjC_7 *snd;
        u32 rot;
        u32 yaw;
        u32 pitch;
        func_800735E0(arg0, pos, D_80120CF8);
        func_80028400(pos, &rot);
        pitch = rot & 0xFFFF;
        yaw = rot >> 0x10;
        snd = D_800A7C20;
        if (snd->unk8 == 0) {
            func_8008B978(snd->unk4, 1, 0xF, (s16) pitch, (s16) yaw, 0x1000);
        }
        TASK(arg0)->update = 0;
        return;
    }
    if (--arg0->unk2C < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk31 = 0;
    if (!(arg0->unk32 & 2)) {
        list = D_800A7EF8;
        arg0->unk3C = list->unk10;
        list->unk10 = box;
    }
}

void func_80129D50(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x180, 0x2E4040C0);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80129DB0);

void func_80129F28(S6Obj_80129F28 *arg0) {
    void *box;
    Obj14 *list;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    if (arg0->unk5C == 0) {
        if (arg0->unk25 == 1) {
            func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
            playSoundAtB(arg0, 2, (s32) (FIELD(&D_8009C018, s32 *, 0) + 3));
            temp_v0 = (s32) FIELD(&D_8009C018, s32 *, 0) + 1;
            FIELD(&D_8009C018, s32 *, 0) = temp_v0;
            if (temp_v0 >= 3) {
                FIELD(&D_8009C018, s32 *, 0) = 0;
            }
            arg0->unk5C = 1;
        }
        box = (u8 *) arg0 + 0x24;
        arg0->unk25 = 0U;
        if (!(arg0->unk26 & 2)) {
            list = D_800A7EF8;
            arg0->unk30 = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    temp_v1 = arg0->unk4C;
    if (arg0->unk50 < temp_v1) {
        arg0->unk4C = (s32) (temp_v1 - arg0->unk54);
        func_8007A030((s32) ((u8 *) arg0 + 0x40), (s32) (s16) arg0->unk4C, arg0->unk18, arg0->unk1C);
    }
    temp_v0_2 = arg0->unk58 - 1;
    arg0->unk58 = temp_v0_2;
    if (temp_v0_2 < 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
}

void func_8012A0BC(S6Obj_8012A0BC *arg0) {
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = (u8 *) arg0 + 0x40;
    temp_a3 = (s32) arg0->unk48 / 2;
    func_8005911C(D_80120D88, (s32) arg0, temp_s1, (temp_a3 << 0x10) | temp_a3);
    temp_v0 = arg0->unk48;
    func_8005911C(D_80120D90, (s32) arg0, temp_s1, (temp_v0 << 0x10) | temp_v0);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012A134);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012A310);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012AB80);

void func_8012B078(Obj50 *arg0) {
    s32 tmp;

    arg0->unk1D = 0;
    tmp = arg0->unk40;
    D_800A7EFC->unk14 = (s32) (D_800A7EFC->unk14 - (tmp - arg0->unk4C));
    arg0->unk44 = 0;
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk1E = (u8) (arg0->unk1E | 2);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012B0BC);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012B264);

void func_8012B570(S6Obj_8012B570 *arg0) {
    void *temp_s0;

    func_8004B9D8(&arg0->unk24, 0x10, *arg0->unk24);
    temp_s0 = (u8 *) arg0 + 0x18;
    if (arg0->unk54 >= -0xE) {
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x200);
        func_8005D88C(temp_s0, 0x3A2080FF, 0x3A000000, 0x100);
    }
}

void func_8012B5E8(S6Obj_8012B5E8 *arg0) {
    func_8007A6BC(arg0->unk2C);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012B60C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012B85C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012C0D4);

void func_8012C36C(S6Obj_8012C36C *arg0) {
    func_8007A6BC(arg0->unk6C);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012C390);

void func_8012C4AC(S6Obj_8012C4AC *arg0) {
    void *box;
    Obj14 *list;
    s32 temp_v0;
    s32 temp_v0_2;

    if ((arg0->unk40 == 0) && (arg0->unk21 == 1)) {
        func_80064F04((s32) arg0, arg0, (s32) D_80015A24, 0x34);
        playSoundAtB(arg0, 2, (s32) (D_8009C018 + 3));
        temp_v0 = (s32) D_8009C018 + 1;
        D_8009C018 = temp_v0;
        if (temp_v0 >= 3) {
            D_8009C018 = 0;
        }
        arg0->unk40 = 1;
    }
    temp_v0_2 = arg0->unk3C;
    if (temp_v0_2 <= 0) {
        TASK(arg0)->update = 0;
        return;
    }
    arg0->unk3C = (s32) (temp_v0_2 - 1);
    if (arg0->unk40 == 0) {
        box = (u8 *) arg0 + 0x20;
        arg0->unk21 = 0U;
        if (!(arg0->unk22 & 2)) {
            list = D_800A7EF8;
            arg0->unk2C = list->unk10;
            list->unk10 = (s32) box;
        }
    }
    arg0->unk0 = (s32) (arg0->unk0 + arg0->unkC);
    arg0->unk4 = (s32) (arg0->unk4 + arg0->unk10);
    arg0->unk8 = (s32) (arg0->unk8 + arg0->unk14);
}

void func_8012C614(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_8005911C(D_8012106C, arg0, temp_s1, 0x01000100);
    func_8005911C(D_80121074, arg0, temp_s1, 0x02000200);
}

void func_8012C678(S6Obj_8012C678 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_v1;

    arg0->unk0 = (s32) (arg1 + 0x10);
    arg0->unk4 = (s32) (arg2 + 0x10);
    arg0->unk8 = (s32) (arg3 + 0x10);
    temp_v1 = &arg0->unk68;
    arg0->unkC = 1;
    arg0->unkD = 0;
    arg0->unkE = 0U;
    arg0->unkF = 0;
    arg0->unk10 = 0;
    arg0->unk12 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = temp_v1;
    arg0->unk20 = 0x800;
    arg0->unk24 = 1;
    arg0->unk28 = 4;
    arg0->unk29 = 0;
    arg0->unk2A = 0U;
    arg0->unk2B = 0;
    arg0->unk34 = 0;
    arg0->unk38 = temp_v1;
    arg0->unk3C = 0xA000;
    arg0->unk40 = -0x424;
    arg0->unk44 = 1;
    arg0->unk50 = 0;
    arg0->unk4C = 0;
    arg0->unk54 = 0;
    arg0->unk58 = 0;
    arg0->unk60 = 1;
    arg0->unkE = (u8) (arg0->unkE | 1);
    arg0->unk48 = arg5;
    arg0->unk64 = 1;
    arg0->unk60 = 0;
    arg0->unk68 = 0;
    arg0->unk6C = 0;
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    arg0->unk78 = 0;
    arg0->unk7C = 0;
    arg0->unk80 = 0;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk8C = 0;
    arg0->unk90 = 0;
    arg0->unk94 = 0;
    arg0->unk98 = 0x1000;
    arg0->unk9C = 0;
    arg0->unkA0 = 0x1000;
    arg0->unkA4 = 0;
    arg0->unkA8 = 0x1000;
    arg0->unkAC = 0;
    arg0->unkB0 = 0;
    arg0->unkB4 = 0;
    arg0->unkB8 = 0xFA;
    arg0->unkBC = 0;
    arg0->unkC0 = 0;
    arg0->unkC4 = 0;
    arg0->unkC8 = arg4;
    arg0->unkCC = 1;
    arg0->unkD0 = 1;
    arg0->unk2A = (u8) (arg0->unk2A | 1);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012C7B4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012CE90);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012D53C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012D940);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8012E178);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801313D4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80131FA4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8013271C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80132D4C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80133078);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801337E0);

void func_8013386C(void *arg0) {
    Obj14_6 *ptr;

    if (isLinked(arg0 + 0x724)) {
        func_8003B7D8(arg0 + 0x724);
    }
    ptr = D_800A7DC0;
    ptr->unk10 = 0;
    ptr->unk4 |= 2;
}

void func_801338E4(S6Obj_801338E4 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkD34 - 1;
    arg0->unkD34 = temp_v0;
    if (temp_v0 == 1) {
        arg0->unk7D4 = 1;
        arg0->unk7D8 = 0;
    }
    if (arg0->unkD34 == 0) {
        arg0->unkD4C = 1;
        arg0->unk72C = 1;
    }
}

s32 func_80133920(s32 arg0) {
    return arg0 + 0x74C;
}

s32 func_80133928(s32 arg0) {
    return arg0 + 0x1BC;
}

s32 func_80133930(S6Obj_80133930 *arg0) {
    return arg0->unk7D4 == 1;
}

void func_80133944(S6Obj_80133944 *arg0) {
    arg0->unkD4C = 1;
}

s32 func_80133950(S6Obj_80133950 *arg0) {
    return arg0->unkD50;
}

void func_8013395C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8013397C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801339F4);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80133A6C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80133AE4);

void func_80133B5C(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801218FC, 3, 9);
    for (var_s0 = 0; var_s0 < 9; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133BB8(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801219B0, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133C14(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121A88, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133C70(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121B60, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133CCC(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121C38, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133D28(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121D10, 6, 7);
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133D84(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121DA0, 4, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133DE0(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121E30, 4, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133E3C(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80121EC0, 4, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_8012A134(temp_s1, var_s0);
    }
}

void func_80133E98(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    if (D_800A7C34 != 0) {
        temp_s1 = func_80057F0C(arg0, D_80121F50, 4, 3);
        for (var_s0 = 0; var_s0 < 3; var_s0++) {
            func_8012A134(temp_s1, var_s0);
        }
    }
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80133F00);

void func_80133FC8(void *arg0) {
    func_80056ED8(arg0);
}

void func_80133FE8(void) {
    func_80135A64();
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80134008);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80134C4C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80134D8C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_801353B8);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80135734);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80135A64);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80135E6C);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80136A74);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80137424);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80138520);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80139054);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_80139D74);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8013A54C);

void func_8013A8DC(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    func_8003B7D8(arg0 + 0x154);
    var_s1 = 0;
    var_s0 = 0;
    do {
        func_8003B7D8(var_s0 + arg0 + 0x254);
        var_s1 += 1;
        var_s0 += 0xE0;
    } while (var_s1 < 0x14);
}

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8013A938);

INCLUDE_ASM("asm/s6/nonmatchings/s6", func_8013AAB0);

void func_8013ACAC(S6Obj_8013ACAC *arg0) {
    func_8004B9D8(&arg0->unk18, 0x40, *arg0->unk18);
}

void func_8013ACD8(S6Obj_8013ACD8 *arg0) {
    func_8007A6BC(arg0->unk20);
}
