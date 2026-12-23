#include "common.h"
#include "s3.h"

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80122DC8);

void func_80122F94(void) {
    func_80067244(&D_801206C8, 0x3F, D_8009C03C);
    setMainTask(func_80122DC8);
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80122FF4);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80123254);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801239B8);

void func_80123C50(S3Obj_80123C50 *arg0) {
    func_8007A6BC(arg0->unk6C);
}

void func_80123C74(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    u32 temp_a0;
    S3Obj_80123DAC *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(S3Obj_80123DAC), func_80123DAC, func_801241B4, 0);
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = 0;
    temp_v0->unk28 = 0;
    temp_v0->unk2C = 0;
    temp_v0->unk30 = 0;
    temp_v0->unk34 = 0;
    temp_v0->unk38 = 0;
    temp_v0->unk3C = arg2->x;
    temp_v0->unk40 = arg2->y;
    temp_v0->unk44 = arg2->z;
    temp_v0->unk48 = 1;
    temp_v0->unk4C = 0x14;
    temp_v0->unk58 = (void *) (&temp_v0->unk18);
    temp_v0->unk49 = 0;
    temp_v0->unk4A = 0;
    temp_v0->unk4B = 0;
    temp_v0->unk4E = 0;
    temp_v0->unk50 = 0;
    temp_v0->unk54 = 0;
    temp_v0->unk5C = 0x600;
    temp_v0->unk60 = 1;
    temp_a0 = nextRandom();
    temp_v0->unk64 = (s32) (((s32) ((temp_a0 >> 0x10) * 0xF) >> 0xF) + 0x3C);
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80123DAC);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801241B4);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80124534);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801249D4);

void func_80124F60(S3Obj_80124F60 *arg0) {
    func_8004B9D8(&arg0->unk64, 0x20, *arg0->unk64);
}

void func_80124F8C(S3Obj_80124F8C *arg0) {
    func_8007A6BC(arg0->unk6C);
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80124FB0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80125190);

void func_8012569C(S3Obj_8012569C *arg0) {
    func_8004B9D8(&arg0->unk68, arg0->unk48, *arg0->unk68);
}

void func_801256C8(S3Obj_801256C8 *arg0) {
    func_8007A6BC(arg0->unk70);
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801256EC);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80125C88);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80126720);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80126D14);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80127588);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80127C60);

void func_801280A4(S3Obj_801280A4 *arg0) {
    func_8007A6BC(arg0->unk21C);
    func_8007A6BC(arg0->unk230);
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801280DC);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012832C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80128BA4);

void func_80128E3C(S3Obj_80128E3C *arg0) {
    func_8007A6BC(arg0->unk6C);
}

void func_80128E60(void *arg0, Vec3 *arg1, Vec3 *arg2) {
    S3Obj_80128F74 *temp_v0;

    temp_v0 = func_8007A104(arg0, sizeof(S3Obj_80128F74), func_80128F74, func_80129094, 0);
    temp_v0->unk34 = 1;
    temp_v0->unk38 = 0xA;
    temp_v0->unk44 = (void *) (&temp_v0->unk18);
    temp_v0->unk48 = 0x200;
    temp_v0->unk35 = 0;
    temp_v0->unk36 = 0;
    temp_v0->unk37 = 0;
    temp_v0->unk3A = 0;
    temp_v0->unk3C = 0;
    temp_v0->unk40 = 0;
    temp_v0->unk4C = 1;
    temp_v0->unk0 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk8 = 0;
    temp_v0->unkC = 0;
    temp_v0->unk10 = 0;
    temp_v0->unk14 = 0;
    temp_v0->unk18 = arg1->x;
    temp_v0->unk1C = arg1->y;
    temp_v0->unk20 = arg1->z;
    temp_v0->unk24 = arg1->x;
    temp_v0->unk28 = arg1->y;
    temp_v0->unk2C = arg1->z;
    temp_v0->unkC = arg2->x;
    temp_v0->unk10 = arg2->y;
    temp_v0->unk14 = arg2->z;
    temp_v0->unk30 = 0x5A;
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80128F74);

