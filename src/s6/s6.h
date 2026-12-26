#ifndef S6_H
#define S6_H

#include "overlay.h"
#include "main_syms.h"
#include "s3/missile.h"
#include "s1/drones.h"

/* S6.BIN globals and functions. Types are inferred from the assembly, not confirmed. */

typedef struct
{
    s32 unk0[13];
} S6Row; /* size 0x34 */

typedef struct
{
    u8 pad0[0xE0];
} S6Part; /* drawn by func_801353B8 */

typedef struct
{
    /* 0x000 */ u8 pad0[0x18];
    /* 0x018 */ Vec3 pos;
    /* 0x024 */ u8 pad24[0xA4];
    /* 0x0C8 */ s32 unkC8[8];
    /* 0x0E8 */ s32 unkE8;
    /* 0x0EC */ u8 padEC[0x28];
    /* 0x114 */ Shadow shadow;
    /* 0x154 */ u8 pad154[0x30];
    /* 0x184 */ s32 unk184;
    /* 0x188 */ S6Part parts[20];
    /* 0x1308 */ s32 unk1308;
} S6Body_8013A54C;

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 pad4[0x18];
    /* 0x01C */ Vec3 pos;
    /* 0x028 */ u8 pad28[0x18];
    /* 0x040 */ u32 unk40;
    /* 0x044 */ u32 unk44;
    /* 0x048 */ u8 pad48[0x28];
    /* 0x070 */ s32 unk70[8];
    /* 0x090 */ u8 pad90[0x24];
    /* 0x0B4 */ Vec3 unkB4;
    /* 0x0C0 */ Vec3 unkC0;
    /* 0x0CC */ u8 padCC[0x54];
    /* 0x120 */ Shadow shadows[3];
    /* 0x1E0 */ u8 pad1E0[0x10];
    /* 0x1F0 */ u32 unk1F0;
    /* 0x1F4 */ u8 pad1F4[0x8];
    /* 0x1FC */ s32 unk1FC;
    /* 0x200 */ u8 pad200[0x8];
    /* 0x208 */ s32 unk208;
    /* 0x20C */ s32 unk20C;
    /* 0x210 */ s32 unk210;
} S6Body_8012954C;

typedef struct
{
    Vec3 pos;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s16 unk24;
    s16 unk26;
    s32 unk28;
    s32 unk2C;
    void *unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
} S6Obj_8012C390;

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S6Obj_80120B84; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S6Obj_80120F04; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S6Obj_80120FD0; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ u8 unk4;
} S6Obj_80122370; /* size 0x5? */

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S6Obj_80124C30; /* size 0x8? */

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S6Obj_80129ACC; /* size 0x8? */

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S6Obj_8012B0BC; /* size 0x8? */

typedef struct
{
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} S6Obj_8013A938; /* size 0x8? */

