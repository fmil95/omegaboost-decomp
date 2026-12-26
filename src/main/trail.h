#ifndef MAIN_TRAIL_H
#define MAIN_TRAIL_H

#include "main.h"

typedef struct
{
    /* 0x0 */ u8 pad0[0x8];
    /* 0x8 */ void *unk8;
    /* 0xC */ void *unkC;
} Obj_8004CE44;

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ u8 padC[0x24];
    /* 0x30 */ Vec3 angle;
} Obj_8004EE14;

typedef struct
{
    /* 0x0 */ void *unk0;
    /* 0x4 */ void *unk4;
    /* 0x8 */ void *unk8;
    /* 0xC */ SVec4 unkC;
} Obj_8005318C;

typedef struct
{
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ Vec3 spinAccel;
    /* 0x30 */ Vec3 spin;
    /* 0x3C */ Vec3 angle;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ u8 unk60;
    /* 0x61 */ u8 unk61;
    /* 0x62 */ u8 unk62;
    /* 0x63 */ u8 unk63;
    /* 0x64 */ s16 unk64;
    /* 0x66 */ s16 unk66;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ void *unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ u8 unk7C;
    /* 0x7D */ u8 unk7D;
    /* 0x7E */ u8 unk7E;
    /* 0x7F */ u8 unk7F;
    /* 0x80 */ u8 pad80[0x8];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ void *unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ s32 unkA4;
    /* 0xA8 */ s32 unkA8;
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 unkB8;
} Obj_8004D030;

typedef struct
{
    /* 0x00 */ Vec3 offset;
    /* 0x0C */ u8 padC[0x18];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x10];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
} Obj_8004D030_2;

/* a model, and the state of its parts */
typedef struct
{
    /* 0x00 */ u16 vectorCount;
    /* 0x02 */ u16 partCount;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 triangleCount;
    /* 0x08 */ u16 quadCount;
    /* 0x0A */ u16 meshCount;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ Obj_8004D030_2 *parts;
    /* 0x1C */ u8 (*meshes)[0x44];
} Obj_8004CE7C_2;

typedef struct
{
    /* 0x0 */ Obj_8004CE7C_2 *model;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ Obj_8004D030 *parts;
    /* 0xC */ Vec3 *vectors;
} Obj_8004CE7C;

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ SVec4 vector;
} Obj_800530A8; /* size 0x14 */

/* a cloud of points that are thrown back to the middle when they come too close to it */
typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 z;
    /* 0x6 */ s16 pad6;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 unkC;
} CloudPoint; /* size 0x10 */

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 time;
    /* 0x8 */ s16 shift;
    /* 0xA */ s16 size;
} CloudConfig;

typedef struct
{
    /* 0x000 */ CloudPoint points[64];
    /* 0x400 */ void *unk400;
    /* 0x404 */ s32 unk404;
    /* 0x408 */ s32 time;
    /* 0x40C */ s32 shift;
    /* 0x410 */ s32 size;
    /* 0x414 */ s32 unk414;
} Cloud; /* size 0x418 */

/* how a camera circles around something */
typedef struct
{
    /* 0x00 */ Vec3 angle;
    /* 0x0C */ s32 distance;
    /* 0x10 */ Vec3 accel;
    /* 0x1C */ s32 drag;
    /* 0x20 */ s16 time;
    /* 0x22 */ s16 hidePlayer;
} OrbitConfig;

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 accel;
    /* 0x18 */ Vec3 speed;
    /* 0x24 */ Vec3 angle;
    /* 0x30 */ Vec3 view;
    /* 0x3C */ Vec3 *target;
    /* 0x40 */ OrbitConfig *config;
    /* 0x44 */ s32 timer;
    /* 0x48 */ s32 zoom;
} OrbitCamera; /* size 0x4C */

typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ s32 spread;
    /* 0x08 */ s32 fadeSpeed;
} BoltConfig;

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ SVec4 points[8];
    /* 0x4C */ SVec4 end;
    /* 0x54 */ u8 pad54[0x28];
    /* 0x7C */ s32 color;
    /* 0x80 */ s32 fade;
    /* 0x84 */ s32 fadeSpeed;
    /* 0x88 */ s32 moved;
} Bolt; /* size 0x8C */

typedef struct
{
    /* 0x0 */ u8 type;
    /* 0x1 */ u8 hit;
    /* 0x2 */ u8 flags;
    /* 0x3 */ u8 unk3;
    /* 0x4 */ u8 pad4[0x8];
    /* 0xC */ s32 next;
} PartNode;