void func_80129094(S3Obj_80128F74 *arg0) {
    s32 tmp;
    SVec4 sp10;
    s32 temp_s1;

    temp_s1 = &arg0->unk18;
    sp10.x = (s16) -((s32) arg0->unkC >> 0xB);
    sp10.y = (s16) -((s32) arg0->unk10 >> 0xB);
    sp10.z = (s16) -((s32) arg0->unk14 >> 0xB);
    tmp = (s32) &sp10;
    func_8005911C(D_80120C88, temp_s1, tmp, 0x01000100);
    func_8005911C(D_80120C90, temp_s1, (s32) &sp10, 0x02000200);
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012912C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012935C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80129918);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80129DB0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012A34C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012A8B4);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012AF38);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012B2C0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012B6B4);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012B9D0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012C73C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8012DCEC);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801310FC);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80131530);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80132124);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801327E0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8013333C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80133F1C);

void func_801344F4(s32 arg0) {
    Obj1C_2 *ptr;
    S3Obj_801344F4 *ptr2;

    ptr2 = D_80137880;
    ptr2->unk1190 = (s32) (ptr2->unk1190 - arg0);
    if (D_8009C054 != NULL) {
        ptr = D_8009C054;
        if (ptr->unk8 == 1) {
            ptr->unkC = 0;
            ptr->unk10 = 0;
            ptr->unk8 = 0;
            ptr->unk14 = (s32) (ptr->unk0 << 0xC);
        }
        ptr->unk0 = (s32) (ptr->unk0 - arg0);
        if (ptr->unk18 <= 0) {
            ptr->unk18 = 7;
        }
    }
}

void func_80134564(void *arg0) {
    if (isLinked(arg0 + 0x10F8)) {
        func_8003B7D8(arg0 + 0x1118);
        func_8003B7D8(arg0 + 0x1108);
        func_8003B7D8(arg0 + 0x10F8);
    }
}

void func_801345DC(void *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    S3Obj_801345DC *temp_a1;
    void *temp_t2;

    temp_t2 = func_8007A198(arg0, 0x20C, func_80134F30, func_801346E0, 0);
    var_a2 = 0;
    do {
        temp_a0 = nextRandom();
        temp_a1 = (void *) ((var_a2 * 0x10) + (s32) temp_t2);
        temp_a1 = &temp_a1->unkC;
        var_a2 += 1;
        temp_a1->unk8 = 0;
        temp_a1->unkC = 1;
        temp_v1_2 = nextRandom();
        temp_a1->unk0 = (s16) ((u32) ((temp_a0 >> 0x10) * 3) >> 5);
        temp_a1->unk2 = (s16) ((u32) ((temp_v1_2 >> 0x10) * 3) >> 5);
        temp_v1_3 = nextRandom();
        temp_a1->unk4 = (s16) ((u32) ((temp_v1_3 >> 0x10) * 3) >> 5);
    } while (var_a2 < 0x20);
    D_8009C01C = 0;
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801346E0);

void func_80134F30(void) {
}

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80134F38);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80135258);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_801357F0);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80136088);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_8013666C);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80136BE4);

INCLUDE_ASM("asm/s3/nonmatchings/s3", func_80136C48);