typedef struct
{
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
} S6Obj_8012543C; /* size 0xC? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
} S6Obj_801264FC; /* size 0xC? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S6Obj_80129DB0; /* size 0x10? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S6Obj_8012B264; /* size 0x10? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} S6Obj_8013AAB0; /* size 0x10? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 unk10;
} S6Obj_80125338; /* size 0x14? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S6Obj_80126538; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S6Obj_8012B0BC_2; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S6Obj_8012B60C; /* size 0x12? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ u16 unk10;
} S6Obj_8013A938_2; /* size 0x12? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} S6Obj_80122C94; /* size 0x18? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} S6Obj_8012543C_2; /* size 0x24? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} S6Obj_8013ACD8; /* size 0x24? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S6Obj_80122ED4; /* size 0x30? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ s32 unk2C;
} S6Obj_8012B5E8; /* size 0x30? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ s32 unk30;
} S6Obj_80122ED4_2; /* size 0x34? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x40];
    /* 0x40 */ s32 unk40;
} S6Obj_80124B1C; /* size 0x44? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x14];
    /* 0x44 */ s32 unk44;
} S6Obj_80122ED4_3; /* size 0x48? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 pad18[0x9];
    /* 0x21 */ u8 unk21;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ u8 pad23[0x9];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0xC];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
} S6Obj_8012C4AC; /* size 0x44 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad30[0x10];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
} S6Obj_80122918; /* size 0x48 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 *unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ void *unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
} S6Obj_8013AAB0_2; /* size 0x50 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u32 unk18;
    /* 0x1C */ u32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s8 unk24;
    /* 0x25 */ u8 unk25;
    /* 0x26 */ u8 unk26;
    /* 0x27 */ s8 unk27;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ void *unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
} S6Obj_80129F28; /* size 0x60 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 *unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ void *unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s8 unk38;
    /* 0x39 */ u8 unk39;
    /* 0x3A */ u8 unk3A;
    /* 0x3B */ s8 unk3B;
    /* 0x3C */ s16 unk3C;
    /* 0x3E */ s16 unk3E;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ void *unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
} S6Obj_8012B264_2; /* size 0x60 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x68];
    /* 0x68 */ s32 unk68;
} S6Obj_80135734; /* size 0x6C? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S6Obj_801271AC; /* size 0x70? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x6C];
    /* 0x6C */ s32 unk6C;
} S6Obj_8012C36C; /* size 0x70? */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u32 unk3C;
    /* 0x40 */ u32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s8 unk48;
    /* 0x49 */ s8 unk49;
    /* 0x4A */ s8 unk4A;
    /* 0x4B */ s8 unk4B;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ s16 unk4E;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ void *unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 *unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ void *unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ u16 unk74;
    /* 0x76 */ s16 unk76;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
} S6Obj_80126748; /* size 0x80 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u32 unk3C;
    /* 0x40 */ u32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s8 unk48;
    /* 0x49 */ s8 unk49;
    /* 0x4A */ s8 unk4A;
    /* 0x4B */ s8 unk4B;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ s16 unk4E;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ void *unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 *unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ void *unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ u16 unk74;
    /* 0x76 */ s16 unk76;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
} S6Obj_8012B85C; /* size 0x80 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x4C];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x1C];
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ u8 pad70[0x2C];
    /* 0x9C */ s32 *unk9C;
    /* 0xA0 */ u8 padA0[0x10];
    /* 0xB0 */ s32 unkB0;
} S6Obj_801353B8; /* size 0xB4? */

typedef struct
{
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s8 unk1C;
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ s8 unk1E;
    /* 0x1F */ s8 unk1F;
    /* 0x20 */ u8 pad20[0x8];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 *unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ u8 pad50[0x4];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ void *unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ u32 unkA4;
    /* 0xA8 */ u32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ u32 unkBC;
} S6Obj_8012A310; /* size 0xC0 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s8 unk70;
    /* 0x71 */ s8 unk71;
    /* 0x72 */ s8 unk72;
    /* 0x73 */ s8 unk73;
    /* 0x74 */ s16 unk74;
    /* 0x76 */ s16 unk76;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s8 unk8C;
    /* 0x8D */ s8 unk8D;
    /* 0x8E */ s8 unk8E;
    /* 0x8F */ s8 unk8F;
    /* 0x90 */ u8 pad90[0x8];
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ u8 padC0[0x4];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ u8 padCC[0x8];
    /* 0xD4 */ s16 unkD4;
    /* 0xD6 */ u8 padD6[0x6];
    /* 0xDC */ s32 unkDC;
} S6Obj_80134C4C; /* size 0xE0? */

typedef struct
{
    /* 0x00 */ u8 pad0[0x7D];
    /* 0x7D */ s8 unk7D;
    /* 0x7E */ u8 unk7E;
    /* 0x7F */ u8 pad7F[0x21];
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ u8 padB0[0x34];
    /* 0xE4 */ void *unkE4;
} S6Obj_80124B1C_2; /* size 0xE8? */

