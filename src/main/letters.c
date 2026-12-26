#include "common.h"
#include "main.h"
#include "helpers.h"

static u8 D_8009C0F0[40];

const char D_80011C8C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011C9C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011CB0[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011CC8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011CD8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011CEC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011D04[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80011D18[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80011D2C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const u8 D_80011D44[12] = "VirusAlpha";

const char D_80011D50[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80011D60[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80011D74[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80011D8C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80011DA0[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80011DB4[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

char D_8009BA9C[] = "(%4d)\n";

char D_8009BAA4[] = "(%4d)\n";

u8 D_8009BAAC[4] = "%c";

char D_8009BAB0[] = "(%4d)\n";

#define randomIn(count) scaleRandom(randomNumber() >> 16, count)

/* a screen full of random letters: what is shown while an overlay is missing */
void func_800243E4(void *arg0) {
    s32 *index = arg0;
    s32 i;
    s32 j;

    func_8003D3B8();
    func_8003D22C(0, 0);
    if (isPadPressed(0x8000)) {
        func_8003D2EC(0xFF00);
        func_8003D194(0x18, 0x20);
        func_8003CAE0(D_8009BAAC, D_80011D44[*index]);
        if ((u32) ++*index >= 10) {
            *index = 0;
        }
    } else {
        s32 x = randomIn(32);
        s32 y = randomIn(20);
        TILE *tile;
        u8 *ot;

        func_8003D2EC(0xFF00);
        x = x * 8 + 0x20;
        y = y * 8 + 0x20;
        func_8003D194(x, y);
        func_8003CAE0(D_8009BAAC, D_80011D44[randomIn(10)]);
        tile = (TILE *) D_8009C08C;
        *(s32 *) &tile->r0 = 0x60000000;
        ot = D_8009C058;
        tile->x0 = x;
        tile->y0 = y;
        tile->w = 8;
        tile->h = 8;
        addPrimFast(ot + 0x74, tile, 3);
        D_8009C08C = (u8 *) (tile + 1);
    }
    func_8003D2EC(0x4078B0);
    for (i = 0; i < 20; i++) {
        for (j = 0; j < 32; j++) {
            D_8009C0F0[j] = randomIn(0x4D) + 'A';
        }
        D_8009C0F0[j] = 0;
        func_8003D194(0x20, i * 8 + 0x20);
        func_8003CAE0(D_8009C0F0);
    }
    func_8003D410();
    func_80074B90(0x60000000);
}

void func_80024720(void *arg0) {
    s32 *task = func_8007A198(arg0, 4, func_80024758, func_800243E4, 0);

    *task = 0;
}

void func_80024758(void *arg0) {
    if (func_80076728() != 0) {
        TASK(arg0)->update = 0;
    }
}

void func_80024788(DebugCamera *camera) {
    Vec3 pull;

    if (isPadHeld(0x1000)) {
        camera->unk24.x += 0x3CAE75;
    }
    if (isPadHeld(0x4000)) {
        camera->unk24.x -= 0x3CAE75;
    }
    if (isPadHeld(0x8000)) {
        camera->unk24.y += 0x3CAE75;
    }
    if (isPadHeld(0x2000)) {
        camera->unk24.y -= 0x3CAE75;
    }
    pull.x = -camera->angle.x;
    pull.y = -camera->angle.y;
    pull.z = -camera->angle.z;
    pull.x = scaleFixed(pull.x, 0x28);
    pull.y = scaleFixed(pull.y, 0x28);
    pull.z = scaleFixed(pull.z, 0x28);
    camera->unk24.x += pull.x;
    camera->unk24.y += pull.y;
    camera->unk24.z += pull.z;
    camera->unkC.x += camera->unk0.x;
    camera->unkC.y += camera->unk0.y;
    camera->unkC.z += camera->unk0.z;
    camera->unk18.x += camera->unkC.x >> 12;
    camera->unk18.y += camera->unkC.y >> 12;
    camera->unk18.z += camera->unkC.z >> 12;
    camera->unk0.x = 0;
    camera->unk0.y = 0;
    camera->unk0.z = 0;
    camera->unk30.x += camera->unk24.x;
    camera->unk30.y += camera->unk24.y;
    camera->unk30.z += camera->unk24.z;
    pull.x = scaleFixed(camera->unk30.x, 0x199);
    pull.y = scaleFixed(camera->unk30.y, 0x199);
    pull.z = scaleFixed(camera->unk30.z, 0x199);
    camera->unk30.x -= pull.x;
    camera->unk30.y -= pull.y;
    camera->unk30.z -= pull.z;
    camera->angle.x += camera->unk30.x;
    camera->angle.y += camera->unk30.y;
    camera->angle.z += camera->unk30.z;
    camera->unk24.x = 0;
    camera->unk24.y = 0;
    camera->unk24.z = 0;
    camera->unk48.x += 0x4444444;
    D_800A7D18.unk0 = camera->unk18.x;
    D_800A7D18.unk4 = camera->unk18.y;
    D_800A7D18.unk8 = camera->unk18.z;
    D_800A7D18.unkC = camera->angle.x;
    D_800A7D18.unk10 = camera->angle.y;
    D_800A7D18.unk14 = camera->angle.z;
    if (func_80076728() != 0) {
        TASK(camera)->update = 0;
    }
}

static __inline__ void clear24C28(Obj_80024C28 *obj) {
    obj->unk0[0] = 0;
    obj->unk0[1] = 0;
    obj->unk0[2] = 0;
    obj->unk0[3] = 0;
    obj->unk0[4] = 0;
    obj->unk14 = 0;
    obj->unk18[0] = 0;
    obj->unk18[1] = 0;
    obj->unk18[2] = 0;
    obj->unk14 = 0x1AAAAA;
    obj->unk18[3] = 0;
    obj->unk18[4] = 0;
    obj->unk18[5] = 0;
    obj->unk18[6] = 0;
    obj->unk18[7] = 0;
    obj->unk18[8] = 0;
    obj->unk18[9] = 0;
    obj->unk18[10] = 0;
    obj->unk18[11] = 0;
    obj->unk18[12] = 0;
}

void func_80024C28(void *arg0) {
    Obj_80024C28 *obj = func_8007A198(arg0, 0x4C, func_80024788, func_80024CDC, 0);

    clear24C28(obj);
    func_80063D70(obj);
    func_80063D70(obj);
    func_80063D70(obj);
    func_80063D70(obj);
}

void func_80024CDC(void) {
    func_80074B90(0x60000000);
}
