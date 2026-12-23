#ifndef INLINES_H
#define INLINES_H

/*
 * Inline helpers the game's own headers must have had: the same code shows up in many functions.
 * Names are guesses. Included at the end of main_syms.h because they use main EXE symbols.
 */

/* sound: state shared by all the helpers below; the "B" versions use the second bank */
typedef struct {
    s32 unk0;
    s16 bankB;
    s16 bank;
    s32 disabled;
} SoundState;
extern u8 D_800A7C20[];
typedef struct {
    u8 pad0[0x34];
    void *unk34;    /* linked list, next at 0xC */
    u8 pad38[0x10];
    void *unk48;
    s32 unk4C;      /* scroll speed? */
} GameState;
extern GameState *D_8009C030;
s16 func_8008B910(s32, s32, s32);
s32 func_8008B978();
void func_80028400();

static __inline__ s16 playSound(s32 arg1, s32 arg2) {
    SoundState *snd = (SoundState *) D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->bank, arg1, arg2);
}

static __inline__ s16 playSoundB(s32 arg1, s32 arg2) {
    SoundState *snd = (SoundState *) D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B910(snd->bankB, arg1, arg2);
}

static __inline__ s16 playSoundDir(s32 arg1, s16 arg2, s32 pitch, s32 yaw) {
    SoundState *snd = (SoundState *) D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->bank, arg1, arg2, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s16 playSoundDirB(s32 arg1, s16 arg2, s32 pitch, s32 yaw) {
    SoundState *snd = (SoundState *) D_800A7C20;

    if (snd->disabled != 0) {
        return -1;
    }
    return func_8008B978(snd->bankB, arg1, arg2, (s16) pitch, (s16) yaw, 0x1000);
}

static __inline__ s16 playSoundAt(void *pos, s32 arg1, s16 arg2) {
    u32 dir;

    func_80028400(pos, &dir);
    return playSoundDir(arg1, arg2, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ s16 playSoundAtB(void *pos, s32 arg1, s16 arg2) {
    u32 dir;

    func_80028400(pos, &dir);
    return playSoundDirB(arg1, arg2, dir & 0xFFFF, dir >> 0x10);
}

static __inline__ s32 isLinked(void *node) {
    void *p;

    for (p = D_8009C030->unk34; p != NULL; p = FIELD(p, void **, 0xC)) {
        if (p == node) {
            return 1;
        }
    }
    return 0;
}
extern s32 D_8009C018;

static __inline__ void playSoundCycleB(void *pos, s32 arg1, s32 base) {
    playSoundAtB(pos, arg1, D_8009C018 + base);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

static __inline__ void playSoundCycle(void *pos, s32 arg1, s32 base) {
    playSoundAt(pos, arg1, D_8009C018 + base);
    if (++D_8009C018 >= 3) {
        D_8009C018 = 0;
    }
}

#endif /* INLINES_H */