typedef struct
{
    /* 0x00 */ void *unk0;
    /* 0x04 */ u8 pad4[0x14];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ u32 unk54;
    /* 0x58 */ u32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ u8 pad60[0x1];
    /* 0x61 */ u8 unk61;
    /* 0x62 */ u8 unk62;
    /* 0x63 */ u8 pad63[0x3];
    /* 0x66 */ s16 unk66;
    /* 0x68 */ u8 pad68[0x4];
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ u8 pad70[0xD];
    /* 0x7D */ u8 unk7D;
    /* 0x7E */ u8 unk7E;
    /* 0x7F */ u8 pad7F[0x3];
    /* 0x82 */ s16 unk82;
    /* 0x84 */ u8 pad84[0x4];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 *unk8C;
    /* 0x90 */ u8 pad90[0x10];
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ u8 padB0[0xC];
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s32 unkD4;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ u32 unkE0;
    /* 0xE4 */ void *unkE4;
} S6Obj_80122ED4_4; /* size 0xE8 */

/* bolt of light: the head flies ahead, the tail waits at the source and then follows */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion tail;
    /* 0x48 */ Vec3 *source;
    /* 0x4C */ Glow glows[4];
    /* 0xBC */ Vec3 points[4];
    /* 0xEC */ s32 timer;
    /* 0xF0 */ s32 hits;
} S6Bolt; /* size 0xF4 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x218];
    /* 0x218 */ void *unk218;
} S6Obj_80129AA8; /* size 0x21C? */

extern s32 D_801206C8;
extern u8 D_80120834[];
extern u8 D_80120840[];
extern u8 D_80120848[];
extern u8 D_80120970[];
extern u8 D_80120A00[];
extern s32 D_80120A0C[];
extern S6Obj_80120B84 D_80120B84;
extern u8 D_80120CF8[];
extern u8 D_80120D88[];
extern u8 D_80120D90[];
extern S6Obj_80120F04 D_80120F04;
extern S6Obj_80120FD0 D_80120FD0;
extern u8 D_8012105C[];
extern u8 D_80121064[];
extern u8 D_8012106C[];
extern u8 D_80121074[];
extern S6Row D_801215D4[];
extern S6Row D_801216A4[];
extern S6Row D_80121740[];
extern S6Row D_801217DC[];
extern u8 D_801218FC[];
extern u8 D_801219B0[];
extern u8 D_80121A88[];
extern u8 D_80121B60[];
extern u8 D_80121C38[];
extern u8 D_80121D10[];
extern u8 D_80121DA0[];
extern u8 D_80121E30[];
extern u8 D_80121EC0[];
extern u8 D_80121F50[];
extern u8 D_80121F78[];
extern u8 D_80121F84[];
extern u8 D_80121F90[];
extern u8 D_80122044[];
extern S6Obj_80122370 D_80122370;

