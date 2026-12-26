#include "common.h"
#include "main.h"
#include "helpers.h"

const char D_800130E4[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800130F4[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80013108[] IN_RODATA = "primitive : %d, %xh\n";

char D_8009BBC8[] = "(%4d)\n";

static __inline__ s32 takeBonus(void) {
    if (D_8009C048.unk4 != 0) {
        D_8009C048.unk4 = 0;
        return 1;
    }
    return 0;
}

void func_80038BFC(void) {
    s32 score = D_8009C048.unk0;
    char **names;
    char *title;
    StageState *progress;
    s32 kind;

    func_8003D3B8();
    func_8003D22C(0, 0);
    func_8003D194(0x140 - (strlen(D_80096C1C[D_800A7DB4]) + 9) * 8, 8);
    if (takeBonus()) {
        func_8003D2EC(0xFFD0D0);
    } else {
        func_8003D2EC(0xA07070);
    }
    func_8003CAE0("%s %08d", D_80096C1C[D_800A7D90.stage], score);
    func_8003D194(0x120 - strlen(D_80096C38[D_800A7D90.stage]) * 8, 0x11);
    func_8003D2EC(0xA07070);
    names = &D_80096C38[D_800A7D90.stage];
    func_8003CAE0(D_8009BBD8, *names, func_800561D8(D_800A7EE0.index));
    if (D_800A7A10.unk0 != 0 && getStageKind(D_800A7C30.unk0) >= 0 && getStageKind(D_800A7C30.unk0) < 0x15) {
        func_8003D2EC(0x70A070);
        func_8003D194(0x108 - strlen(D_80097E48[getStageKind(D_800A7C30.unk0)][D_800A7D90.stage]) * 8, 0x1B);
        do {
            kind = getStageKind(D_800A7C30.unk0);
        } while (0);
        title = D_80096C8C[D_800A7D90.stage];
        progress = &D_800A7D90;
        func_8003CAE0(D_8009BBE0, D_80097E48[kind][progress->stage], title);
        func_8003D194(0x100, 0x24);
        if (D_800A7C30.unk4 != 0) {
            func_8003CAE0(D_80096C70[progress->stage]);
        } else {
            func_8003CAE0(D_80096C54[progress->stage]);
        }
        func_8003D194(0x108, 0x2D);
        func_8003CAE0("%02d/%02d", D_800A7940.unkC, D_800A7940.unkA);
        func_8003D194(0x108, 0x36);
        func_8003CAE0(D_8009BBE8, D_800A7E90.unk0 / 1800, D_800A7E90.unk0 % 1800 / 30);
    }
    func_8003D410();
}

char D_8009BBD8[8] = "%s %c";

char D_8009BBE0[8] = "%s %s";

char D_8009BBE8[8] = "%d:%02d";

static __inline__ void aimAtPlayer(void) {
    if (D_8009C030->unk3C == NULL) {
        D_8009C030->unk0 = D_8009C064->unk60;
        D_8009C030->unk4 = D_8009C064->unk64;
        D_8009C030->unk8 = D_8009C064->unk68;
    }
}

static __inline__ void resetAim(GameState *game, Obj7F4 *player) {
    void *target = game->unk3C;

    game->unkC.x = 0;
    game->unkC.y = 0;
    game->unkC.z = 0;
    game->unk18.x = 0;
    game->unk18.y = 0;
    game->unk18.z = 0;
    game->unk38 = target;
    game->unk24.x = player->unk60;
    game->unk24.y = player->unk64;
    game->unk24.z = player->unk68;
}

void func_80038F68(void) {
    aimAtPlayer();
    resetAim(D_8009C030, D_8009C064);
}
