#include "common.h"
#include "s2.h"

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80123474);

void func_80123640(void) {
    func_80067244(&D_801206C8, 0xF, D_8009C03C);
    setMainTask(func_80123474);
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801236A0);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80123898);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801242D4);

void func_80124654(void) {
    D_80132CF4 = 0;
}

void func_80124660(void) {
    D_80132CF4 -= 1;
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80124678);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801249D4);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80125370);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80127010);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801278D4);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80127F40);

s32 func_80128734(void) {
    return D_80132CF8->unk1690 > 0;
}

void func_8012874C(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_8012885C, func_801289C4, 0);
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
    temp_v0->unk24 = (s16) -(temp_v0->vel.x >> 0xB);
    temp_v0->unk26 = (s16) -(temp_v0->vel.y >> 0xB);
    temp_v0->unk28 = (s16) -(temp_v0->vel.z >> 0xB);
    temp_v0->unk2C = 0x5A;
}

void func_8012885C(Obj4C *arg0) {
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
        func_800735E0(arg0, pos, D_8012159C);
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

void func_801289C4(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    temp_s0 = arg0 + 0x24;
    func_8005911C(D_801215A8, temp_s1, temp_s0, 0x01000100);
    func_8005911C(D_801215B0, temp_s1, temp_s0, 0x02000200);
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80128A2C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80128E6C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801292CC);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012987C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012A380);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012B1A0);

void func_8012BC3C(void) {
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012BC44);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012BE8C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012C2F0);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012CA3C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012CE1C);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012E118);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012F4BC);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012F8AC);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_8012FF40);

void func_80130C30(S2Obj_80130C30 *arg0) {
    func_8012CE1C();
    if (arg0->unk3AC != 0) {
        arg0->unk3AC = 0;
        if (arg0->unk5BC == 0) {
            arg0->unk5BC = 1;
            arg0->unk5C0 = 0;
        }
    }
    func_8012E118((u8 *) arg0 + 0x3B4, (u8 *) arg0 + 0xF8, (u8 *) arg0 + 0x3C);
    if (arg0->unk5D4 != 0) {
        arg0->unk5D4 = 0;
        if (arg0->unk6C0 == 0) {
            arg0->unk6C0 = 1;
            arg0->unk6C4 = 0;
        }
    }
    func_8012F4BC((u8 *) arg0 + 0x5DC, (u8 *) arg0 + 0x464, (u8 *) arg0 + 0x3F0);
    if ((arg0->unk3A0 != 0) && (arg0->unk5C8 != 0) && (arg0->unk6CC != 0)) {
        TASK(arg0)->update = 0;
    }
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80130D00);

void func_801315F4(void *arg0, Vec3 *arg1, S2Obj_801315F4 *arg2) {
    Vec4 sp18;
    Obj4C *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801318BC, func_80131A24, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 5;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x100;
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
    func_8007A030((s32) (&temp_v0->unk24), -0x300, arg2->unk0, arg2->unk4);
    if (D_800A7C34 != 0) {
        func_8007897C(&sp18, 0x500000, arg2->unk0, arg2->unk4);
    } else {
        func_8007897C(&sp18, 0x280000, arg2->unk0, arg2->unk4);
    }
    temp_v0->vel.x = sp18.x;
    temp_v0->vel.y = sp18.y;
    temp_v0->vel.z = sp18.z;
    temp_v0->unk2C = 0x3C;
}

void func_80131734(void *arg0, Vec3 *arg1, s32 arg2) {
    Obj4C *temp_v0;
    void *vel;
    void *dir;

    temp_v0 = func_8007A104(arg0, sizeof(Obj4C), func_801318BC, func_80131A24, 0);
    temp_v0->unk30 = 1;
    temp_v0->unk34 = 5;
    temp_v0->unk40 = (void *) (&temp_v0->pos);
    temp_v0->unk44 = 0x100;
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
    vel = &temp_v0->vel;
    dir = &temp_v0->unk24;
    gte_SetRotMatrix(arg2);
    gte_ldv0(D_80122FF0);
    gte_rtv0();
    gte_stsv(dir);
    if (D_800A7C34 != 0) {
        func_80079F48(vel, D_80122FE8, arg2);
    } else {
        func_80079F48(vel, D_80122FE0, arg2);
    }
    temp_v0->vel.x <<= 0xC;
    temp_v0->vel.y <<= 0xC;
    temp_v0->vel.z <<= 0xC;
    temp_v0->unk2C = 0x3C;
}

void func_801318BC(Obj4C *arg0) {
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
        func_800735E0(arg0, pos, D_80122FD4);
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

void func_80131A24(Obj4C *arg0) {
    Vec3 sp10;

    sp10.x = arg0->pos.x + arg0->unk24;
    sp10.y = arg0->pos.y + arg0->unk26;
    sp10.z = arg0->pos.z + arg0->unk28;
    func_800493BC(&arg0->pos, &sp10, 0x100, 0x2E4040C0);
}

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80131A84);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_80131C48);

INCLUDE_ASM("asm/s2/nonmatchings/s2", func_801323EC);

void func_801328E4(Obj50 *arg0) {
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

void func_80132928(void *arg0) {
    Obj24 *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj24), func_8013298C, func_801329BC, 0);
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

void func_8013298C(Obj24 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unk18;
    arg0->unk8 = (s32) (arg0->unk8 + 0x1B4E81);
    if (temp_a1 >= 0x3C01) {
        arg0->unk18 = (s32) (temp_a1 - 0xF);
    }
}

void func_801329BC(Obj24 *arg0) {
    s32 temp_s2;

    temp_s2 = &arg0->unk10;
    func_8006F448(D_8009C03C + 0x162F4, temp_s2, &arg0->unk4, 0x8000);
    func_8006F448(D_8009C03C + 0x14498, 0, 0, 0);
    func_80130D00(temp_s2, arg0->unk1C, arg0->unk20);
}

void func_80132A44(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_80132A64(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80123224, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80131A84(temp_s1, var_s0);
    }
}

void func_80132AC0(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801232D8, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80131A84(temp_s1, var_s0);
    }
}

void func_80132B1C(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_8012338C, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80131A84(temp_s1, var_s0);
    }
}

void func_80132B78(s32 arg0) {
    u32 i;

    for (i = 0; i < 1; i++) {
        func_8012F8AC(arg0, (Vec3 *) D_801233B4 + i, D_801233C0);
    }
}

void func_80132BDC(s32 arg0) {
    u32 i;

    for (i = 0; i < 3; i++) {
        func_8012F8AC(arg0, (Vec3 *) D_801233CC + i, D_801233F0);
    }
}

void func_80132C44(void) {
    func_801249D4();
}

void func_80132C64(void *arg0) {
    func_80056ED8(arg0);
}

void func_80132C84(void) {
    func_80128A2C();
}