void func_80122538(void);
void func_80122598(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_801226A8(Obj4C *arg0);
void func_801227B0(s32 arg0);
void *func_80122818(void *arg0, s32 arg1, Vec3 *arg2);
void func_80122918(S6Obj_80122918 *arg0);
void func_80122C94(void *arg0, s32 arg1, S6Obj_80122C94 *arg2, s32 arg3);
void func_80122ED4(S6Obj_80122ED4_4 *arg0);
void func_8012469C(S6Obj_80122ED4_4 *arg0);
void func_80124AFC(s32 arg0);
void func_80124B1C(S6Obj_80124B1C_2 *arg0);
void func_80124B80(void *arg0);
void func_80124BC0(ObjC_8 *arg0);
void func_80124BD8(s32 arg0);
void func_80124C30(void *arg0, Vec3 *arg1, S6Obj_80124C30 *arg2);
void func_801251F4(S6Bolt *arg0);
void func_8012531C(Obj14_2 *arg0, s32 arg1);
void func_80125338(S6Obj_80125338 *arg0);
void func_801253D4(Obj14_3 *arg0);
void func_8012543C(S6Obj_8012543C *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3);
void func_801264FC(S6Obj_801264FC *arg0);
void func_80126538(void *arg0, Vec3 *arg1);
void func_80126F14(S6Obj_80126748 *arg0);
void func_801271AC(S6Obj_801271AC *arg0);
void func_80129ACC(void *arg0, Vec3 *arg1, S6Obj_80129ACC *arg2);
void func_80129BE8(Obj4C *arg0);
void func_80129D50(Obj4C *arg0);
void func_80129DB0(void *arg0, Vec3 *arg1, Vec3 *arg2, S6Obj_80129DB0 *arg3);
void func_80129F28(S6Obj_80129F28 *arg0);
void func_8012A0BC(S6Obj_80129F28 *arg0);
void func_8012A134(Obj40_2 *arg0, s32 arg1);
void func_8012AB80(S6Obj_8012A310 *arg0);
void func_8012B078(Obj50 *arg0);
void func_8012B0BC(void *arg0, Vec3 *arg1, S6Obj_8012B0BC *arg2);
void func_8012B264(S6Obj_8012B264_2 *arg0);
void func_8012B570(S6Obj_8012B264_2 *arg0);
void func_8012B5E8(S6Obj_8012B5E8 *arg0);
void func_8012B60C(void *arg0, Vec3 *arg1, Vec3 *arg2);
void func_8012C0D4(S6Obj_8012B85C *arg0);
void func_8012C36C(S6Obj_8012C36C *arg0);
void func_8012C390(void *arg0, Vec3 *arg1, s32 arg2);
void func_8012C4AC(S6Obj_8012C4AC *arg0);
void func_8012C614(s32 arg0);
typedef struct
{
    /* 0x00 */ s32 models[3];
    /* 0x0C */ Glow glow;
    /* 0x28 */ Lock lock;
    /* 0x68 */ Vec3 pos;
    /* 0x74 */ Motion spin;
    /* 0x98 */ Matrix matrix;
    /* 0xB8 */ s32 health;
    /* 0xBC */ s32 firing;
    /* 0xC0 */ s32 state;
    /* 0xC4 */ s32 timer;
    /* 0xC8 */ s32 index;
    /* 0xCC */ s32 shielded;
    /* 0xD0 */ s32 alive;
} S6Pod; /* size 0xD4 */
void func_8012C678(S6Pod *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_8012D53C(S6Pod *arg0);
/* entry of the list that func_8003B7A8 adds to and func_8003B7D8 removes from */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s32 unkC;
} S6Node; /* size 0x10 */
/* the part of the wreck that is hit last */
typedef struct
{
    /* 0x00 */ s32 models[2];
    /* 0x08 */ s32 health;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 alive;
} S6WreckCore; /* size 0x18 */
typedef struct
{
    /* 0x0 */ s16 id;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} S6WreckSound; /* size 0xC */
typedef struct
{
    /* 0x000 */ s32 models[21];
    /* 0x054 */ Vec3 points[29];
    /* 0x1B0 */ Vec3 muzzle;
    /* 0x1BC */ Vec3 unk1BC;
    /* 0x1C8 */ Vec3 cores[2];
    /* 0x1E0 */ Glow glows[5];
    /* 0x26C */ Glow coreGlows[2];
    /* 0x2A4 */ Lock locks[18];
    /* 0x724 */ S6Node node;
    /* 0x734 */ Motion motion;
    /* 0x758 */ Motion spin;
    /* 0x77C */ Matrix matrix;
    /* 0x79C */ Vec3 nozzle;
    /* 0x7A8 */ s32 health;
    /* 0x7AC */ s32 parts[10]; /* health of each part of the hull */
    /* 0x7D4 */ s32 mode;
    /* 0x7D8 */ s32 state;
    /* 0x7DC */ s32 timer;
    /* 0x7E0 */ s32 index;
    /* 0x7E4 */ s32 unk7E4;
    /* 0x7E8 */ s32 voice;
    /* 0x7EC */ Vec3 flare1; /* a spring: force, speed and size */
    /* 0x7F8 */ Vec3 flare2;
    /* 0x804 */ s32 unk804;
    /* 0x808 */ s32 unk808;
    /* 0x80C */ s32 unk80C;
    /* 0x810 */ s32 unk810;
    /* 0x814 */ S6Pod pods[6];
    /* 0xD0C */ S6WreckCore core;
    /* 0xD24 */ S6WreckSound sound;
    /* 0xD30 */ s32 unkD30;
    /* 0xD34 */ s32 unkD34;
    /* 0xD38 */ Spring charge;
    /* 0xD48 */ s32 charged;
    /* 0xD4C */ s32 unkD4C;
    /* 0xD50 */ s32 unkD50;
    /* 0xD54 */ s32 charging;
    /* 0xD58 */ s32 unkD58;
} S6Wreck; /* size 0xD5C */

void func_801337E0(S6Wreck *arg0);
void func_8013386C(void *arg0);
void func_801338E4(S6Wreck *arg0);
s32 func_80133920(s32 arg0);
s32 func_80133928(s32 arg0);
s32 func_80133930(S6Wreck *arg0);
void func_80133944(S6Wreck *arg0);
s32 func_80133950(S6Wreck *arg0);
void func_8013395C(void *arg0);
void func_8013397C(s32 arg0);
void func_801339F4(s32 arg0);
void func_80133A6C(s32 arg0);
void func_80133AE4(s32 arg0);
void func_80133B5C(void *arg0);
void func_80133BB8(void *arg0);
void func_80133C14(void *arg0);
void func_80133C70(void *arg0);
void func_80133CCC(void *arg0);
void func_80133D28(void *arg0);
void func_80133D84(void *arg0);
void func_80133DE0(void *arg0);
void func_80133E3C(void *arg0);
void func_80133E98(void *arg0);
void func_80133F00(void *arg0);
void func_80133FC8(void *arg0);
void func_80133FE8(void);
void func_80134C4C(S6Obj_80134C4C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801353B8(S6Obj_801353B8 *arg0);
void func_80135734(S6Obj_80135734 *arg0);
void func_8013A54C(S6Body_8013A54C *arg0);
void func_8013A8DC(s32 arg0);
void func_8013A938(void *arg0, Vec3 *arg1, S6Obj_8013A938 *arg2);
void func_8013AAB0(S6Obj_8013AAB0_2 *arg0);
void func_8013ACAC(S6Obj_8013AAB0_2 *arg0);
void func_8013ACD8(S6Obj_8013ACD8 *arg0);
void func_80125344(Spring *arg0, s32 force);
extern u8 D_80122050[];
extern u8 D_80120794[];
extern u8 D_801207A4[];
extern const u8 D_80014DD4[];
void func_80025BC8();
void func_80039128();
void func_800729F8();
void func_800769C0();
void func_80122378(void *arg0);
extern u8 D_801208D4[];

typedef struct
{
    /* 0x00 */ u8 pad0[0x30];
    /* 0x30 */ Vec3 center;
    /* 0x3C */ u8 pad3C[0x24];
    /* 0x60 */ Glow glow;
    /* 0x7C */ Lock lock;
} S6Target;
typedef struct
{
    s32 accel;
    s32 speed;
    s32 value;
} S6Swing;

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Motion spin;
    /* 0x04C */ u8 pad4C[0xC];
    /* 0x058 */ Vec3 target;
    /* 0x064 */ Vec3 homeAngle;
    /* 0x070 */ u8 pad70[0x44];
    /* 0x0B4 */ Vec3 muzzles[2];
    /* 0x0CC */ u8 padCC[0x124];
    /* 0x1F0 */ s32 phase;
    /* 0x1F4 */ S6Swing flare;
    /* 0x200 */ s32 mode;
    /* 0x204 */ s32 step;
    /* 0x208 */ s32 timer;
    /* 0x20C */ u8 pad20C[0x4];
    /* 0x210 */ s32 unk210;
} S6Sentry;
void func_80127CB8(S6Sentry *obj);
extern S6Obj_80129DB0 D_80120C38;
typedef struct
{
    /* 0x000 */ void *model;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Motion spin;
    /* 0x04C */ Vec3 home;
    /* 0x058 */ Vec3 target;
    /* 0x064 */ Vec3 homeAngle;
    /* 0x070 */ Matrix matrix;
    /* 0x090 */ Vec3 points[5];
    /* 0x0CC */ Glow boxes[3];
    /* 0x120 */ Lock locks[3];
    /* 0x1E0 */ u8 node[0x10];
    /* 0x1F0 */ s32 unk1F0;
    /* 0x1F4 */ s32 unk1F4;
    /* 0x1F8 */ s32 unk1F8;
    /* 0x1FC */ s32 unk1FC;
    /* 0x200 */ s32 unk200;
    /* 0x204 */ s32 unk204;
    /* 0x208 */ s32 timer;
    /* 0x20C */ s32 health;
    /* 0x210 */ s32 unk210;
    /* 0x214 */ s32 unk214;
    /* 0x218 */ s32 index;
} S6Guard;
void func_801271D0(void *arg0, Vec3 *pos, Vec3 *angle, s32 index);
void func_80129AA8();
void func_8012954C();
extern u8 D_80120C10[];
void func_80124DE4(S6Bolt *obj);
void func_80126748(Missile *obj);
void func_8012B85C(Missile *obj);
/* enemy that flies in a group */
typedef struct
{
    /* 0x00 */ Glow glow;
    /* 0x1C */ Lock lock;
    /* 0x5C */ u8 pad5C[0x4];
    /* 0x60 */ DroneGroup *group;
    /* 0x64 */ s32 index;
    /* 0x68 */ Motion motion;
    /* 0x8C */ Motion spin;
    /* 0xB0 */ s32 life;
    /* 0xB4 */ s32 delay; /* until the next missile */
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 roll;
} Drone; /* size 0xC0 */
extern u8 D_80120E1C[];
void func_8012A310(Drone *obj);
void func_8012751C(S6Sentry *obj);
extern u8 D_80121340[];
extern u8 D_801213C0[];
void func_80132D4C(S6Wreck *obj);
void func_8005E250();
typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Motion spin;
    /* 0x04C */ u8 pad4C[0x44];
    /* 0x090 */ Vec3 points[3];
    /* 0x0B4 */ u8 padB4[0x150];
    /* 0x204 */ s32 step;
    /* 0x208 */ s32 timer;
} S6Debris;
void func_801288DC(S6Debris *obj);
extern u8 D_80120C48[];
extern u8 D_80120C50[];
void func_8013271C(S6Wreck *obj);
extern u8 D_801212F0[];
extern const u8 D_80014E04[];
void func_8012C7B4(S6Pod *obj, s32 canFire);
extern u8 D_80121390[];
extern SVec4 D_80121410[];
void func_8005E2D8();
void func_8012CE90(S6Pod *obj, s32 canFire);
void func_80128F40(S6Guard *obj);
void func_800735E0();
void func_80064F04();
void func_8003B7D8();
void func_80133078(S6Wreck *obj);
extern s32 D_80121100[];
extern u8 D_80121114[];
extern u8 D_8012121C[];
extern u8 D_801212AC[];
extern SVec4 D_801212C0[];
extern MoveRect D_80121448;
void func_80065954();
void func_80079BD0();
s32 func_8012D940(void *arg0, Vec3 *pos, Vec3 *angle);
typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
} S6ChainNode; /* size 0x24 */
/* chain of nodes that pull each other */
typedef struct
{
    /* 0x0 */ s16 count;
    /* 0x2 */ s16 isLoose;
    /* 0x4 */ s32 timer;
    /* 0x8 */ S6ChainNode *nodes;
} S6Chain;
void func_80125600(S6Chain *chain, Vec3 *from, Vec3 *to);
/* big enemy that is covered in 20 parts */
/* big enemy that is covered in 20 parts */
/* big enemy that is covered in 20 parts */
/* big enemy that is covered in 20 parts */
/* big enemy that is covered in 20 parts */
/* big enemy that is covered in 20 parts */
typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Motion spin;
    /* 0x48 */ u32 unk48;
    /* 0x4C */ s32 isVisible;
    /* 0x50 */ u8 pad50[0x8C];
    /* 0xDC */ s32 health;
} S6CarrierPart; /* size 0xE0 */
typedef struct
{
    /* 0x000 */ Motion motion;
    /* 0x024 */ Motion spin;
    /* 0x048 */ u8 pad48[0x20];
    /* 0x068 */ Vec3 points[8];
    /* 0x0C8 */ Matrix matrix;
    struct
    {
        /* 0x0 */ u8 pad0[0x8];
        /* 0x8 */ u16 count; /* pieces of 12 bytes in a frame */
    } *unkE8; /* 0x0E8 */
    /* 0x0EC */ u32 unkEC;
    /* 0x0F0 */ u32 unkF0;
    /* 0x0F4 */ u32 unkF4;
    /* 0x0F8 */ Glow glow;
    /* 0x114 */ Lock lock;
    /* 0x154 */ s32 unk154;
    /* 0x158 */ s32 unk158;
    /* 0x15C */ u8 pad15C[0x8];
    /* 0x164 */ s32 unk164;
    /* 0x168 */ s32 isActive;
    /* 0x16C */ s32 mode;
    /* 0x170 */ s32 step;
    /* 0x174 */ s32 timer;
    /* 0x178 */ s32 delay;
    /* 0x17C */ s32 alarm; /* until the next warning */
    /* 0x180 */ s32 health;
    /* 0x184 */ s32 isVisible;
    /* 0x188 */ S6CarrierPart parts[20];
    /* 0x1308 */ S6CarrierPart core;
} S6Carrier;
void func_80136A74(S6Carrier *obj);
void func_80138520(S6Carrier *obj);
extern u8 D_80122220[];
extern u8 D_80122234[];
extern u8 D_80122248[];
void func_80139054(S6Carrier *obj);
void func_80137424(S6Carrier *obj);
extern u8 D_80122200[];
void func_80139D74(S6Carrier *obj);
extern u8 D_8012225C[];
extern u8 D_801221BC[];
void func_800530A8();
void func_80135E6C(S6Carrier *obj);
extern u8 D_801221C4[];
void func_80049120();
/* where a fighter of a squadron starts and where it turns to when it leaves */
typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 angle;
    /* 0x18 */ Vec3 unk18;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ Vec3 exitAngle;
} S6Route; /* size 0x34? */

