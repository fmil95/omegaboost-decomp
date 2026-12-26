#ifndef U6_H
#define U6_H

#include "overlay.h"
#include "main_syms.h"

/* U6.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    /* 0x000 */ u8 pad0[0x4];
    /* 0x004 */ Vec3 *unk4;
    /* 0x008 */ u8 pad8[0x28];
    /* 0x030 */ s32 unk30[8];
    /* 0x050 */ u8 pad50[0xC8];
    /* 0x118 */ Shadow shadows[10];
} U6Body_80126218_Part;
typedef struct
{
    /* 0x000 */ u8 pad0[0x28];
    /* 0x028 */ Vec3 pos;
    /* 0x034 */ u8 pad34[0x24];
    /* 0x058 */ s32 unk58[8];
    /* 0x078 */ u8 pad78[0x4C];
    /* 0x0C4 */ Shadow shadows[4];
    /* 0x1C4 */ u8 pad1C4[0x14];
    /* 0x1D8 */ s32 unk1D8;
    /* 0x1DC */ u8 pad1DC[0x10];
    /* 0x1EC */ U6Body_80126218_Part part;
} U6Body_80126218;

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} U6Obj_801208FC; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} U6Obj_80122960; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x10];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ u8 pad44[0x10];
    /* 0x54 */ s32 unk54;
} U6Obj_8012310C; /* size 0x58? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u32 unkC;
    /* 0x10 */ u32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 pad18[0xC];
    /* 0x24 */ s32 *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ void *unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s32 *unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ void *unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ u16 unk48;
    /* 0x4A */ s16 unk4A;
    /* 0x4C */ s32 *unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ void *unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ u16 unk5C;
    /* 0x5E */ s16 unk5E;
    /* 0x60 */ s8 unk60;
    /* 0x61 */ s8 unk61;
    /* 0x62 */ s8 unk62;
    /* 0x63 */ s8 unk63;
    /* 0x64 */ s16 unk64;
    /* 0x66 */ s16 unk66;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ void *unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
} U6Obj_80122C3C; /* size 0x84 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x1D4];
    /* 0x1D4 */ s32 unk1D4;
} U6Obj_8012690C; /* size 0x1D8? */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ Vec3 target; /* where it flies to */
    /* 0x54 */ ModelAnim anim;
    /* 0x64 */ Glow glow;
    /* 0x80 */ Lock lock;
    /* 0xC0 */ u8 node[0x10]; /* list node: see func_8003B7A8 */
    /* 0xD0 */ s32 flare;
    /* 0xD4 */ s32 health;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 step;
    /* 0xE0 */ s32 timer;
} U6Drone; /* size 0xE4 */

extern s32 D_801206C8;
extern u8 D_80120834[];
extern u8 D_80120840[];
extern u8 D_80120848[];
extern U6Obj_801208FC D_801208FC;
extern u8 D_80120B74[];
extern s32 D_80126A68;
extern U6Obj_8012690C *D_80126A6C;

void func_80120DDC(void);
void func_80120E3C(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_80121000(U6Drone *obj);
extern s32 D_800A7C34;
extern Vec3 D_8012077C;
extern Vec3 D_80120788;
void func_801222CC(U6Drone *obj);
void func_801226AC(void);
s32 func_801226B8(void);
void func_801226C8(void);
void func_801226E0(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801227F0(Obj4C *arg0);
void func_801228F8(s32 arg0);
void func_80122960(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8012309C(U6Obj_80122C3C *arg0);
void func_8012310C(U6Obj_8012310C *arg0);
void func_80126218(U6Body_80126218 *arg0);
void func_8012690C(s32 arg0);
void func_8012697C(void *arg0);
void func_801269BC(ObjC_8 *arg0);
void func_801269D4(s32 arg0);
void func_80126A28(void *arg0);
void func_80126A48(void *arg0);
extern u8 D_80120C04[];
extern u8 D_801206DC[];
extern u8 D_801206EC[];
extern const u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800729F8();
void func_800769C0();
void func_80120C1C(void *arg0);
typedef struct
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ u8 pad58[0x184];
    /* 0x1DC */ s32 mode;
    /* 0x1E0 */ s32 step;
    /* 0x1E4 */ s32 timer;
} U6Hunter;
void func_80124510(U6Hunter *obj);
void func_80124AF4(U6Hunter *obj);
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 rot;
    /* 0x18 */ Vec3 speed;
    /* 0x24 */ Trail trails[3];
    /* 0x60 */ Glow box;
    /* 0x7C */ s32 timer;
    /* 0x80 */ s32 hit;
} U6Missile;
void func_80122C3C(U6Missile *obj);
extern u8 D_80120904[];
extern u8 D_8012090C[];
extern const u8 D_80015A24[];
struct U6Boss;

typedef struct
{
    /* 0x000 */ struct U6Boss *owner;
    /* 0x004 */ Vec3 *pos;
    /* 0x008 */ Vec3 *angle;
    /* 0x00C */ Motion spin;
    /* 0x030 */ Matrix matrix;
    /* 0x050 */ Vec3 points[12];
    /* 0x0E0 */ Glow glows[2];
    /* 0x118 */ Lock locks[10];
    /* 0x398 */ s32 visible;
} U6Turret;

typedef struct
{
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ s16 isActive;
    /* 0xA */ u8 padA[0x6];
} U6Node;

typedef struct U6Boss
{
    /* 0x000 */ ModelAnim anim;
    /* 0x010 */ Motion motion;
    /* 0x034 */ Motion spin;
    /* 0x058 */ Matrix matrix;
    /* 0x078 */ Vec3 points[4];
    /* 0x0A8 */ Glow glow;
    /* 0x0C4 */ Lock locks[4];
    /* 0x1C4 */ U6Node node;
    /* 0x1D4 */ s32 health;
    /* 0x1D8 */ s32 isVisible;
    /* 0x1DC */ s32 mode;
    /* 0x1E0 */ s32 step;
    /* 0x1E4 */ s32 timer;
    /* 0x1E8 */ s32 salvo;
    /* 0x1EC */ U6Turret turret;
} U6Boss; /* size 0x588 */
extern Vec3 D_80120AC4;
extern u8 D_801209B4[];
extern u8 D_80120A14[];
extern s32 D_801209AC[];
void func_80065954();
void func_80079BD0();
s32 func_80123150(void *arg0);
void func_80125908(U6Boss *obj);
void func_800530A8();
extern u8 D_80120A64[];
extern u8 D_80120A7C[];
extern u8 D_80120A94[];
extern u8 D_80120AAC[];
extern u8 D_80120998[];
extern const u8 D_80016FD0[];
void func_80125134(U6Boss *obj);
extern SVECTOR D_80120AD0[];
void func_8003B880();
void func_801236B8(U6Boss *obj);
void func_80121350(U6Drone *obj);
void func_80079C58();

#endif /* U6_H */