typedef struct
{
    /* 0x00 */ PartNode node;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ s32 damage;
    /* 0x28 */ s32 delay;
    /* 0x2C */ s32 flash;
    /* 0x30 */ s32 unk30;
} PartLock;

/* a line strip with a drawing mode command in front */
typedef struct
{
    s32 points[8];
} LinePoints;

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 tpage;
    /* 0x08 */ s32 color;
    /* 0x0C */ LinePoints points;
    /* 0x2C */ TextPos last;
    /* 0x30 */ s32 end;
} LinePacket; /* size 0x34 */

typedef struct
{
    /* 0x00 */ u8 pad0[0x54];
    /* 0x54 */ LinePoints points;
    /* 0x74 */ TextPos last;
    /* 0x78 */ s32 depth;
    /* 0x7C */ s32 color;
    /* 0x80 */ s32 fade;
    /* 0x84 */ s32 fadeSpeed;
    /* 0x88 */ s32 moved;
} Obj_80050918;

typedef struct
{
    /* 0x0 */ ScreenXY xy;
    /* 0x4 */ s32 z; /* -1 when it is behind the camera */
    /* 0x8 */ s32 uv; /* where its normal points, in a sphere map */
} MeshPoint; /* size 0xC */

/* work variables of the points of a mesh, on the scratchpad */
typedef struct
{
    /* 0x00 */ u8 unk0[0x24];
    /* 0x24 */ SVECTOR *points;
    /* 0x28 */ SVECTOR *normals;
    /* 0x2C */ MeshPoint *out;
    /* 0x30 */ s32 first;
    /* 0x34 */ s32 end;
    /* 0x38 */ s32 shift;
    /* 0x3C */ s32 u;
    /* 0x40 */ s32 v;
} MeshScratch;

/* a spring between two parts of a model */
typedef struct
{
    /* 0x00 */ u16 child;
    /* 0x02 */ u16 parent;
    /* 0x04 */ s32 type;
    /* 0x08 */ Vec3 parentOffset;
    /* 0x14 */ Vec3 childOffset;
    /* 0x20 */ Vec3 angle;
    /* 0x2C */ u8 pad2C[0xC];
    /* 0x38 */ s32 pull;
    /* 0x3C */ s32 turn;
    /* 0x40 */ u8 pad40[0x4];
} Joint; /* size 0x44 */

typedef struct
{
    /* 0x00 */ ShortMatrix matrix;
    /* 0x20 */ Vec3 offset;
    /* 0x2C */ Vec3 pos;
    /* 0x38 */ Vec3 angle;
} JointScratch;

typedef struct
{
    u32 points01;
    u32 points23;
} MeshFace;

/* work variables of the faces of a model, on the scratchpad */
typedef struct
{
    /* 0x00 */ MeshPoint *points;
    /* 0x04 */ ScreenXY xy[4];
    /* 0x14 */ s32 z[4];
    /* 0x24 */ s32 uv[4];
    /* 0x34 */ s32 depth;
    /* 0x38 */ CVECTOR color;
    /* 0x3C */ s32 tpage;
    /* 0x40 */ s32 clut;
    /* 0x44 */ s32 triangleCount;
    /* 0x48 */ s32 quadCount;
    /* 0x4C */ s32 width;
    /* 0x50 */ s32 height;
    /* 0x54 */ MeshFace *face;
} FaceScratch;

typedef struct
{
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ SVec4 corners[9];
    /* 0x54 */ s32 screen[9];
    /* 0x78 */ s32 depth;
} SpriteShape;

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 uv0;
    /* 0x10 */ s32 xy1;
    /* 0x14 */ s32 uv1;
    /* 0x18 */ s32 xy2;
    /* 0x1C */ s32 uv2;
    /* 0x20 */ s32 xy3;
    /* 0x24 */ s32 uv3;
} MeshFT4Packet; /* size 0x28 */

typedef struct
{
    /* 0x00 */ DVECTOR pos;
    /* 0x04 */ DVECTOR left;
    /* 0x08 */ DVECTOR right;
    /* 0x0C */ s16 size;
    /* 0x0E */ s16 isCorner;
    /* 0x10 */ s32 depth;
} TrailNode; /* size 0x14 */