typedef struct
{
    /* 0x00 */ Motion motion;
    /* 0x24 */ Vec3 sum;
    /* 0x30 */ u8 pad30[0xA];
    /* 0x3A */ s16 isLeaving;
    /* 0x3C */ u8 pad3C[0x4];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 count;
} S6Squad; /* size 0x48 */

typedef struct
{
    /* 0x00 */ S6Route *route;
    /* 0x04 */ ModelAnim anim;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ Motion motion;
    /* 0x3C */ Motion spin;
    /* 0x60 */ Glow glow;
    /* 0x7C */ Lock lock;
    /* 0xBC */ s32 health;
    /* 0xC0 */ s32 mode;
    /* 0xC4 */ s32 step;
    /* 0xC8 */ s32 timer;
    /* 0xCC */ s32 shots; /* shots left while it is above 0, pause between bursts below 0 */
    /* 0xD0 */ Vec3 tail;
    /* 0xDC */ s32 isFast;
    /* 0xE0 */ u32 roll;
    /* 0xE4 */ S6Squad *squad;
} S6Fighter; /* size 0xE8 */
void func_80123F74(S6Fighter *obj);
void func_80123898(S6Fighter *obj);
void func_8012331C(S6Fighter *obj);
#include "stars.h"
/* a line with its own draw mode */
typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 mode;
    /* 0x08 */ u8 r0, g0, b0, code;
    /* 0x0C */ s16 x0, y0;
    /* 0x10 */ u8 r1, g1, b1, p1;
    /* 0x14 */ s16 x1, y1;
} TrailLine; /* size 0x18 */
/* a line through a row of points */
typedef struct
{
    /* 0x00 */ s16 count;
    /* 0x04 */ s32 isPlain; /* does not fade with the distance */
    /* 0x08 */ Motion *points;
} TrailStrip;
typedef struct
{
    /* 0x00 */ CVECTOR color;
    /* 0x04 */ s32 plainColor;
    /* 0x08 */ s32 shift;
    /* 0x0C */ Matrix matrix;
    /* 0x2C */ s32 mode;
    /* 0x30 */ DVECTOR from;
    /* 0x34 */ DVECTOR to;
    /* 0x38 */ s32 isPlain;
    /* 0x3C */ s32 depth;
    /* 0x40 */ s32 nextDepth;
} TrailScratch;