void func_80136D94(Obj4C *arg0) {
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
        func_800735E0(arg0, pos, D_80122040);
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

void func_80136EFC(S3Obj_80136EFC *arg0) {
    Vec3 sp10;

    sp10.x = arg0->unk18 + arg0->unk24;
    sp10.y = arg0->unk1C + arg0->unk26;
    sp10.z = arg0->unk20 + arg0->unk28;
    func_800493BC(&arg0->unk18, &sp10, 0x80, 0x2E4080C0);
}

void func_80136F5C(Obj1C *arg0) {
    Vec3 sp10;

    Vec3 *p = &sp10;
    func_8006F448(D_8009C03C + 0x197C8, 0, 0, 0);
    func_80074B90(0x606878B0);
    sp10.x = arg0->unk4 + FIELD(D_800A7D18, s32 *, 0);
    sp10.y = arg0->unk8 + FIELD(D_800A7D18, s32 *, 4);
    sp10.z = arg0->unkC + FIELD(D_800A7D18, s32 *, 8);
    func_8005D88C(p, 0x3A4080FF, 0x3A000000, 0xC00);
    sp10.x = arg0->unk10 + FIELD(D_800A7D18, s32 *, 0);
    sp10.y = arg0->unk14 + FIELD(D_800A7D18, s32 *, 4);
    sp10.z = arg0->unk18 + FIELD(D_800A7D18, s32 *, 8);
    func_8005D88C(p, 0x3A4080FF, 0x3A000000, 0xC00);
}

void func_80137060(void *arg0) {
    Obj1C *temp_v0;

    temp_v0 = func_8007A198(arg0, sizeof(Obj1C), func_801370C8, func_80136F5C, 0);
    temp_v0->unk4 = 0x1000;
    temp_v0->unk8 = 0x4000;
    temp_v0->unkC = 0x10000;
    temp_v0->unk10 = 0x800;
    temp_v0->unk14 = 0x2000;
    temp_v0->unk0 = 0;
    temp_v0->unk18 = 0x8000;
}

void func_801370C8(Obj1C *arg0) {
    void *ptr1;
    s32 temp_v1_2;
    u32 temp_v1;

    temp_v1 = nextRandom();
    ptr1 = ((temp_v1 >> 0x1E) * 0x48) + (*(s32 *) &D_8009C064);
    ptr1 = ptr1 + 0x54C;
    func_80073CB0(arg0, ptr1, D_801220D0);
    temp_v1_2 = arg0->unk8;
    if (temp_v1_2 >= 0x3201) {
        arg0->unk8 = (s32) (temp_v1_2 - 2);
        arg0->unk14 = (s32) (arg0->unk14 - 1);
    }
}

void func_8013716C(void *arg0) {
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;

    if (D_800A7C34 != 0) {
        temp_s1 = func_80057F0C(arg0, D_8012227C, 4, 3);
        for (var_s0 = 0; var_s0 < 3; var_s0++) {
            func_80134F38(temp_s1, var_s0);
        }
        temp_s1_2 = func_80057F0C(arg0, D_80122320, 5, 3);
        for (var_s0_2 = 0; var_s0_2 < 3; var_s0_2++) {
            func_80134F38(temp_s1_2, var_s0_2);
        }
        temp_s1_3 = func_80057F0C(arg0, D_801223C4, 5, 3);
        for (var_s0_3 = 0; var_s0_3 < 3; var_s0_3++) {
            func_80134F38(temp_s1_3, var_s0_3);
        }
        return;
    }
    temp_s1_4 = func_80057F0C(arg0, D_8012248C, 6, 5);
    for (var_s0_4 = 0; var_s0_4 < 5; var_s0_4++) {
        func_80134F38(temp_s1_4, var_s0_4);
    }
}

void func_8013729C(void *arg0) {
    func_80063C5C(arg0, 0x96);
}

void func_801372BC(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801221EC, 5, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
    func_80063C98(arg0, (s32) func_8013775C, (s32) (temp_s1 + 0x28), 0x1E);
}

void func_8013733C(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122568, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137398(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122644, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801373F4(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122720, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137450(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801227FC, 7, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801374AC(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_801228C4, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137508(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_8012298C, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137564(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122A54, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801375C0(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122B1C, 6, 5);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_8013761C(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122C10, 5, 0xD);
    for (var_s0 = 0; var_s0 < 0xD; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_80137678(void *arg0) {
    s32 var_s0;
    void *temp_s1;

    temp_s1 = func_80057F0C(arg0, D_80122CC8, 6, 3);
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        func_80134F38(temp_s1, var_s0);
    }
}

void func_801376D4(void *arg0) {
    func_8012912C(arg0, D_80122CF0);
}

void func_801376F8(void *arg0) {
    func_801256EC(arg0, D_80122CFC);
}

void func_8013771C(void *arg0) {
    func_80056ED8(arg0);
}

void func_8013773C(void) {
    func_8012B9D0();
}

void func_8013775C(s32 arg0, void *arg1) {
    playSoundAt(arg1, 0, 0);
}