typedef struct
{
    /* 0x000 */ TrailNode nodes[20];
    /* 0x190 */ DVECTOR corners[2];
    /* 0x198 */ DVECTOR last;
    /* 0x19C */ u32 angle;
    /* 0x1A0 */ s32 sine;
    /* 0x1A4 */ s32 cosine;
    /* 0x1A8 */ s32 x;
    /* 0x1AC */ s32 y;
    /* 0x1B0 */ s16 width;
    /* 0x1B2 */ s16 height;
    /* 0x1B4 */ s16 isInverted;
    /* 0x1B6 */ s16 isOpen;
    /* 0x1B8 */ s32 size;
    /* 0x1BC */ POLY_G4 *prim;
    /* 0x1C0 */ s32 side;
    /* 0x1C4 */ s32 *colors;
    /* 0x1C8 */ s32 edgeColor;
    /* 0x1CC */ CVECTOR halfColor;
    /* 0x1D0 */ u32 mode;
    /* 0x1D4 */ s32 count;
    /* 0x1D8 */ Vec3 *points;
    /* 0x1DC */ s32 offset;
    /* 0x1E0 */ u16 shift;
    /* 0x1E2 */ s16 start;
} TrailScratch;

typedef struct
{
    /* 0x0 */ s32 *colors;
    /* 0x4 */ u8 shift;
    /* 0x5 */ u8 isInverted;
    /* 0x6 */ u8 isOpen;
} RibbonStyle;

typedef struct
{
    /* 0x00 */ RibbonStyle *style;
    /* 0x04 */ s32 count;
    /* 0x08 */ Vec3 *points;
    /* 0x0C */ s32 offset;
    /* 0x10 */ u16 shift;
    /* 0x12 */ s16 start;
} Ribbon;

/* the tiles that the ground is made of; the images of the tiles come after the map */
typedef struct
{
    /* 0x00 */ u16 columns;
    /* 0x02 */ u16 rows;
    /* 0x04 */ s32 cellCount;
    /* 0x08 */ u16 imageWidth;
    /* 0x0A */ u16 imageHeight;
    /* 0x0C */ s32 rowShift;
    /* 0x10 */ s16 cells[1];
} GroundMap;

/* a corner of a piece of the ground */
typedef struct
{
    /* 0x00 */ s32 color;
    /* 0x04 */ u8 u;
    /* 0x05 */ u8 v;
    /* 0x06 */ u16 pad6;
    /* 0x08 */ s16 x;
    /* 0x0A */ s16 y;
    /* 0x0C */ s16 z;
    /* 0x0E */ u16 outside; /* the sides of the screen that it is out of */
    /* 0x10 */ DVECTOR screen;
} GroundCorner; /* size 0x14 */

/* the points in the middle of a piece: its centre, and the middles of its sides */
typedef struct
{
    /* 0x00 */ GroundCorner center;
    /* 0x14 */ GroundCorner top;
    /* 0x28 */ GroundCorner right;
    /* 0x3C */ GroundCorner bottom;
    /* 0x50 */ GroundCorner left;
} GroundMiddles; /* size 0x64 */

typedef struct
{
    /* 0x00 */ u32 tag;
    /* 0x04 */ s32 color0;
    /* 0x08 */ s32 xy0;
    /* 0x0C */ s32 uv0;
    /* 0x10 */ s32 color1;
    /* 0x14 */ s32 xy1;
    /* 0x18 */ s32 uv1;
    /* 0x1C */ s32 color2;
    /* 0x20 */ s32 xy2;
    /* 0x24 */ s32 uv2;
    /* 0x28 */ s32 color3;
    /* 0x2C */ s32 xy3;
    /* 0x30 */ s32 uv3;
} GroundQuad; /* size 0x34 */

/* work variables of the ground, on the scratchpad */
typedef struct
{
    /* 0x000 */ u16 columns;
    /* 0x002 */ u16 rows;
    /* 0x004 */ u16 imageWidth;
    /* 0x006 */ u16 imageHeight;
    /* 0x008 */ s32 rowShift;
    /* 0x00C */ s16 *cells;
    /* 0x010 */ s32 *images;
    /* 0x014 */ Vec3 center;
    /* 0x020 */ Vec3 origin; /* the centre, at the start of a tile */
    /* 0x02C */ s32 lastU;
    /* 0x030 */ s32 lastV;
    /* 0x034 */ s32 shift;
    /* 0x038 */ s32 color;
    /* 0x03C */ s32 clut;
    /* 0x040 */ s32 tpage;
    /* 0x044 */ GroundQuad *prim;
    /* 0x048 */ u16 width;
    /* 0x04A */ u16 height;
    /* 0x04C */ s32 maxArea; /* pieces larger than this are split */
    /* 0x050 */ s32 maxDepth;
    /* 0x054 */ s32 x;
    /* 0x058 */ s32 z;
    /* 0x05C */ DVECTOR screen[4];
    /* 0x06C */ s8 parts[4]; /* the part to continue with, for each level */
    /* 0x070 */ GroundCorner *pieces[4][4];
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ GroundCorner corners[4];
    /* 0x104 */ GroundMiddles middles[3];
} GroundWork;