/* scratchpad: the sine table */
typedef struct
{
    u8 pad0[0x39C];
    s16 *sines;
} SineScratch;
#define TRAIL_PLAIN_COLOR (*(s32 *) 0x1F800004)
#define TRAIL_MODE (*(s32 *) 0x1F80002C)
#define TRAIL_IS_PLAIN (*(s32 *) 0x1F800038)
#define TRAIL_SCRATCH ((TrailScratch *) 0x1F800000)
void func_80125F90(TrailStrip *obj);
/* one of the twenty parts of the snake, linked to the ones around it */
typedef struct S6Segment
{
    /* 0x00 */ Motion move;
    /* 0x24 */ Motion spin;
    /* 0x48 */ s32 isLoose;
    /* 0x4C */ s32 isVisible;
    /* 0x50 */ s32 step;
    /* 0x54 */ s32 timer;
    /* 0x58 */ s32 swayY;
    /* 0x5C */ s32 swayX;
    /* 0x60 */ struct S6Segment *prev;
    /* 0x64 */ struct S6Segment *next;
    /* 0x68 */ void *owner;
    /* 0x6C */ void *model;
    /* 0x70 */ Glow glow;
    /* 0x8C */ Lock lock;
    /* 0xCC */ u8 node[0x10];
    /* 0xDC */ s32 health;
} S6Segment; /* size 0xE0 */
extern u8 D_801221F4[];
void func_80134008(S6Segment *obj);
typedef struct
{
    /* 0x00 */ Motion move;
    /* 0x24 */ Motion spin;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 visible;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ void *prev;
    /* 0x64 */ void *next;
} S6Joint; /* size 0x68, common start of every part of the snake */