/* a corner of a piece of a face */
typedef struct
{
    /* 0x00 */ u8 u;
    /* 0x01 */ u8 v;
    /* 0x02 */ u16 pad2;
    /* 0x04 */ s16 x;
    /* 0x06 */ s16 y;
    /* 0x08 */ s16 z;
    /* 0x0A */ u16 outside; /* the sides of the screen that it is out of */
    /* 0x0C */ DVECTOR screen;
} PieceCorner; /* size 0x10 */

/* the points in the middle of a piece: for a triangle, only the first three */
typedef struct
{
    /* 0x00 */ PieceCorner center;
    /* 0x10 */ PieceCorner top;
    /* 0x20 */ PieceCorner right;
    /* 0x30 */ PieceCorner bottom;
    /* 0x40 */ PieceCorner left;
} PieceMiddles; /* size 0x50 */

/* the scratchpad while the faces of a part are drawn, and the near ones are split */
typedef struct
{
    /* 0x00 */ SVECTOR *points;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 counts;
    /* 0x0C */ s32 uvCounts;
    /* 0x10 */ u16 shift;
    /* 0x12 */ u16 fogShift;
    /* 0x14 */ u8 pad14[0x14];
    /* 0x28 */ u16 width;
    /* 0x2A */ u16 height;
    /* 0x2C */ void *face;
    /* 0x30 */ s32 count;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ DVECTOR xy[4];
    /* 0x48 */ SVECTOR fourth;
    /* 0x50 */ u8 pad50[0xC];
    /* 0x5C */ s32 color;
    /* 0x60 */ s32 clut;
    /* 0x64 */ s32 tpage;
    /* 0x68 */ s32 depth;
    /* 0x6C */ u8 pad6C[0xC];
    /* 0x78 */ MeshFT4Packet *prim;
    /* 0x7C */ s32 maxArea; /* pieces larger than this are split */
    /* 0x80 */ s32 maxLevel;
    /* 0x84 */ s8 parts[4]; /* the part to continue with, for each level */
    /* 0x88 */ PieceCorner *pieces[4][4];
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ PieceCorner corners[4];
    /* 0x10C */ PieceMiddles middles[3];
} SplitScratch;

extern const char D_8009BCAC[];

void func_80050A4C(void);
void func_80053184(void);
void func_8004EE14(Obj_8004EE14 *arg0);
void func_8005318C(Obj_8005318C *arg0);
void func_8004EE5C(Obj_8004EE5C *arg0);
void func_8004D030(Obj_8004D030 *arg0, Obj_8004D030_2 *arg1, s32 arg2);
void func_8004D0F0(Obj_8004D030 *arg0, void *arg1);
void func_8004CE7C(Obj_8004CE7C *arg0, void *arg1);
void func_800530A8(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80050BC4(Cloud *arg0);
void func_80050D44(Cloud *cloud);
void func_8004EC40(OrbitCamera *arg0);
void func_80050918(Obj_80050918 *arg0);
void func_8004D4C8(Obj_8004D030 *part, SVECTOR *points, SVECTOR *normals, MeshPoint *out);
void func_8004DBF8(Joint *joint, Obj_8004D030 *parts);
void func_8004E270(Obj_8004CE7C_2 *model, MeshPoint *points, s32 color);
s32 func_80050448(SpriteShape *shape);
void func_80050A54(void *arg0, void *arg1, CloudConfig *config);
void func_8004B9D8(void *arg0, s32 size, s32 arg2);
void func_8004CBAC(void *arg0, void *arg1, void *arg2);
void func_8004CD58(Obj_8004CE7C *arg0, Obj_8004CE7C_2 *model, s32 arg2);
void func_8004CE44(void *arg0);
void func_8004CF44(Obj_8004CE7C *arg0, s32 arg1);
void *func_8004EA58(void *arg0, void *target, void *arg2);
void func_8004EEC0(s32 arg0, s32 clut, s32 tpage);
void func_80050244(void *arg0, Vec3 *pos, Vec3 *dir, BoltConfig *config);
void func_800512B4(void *arg0);

#endif /* MAIN_TRAIL_H */