typedef struct
{
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} S6Trail;

typedef struct
{
    /* 0x0000 */ S6Joint joint;
    /* 0x0068 */ Vec3 points[8];
    /* 0x00C8 */ Matrix matrix;
    /* 0x00E8 */ u8 model[0x10];
    /* 0x00F8 */ Glow glow;
    /* 0x0114 */ Lock lock;
    /* 0x0154 */ S6Trail trail;
    /* 0x0188 */ S6Part parts[20];
    /* 0x1308 */ S6Joint tail;
    /* 0x1370 */ void *tailModel;
} S6Snake; /* size 0x1374 */
extern u8 D_80122174[];
extern Vec3 D_80122274;
s32 func_80135A64();
extern u8 D_801221B4[];
extern u8 D_8012220C[];
void func_8005E150();
void func_8005C0A4();
void func_80134D8C(S6Segment *obj);
typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ Motion motion;
    /* 0x028 */ Motion spin;
    /* 0x04C */ u8 pad4C[0x1A4];
    /* 0x1F0 */ Spring dock;
    /* 0x200 */ u8 pad200[0x4];
    /* 0x204 */ s32 step;
    /* 0x208 */ s32 timer;
    /* 0x20C */ u8 pad20C[0x4];
    /* 0x210 */ s32 active;
    /* 0x214 */ s32 done;
    /* 0x218 */ s32 port;
} S6Docker;
void func_80128318(S6Docker *obj);
extern MoveRect D_80121508;
extern u8 D_801213D4[];
extern u8 D_801213E8[];
extern u8 D_801213FC[];
extern u8 D_801214FC[];
void func_80050A54();
void func_80131FA4(S6Wreck *obj);
void func_801313D4(S6Wreck *obj);
extern SVec4 D_801214AC;
extern SVec4 D_801214B4;
extern MoveRect D_801214BC[];
extern MoveRect D_801214DC[];
void func_8012E178(S6Wreck *obj);
void func_800790A4(void *out, void *v);
void func_80079E34();
extern u8 D_80121440[];

#endif /* S6_H */
