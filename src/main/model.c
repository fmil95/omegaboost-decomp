#include "common.h"
#include "model.h"
#include "draw2d.h"
#include "math.h"
#include "ship.h"
#include "trail.h"
#include "turn.h"
#include "helpers.h"
#include "debug.h"
#include "debug_matrix.h"

char D_8009BE6C[] = "(%4d)\n";

char D_8009BE74[] = "(%4d)\n";

char D_8009BE7C[] = "(%4d)\n";

char D_8009BE84[] = "(%4d)\n";

char D_8009BE8C[] = "(%4d)\n";

char D_8009BE94[] = "(%4d)\n";

char D_8009BE9C[] = "(%4d)\n";

static __inline__ void selectMatrix(s32 depth)
{
    D_8009C02C = depth;
    D_8009C010 = depth < 3 ? (Matrix *) PSX_SPAD(0x1F8003A0) + depth : D_800A7C10 + depth;
}

static __inline__ void pushPose(PartPose *pose)
{
    Matrix *old = D_8009C010;

    selectMatrix(D_8009C02C + 1);
    translateMatrix(D_8009C010, old, &pose->offset);
}

static __inline__ s32 rotatePose(s32 angles)
{
    Matrix *m;

    if (angles & PART_HIDDEN)
    {
        return 0;
    }
    m = D_8009C010;
    func_80078220((MATRIX *) PSX_SPAD(0x1F800320), angles);
    func_80077CE0(m, (MATRIX *) PSX_SPAD(0x1F800320));
    return 1;
}

void func_80066538(void *arg0)
{
    PosedObj *obj = arg0;
    PosedPart *part = obj->model->parts;
    PartPose *poses = obj->poses;

    do
    {
        PartPose *pose = poses++;

        pushPose(pose);
        if (rotatePose(pose->angles))
        {
            func_800674D0(part, 0x140, 0xE0);
        }
        selectMatrix(D_8009C02C - 1);
        part = part->next;
    } while (part != NULL);
}

void func_80066718(void *arg0)
{
    PosedObj *obj = arg0;
    PosedPart *part = obj->model->parts;
    PartPose *poses = obj->poses;

    do
    {
        PartPose *pose = poses++;

        pushPose(pose);
        if (rotatePose(pose->angles))
        {
            func_80068FEC(part);
        }
        selectMatrix(D_8009C02C - 1);
        part = part->next;
    } while (part != NULL);
}

void func_800668F4(void *arg0)
{
    PosedObj *obj = arg0;
    PosedPart *part = obj->model->parts;
    PartPose *poses = obj->poses;

    do
    {
        PartPose *pose = poses++;

        pushPose(pose);
        if (rotatePose(pose->angles))
        {
            func_800512B4(part);
        }
        selectMatrix(D_8009C02C - 1);
        part = part->next;
    } while (part != NULL);
}

void func_80066AD0(void *arg0)
{
    PosedObj *obj = arg0;
    PosedPart *part = obj->model->parts;
    PartPose *poses = obj->poses;

    do
    {
        PartPose *pose = poses++;

        pushPose(pose);
        if (rotatePose(pose->angles))
        {
            func_8006ACD4(part, 1);
        }
        selectMatrix(D_8009C02C - 1);
        part = part->next;
    } while (part != NULL);
}

void func_80066CAC(void *arg0)
{
    PosedObj *obj = arg0;
    PosedPart *part = obj->model->parts;
    PartPose *poses = obj->poses;

    do
    {
        PartPose *pose = poses++;

        pushPose(pose);
        if (rotatePose(pose->angles))
        {
            func_8006ACD4(part, 0);
        }
        selectMatrix(D_8009C02C - 1);
        part = part->next;
    } while (part != NULL);
}

void func_80066E88(void *arg0)
{
    PosedObj *obj = arg0;
    PosedPart *part = obj->model->parts;
    PartPose *poses = obj->poses;

    do
    {
        PartPose *pose = poses++;

        pushPose(pose);
        if (rotatePose(pose->angles))
        {
            func_8006D0BC(part, 0);
        }
        selectMatrix(D_8009C02C - 1);
        part = part->next;
    } while (part != NULL);
}

void func_80067064(void *arg0)
{
    PosedObj *obj = arg0;
    PosedPart *part = obj->model->parts;
    PartPose *poses = obj->poses;

    do
    {
        PartPose *pose = poses++;

        pushPose(pose);
        if (rotatePose(pose->angles))
        {
            func_8003721C(part, 0x140, 0xE0);
        }
        selectMatrix(D_8009C02C - 1);
        part = part->next;
    } while (part != NULL);
}

void func_80067244(s32 *arg0, s32 count, s32 base)
{
    s32 i;
    s32 unused[2]; /* only takes up room on the stack */

    for (i = 0; i < count; i++)
    {
        ModelGroup *group = (ModelGroup *) (arg0[i] + base);
        ModelFile *model;

#ifdef PLATFORM_PC
        if (!OB_IS_LOADED(group->unk0)) /* still an offset */
#else
        if (group->unk0 >= 0)
#endif
        {
            group->unk0 += base;
            if (group->unkC != 0)
            {
                group->unkC += base;
            }
            func_8006738C(&group->model, base);
            for (model = (ModelFile *) group->model.unk38; model != NULL; model = (ModelFile *) model->unk38)
            {
                func_8006738C(model, base);
            }
        }
    }
}

/* start an animation at its first frame */
void func_8006730C(ModelAnim *anim, AnimModel *model)
{
    anim->model = model;
    anim->start = model->vertices;
    anim->frame = model->vertices;
    anim->end = &model->vertices[model->stride * model->frames];
}

void func_80067358(void *arg0, s32 start, s32 frames)
{
    AnimRange *range = arg0;

    range->start = start;
    range->frame = start;
    range->end = start + range->anim->count * frames * 12;
}

void func_8006738C(ModelFile *arg0, s32 base)
{
    if (arg0->unk4 != 0)
    {
        arg0->unk4 += base;
    }
    if (arg0->unkC != 0)
    {
        arg0->unkC += base;
    }
    if (arg0->unk30 != 0)
    {
        arg0->unk30 += base;
    }
    if (arg0->unk34 != 0)
    {
        printf("error in SetAddr%x, %x, %x, %x\n", arg0, (s32) arg0 - base, arg0->unk34, base);
    }
    if (arg0->unk38 != 0)
    {
        arg0->unk38 += base;
    }
}

const char D_800169D8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_800169E8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_800169FC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016A14[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016A28[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016A3C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80016A54[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016A64[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016A78[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016A90[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016AA4[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016AB8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80016AD0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016AE0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016AF4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016B0C[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016B20[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016B34[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80016B4C[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016B5C[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016B70[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016B88[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016B9C[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016BB0[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80016BC8[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016BD8[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016BEC[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016C04[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016C18[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016C2C[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80016C44[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016C54[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016C68[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016C80[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016C94[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016CA8[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

const char D_80016CC0[] IN_RODATA = "(%d, %d, %d)\n";

const char D_80016CD0[] IN_RODATA = "(%4d, %4d, %4d)\n";

const char D_80016CE4[] IN_RODATA = "primitive : %d, %xh\n";

const char D_80016CFC[] IN_RODATA = "(%5d, %5d, %5d)\n";

const char D_80016D10[] IN_RODATA = ".%5d, %5d, %5d.\n";

const char D_80016D24[] IN_RODATA = "[%5d, %5d, %5d] (%d)\n";

s32 func_80067430(VertexList *arg0)
{
    s32 i;
    s32 max = 0;
    s32 count = arg0->count;

    for (i = 0; i < count; i++)
    {
        SVec4 *v = &arg0->vertices[i];
        s32 value;

        value = abs(v->x);
        if (max < value)
        {
            max = value;
        }
        value = abs(v->y);
        if (max < value)
        {
            max = value;
        }
        value = abs(v->z);
        if (max < value)
        {
            max = value;
        }
    }
    return max;
}

#ifdef NON_MATCHING
/* the depths of a triangle; leaves out one that is too close, seen from behind or outside of the screen */
#define testTriangle(next) \
    { \
        gte_readflag(flag); \
        gte_read(far, 17); \
        gte_read(high1, 18); \
        z1 = high1; \
        gte_read(high2, 19); \
        z2 = high2; \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_nclip_b(); \
        near = far; \
        addDepths(z1, z2, high1, high2); \
        gte_read(side, 24); \
        if (side <= 0) \
        { \
            goto next; \
        } \
        gte_stsxy3c(s->xy); \
        skipFaceOff3(next, vx, s->width); \
        skipFaceOff3(next, vy, s->height); \
    }

/* the same for a quad, whose first three corners are known */
#define testQuad(next) \
    { \
        gte_stsxy3c(s->xy); \
        gte_read(side, 24); \
        gte_readflag(flag); \
        gte_read(z0, 17); \
        gte_read(high1, 18); \
        z1 = high1; \
        gte_read(high2, 19); \
        z2 = high2; \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_rtps_b(); \
        far = z0; \
        near = far; \
        addDepths(z1, z2, high1, high2); \
        gte_readflag(flag2); \
        flag |= flag2; \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_stsxy(&s->xy[3]); \
        gte_read(z3, 19); \
        gte_nclip_b(); \
        if (far < z3) \
        { \
            far = z3; \
        } \
        if (z3 < near) \
        { \
            near = z3; \
        } \
        gte_read(side2, 24); \
        side -= side2; \
        if (side <= 0) \
        { \
            goto next; \
        } \
        skipFaceOff4(next, vx, s->width); \
        skipFaceOff4(next, vy, s->height); \
    }

/* draws the faces of a part of a model */
void func_800674D0(void *arg0, u16 width, u16 height)
{
    MeshPart *part = arg0;
    void *faces;
    s32 counts;
    s32 uvCounts;

    PART_WIDTH = width;
    PART_HEIGHT = height;
    PART_POINTS = part->points;
    PART_SHIFT = loadShiftedMatrix(D_8009C010);
    faces = part->faces;
    counts = part->flatCounts;
    uvCounts = part->flatUvCounts;
    if (counts != 0 || uvCounts != 0)
    {
        MeshF3 *face = faces;
        s32 *all = &PART_COUNTS;
        MeshF3Packet *prim;
        s32 count;
        PartScratch *s;

        *all = counts;
        MESH_UV_COUNTS = uvCounts;
        prim = (MeshF3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = PART;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side;
            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;

            loadCorners(points, corners);
            gte_rtpt_b();
            count--;
            prim->color = face->color;
            testTriangle(next1);
            far += near;
            far /= 2;
            far <<= s->shift;
            a = WORD(s->xy[0]);
            b = WORD(s->xy[1]);
            c = WORD(s->xy[2]);
            prim->xy0 = a;
            prim->xy1 = b;
            prim->xy2 = c;
            addFace(prim, far, 4);
        next1:;
        }
        faces = face;
        {
            MeshF4Packet *packet = (MeshF4Packet *) prim;
            {
                MeshF4 *face = faces;
                MeshF4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
                PartScratch *s = PART;

                D_8009C08C = (u8 *) prim;
                for (; count != 0; face++)
                {
                    u32 corners = face->corners;
                    SVECTOR *last = PART_FOURTH;
                    SVECTOR *points = s->points;
                    s32 flag, side;
                    s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                    s32 flag2, side2, z3;

                    loadCorners4(s, points, corners);
                    gte_rtpt_b();
                    count--;
                    prim->color = face->color;
                    gte_nclip_b();
                    gte_ldv0(last);
                    testQuad(next2);
                    far += near;
                    far /= 2;
                    far <<= s->shift;
                    a = WORD(s->xy[0]);
                    b = WORD(s->xy[1]);
                    c = WORD(s->xy[2]);
                    d = WORD(s->xy[3]);
                    prim->xy0 = a;
                    prim->xy1 = b;
                    prim->xy2 = c;
                    prim->xy3 = d;
                    addFace(prim, far, 5);
                next2:;
                }
                faces = face;
                {
                    MeshFT3Packet *packet = (MeshFT3Packet *) prim;
                    {
                        MeshFT3 *face = faces;
                        MeshFT3Packet *prim = packet;
                        s32 count = *(u16 *) PSX_SPAD(0x1F80000C);
                        PartScratch *s = PART;

                        D_8009C08C = (u8 *) prim;
                        for (; count != 0; face++)
                        {
                            u32 corners = face->corners;
                            SVECTOR *points = s->points;
                            s32 flag, side;
                            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;

                            loadCorners(points, corners);
                            gte_rtpt_b();
                            count--;
                            copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1],
                                       face->uv[2]);
                            testTriangle(next3);
                            far += near;
                            far /= 2;
                            far <<= s->shift;
                            s->depth = far;
                            {
                                s32 color = face->color;

                                copyWords3(prim->xy0, prim->xy1, prim->xy2, WORD(s->xy[0]), WORD(s->xy[1]),
                                           WORD(s->xy[2]));
                                s->color = color;
                                prim->color = color;
                            }
                            addFace(prim, s->depth, 7);
                        next3:;
                        }
                        faces = face;
                        {
                            MeshFT4Packet *packet = (MeshFT4Packet *) prim;
                            {
                                MeshFT4 *face = faces;
                                MeshFT4Packet *prim = packet;
                                s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
                                PartScratch *s = PART;

                                D_8009C08C = (u8 *) prim;
                                if (count != 0)
                                {
                                    for (; count != 0; face++)
                                    {
                                        u32 corners = face->corners;
                                        SVECTOR *last = PART_FOURTH;
                                        SVECTOR *points = s->points;
                                        s32 flag, side;
                                        s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                                        s32 flag2, side2, z3;

                                        loadCorners4(s, points, corners);
                                        gte_rtpt_b();
                                        count--;
                                        copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1],
                                                   face->uv[2]);
                                        gte_nclip_b();
                                        d = face->uv[3];
                                        gte_ldv0(last);
                                        prim->uv3 = d;
                                        testQuad(next4);
                                        far += near;
                                        far /= 2;
                                        far <<= s->shift;
                                        s->depth = far;
                                        {
                                            s32 color = face->color;

                                            s->color = color;
                                            prim->color = color;
                                        }
                                        copyQuadWords(prim->xy0, prim->xy1, prim->xy2, prim->xy3,
                                                      WORD(s->xy[0]), WORD(s->xy[1]), WORD(s->xy[2]),
                                                      WORD(s->xy[3]));
                                        addFace(prim, s->depth, 9);
                                    next4:;
                                    }
                                    D_8009C08C = (u8 *) prim;
                                }
                                faces = face;
                            }
                        }
                    }
                }
            }
        }
    }
    counts = part->shadedCounts;
    uvCounts = part->shadedUvCounts;
    if (counts != 0 || uvCounts != 0)
    {
        MeshG3 *face = faces;
        s32 *all = &PART_COUNTS;
        MeshG3Packet *prim;
        s32 count;
        PartScratch *s;

        *all = counts;
        MESH_UV_COUNTS = uvCounts;
        prim = (MeshG3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = PART;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side;
            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;

            loadCorners(points, corners);
            gte_rtpt_b();
            count--;
            prim->color0 = face->color[0];
            testTriangle(next5);
            far += near;
            far /= 2;
            far <<= s->shift;
            a = WORD(s->xy[0]);
            b = WORD(s->xy[1]);
            c = WORD(s->xy[2]);
            prim->xy0 = a;
            prim->xy1 = b;
            prim->xy2 = c;
            a = face->color[0];
            b = face->color[1];
            c = face->color[2];
            prim->color0 = a;
            prim->color1 = b;
            prim->color2 = c;
            addFace(prim, far, 6);
        next5:;
        }
        faces = face;
        {
            MeshG4Packet *packet = (MeshG4Packet *) prim;
            {
                MeshG4 *face = faces;
                MeshG4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
                PartScratch *s = PART;

                D_8009C08C = (u8 *) prim;
                for (; count != 0; face++)
                {
                    u32 corners = face->corners;
                    SVECTOR *last = PART_FOURTH;
                    SVECTOR *points = s->points;
                    s32 flag, side;
                    s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                    s32 flag2, side2, z3;

                    loadCorners4(s, points, corners);
                    gte_rtpt_b();
                    count--;
                    gte_nclip_b();
                    gte_ldv0(last);
                    testQuad(next6);
                    far += near;
                    far /= 2;
                    far <<= s->shift;
                    a = WORD(s->xy[0]);
                    b = WORD(s->xy[1]);
                    c = WORD(s->xy[2]);
                    d = WORD(s->xy[3]);
                    prim->xy0 = a;
                    prim->xy1 = b;
                    prim->xy2 = c;
                    prim->xy3 = d;
                    a = face->color[0];
                    b = face->color[1];
                    c = face->color[2];
                    d = face->color[3];
                    prim->color0 = a;
                    prim->color1 = b;
                    prim->color2 = c;
                    prim->color3 = d;
                    addFace(prim, far, 8);
                next6:;
                }
                faces = face;
                {
                    MeshGT3Packet *packet = (MeshGT3Packet *) prim;
                    {
                        MeshGT3 *face = faces;
                        MeshGT3Packet *prim = packet;
                        s32 count = *(u16 *) PSX_SPAD(0x1F80000C);
                        PartScratch *s = PART;

                        D_8009C08C = (u8 *) prim;
                        for (; count != 0; face++)
                        {
                            u32 corners = face->corners;
                            SVECTOR *points = s->points;
                            s32 flag, side;
                            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;

                            loadCorners(points, corners);
                            gte_rtpt_b();
                            count--;
                            copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1],
                                       face->uv[2]);
                            testTriangle(next7);
                            far += near;
                            far /= 2;
                            far <<= s->shift;
                            a = WORD(s->xy[0]);
                            b = WORD(s->xy[1]);
                            c = WORD(s->xy[2]);
                            prim->xy0 = a;
                            prim->xy1 = b;
                            prim->xy2 = c;
                            a = face->color[0];
                            b = face->color[1];
                            c = face->color[2];
                            prim->color0 = a;
                            prim->color1 = b;
                            prim->color2 = c;
                            addFace(prim, far, 9);
                        next7:;
                        }
                        faces = face;
                        {
                            MeshGT4Packet *packet = (MeshGT4Packet *) prim;
                            {
                                MeshGT4 *face = faces;
                                MeshGT4Packet *prim = packet;
                                s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
                                PartScratch *s = PART;

                                D_8009C08C = (u8 *) prim;
                                if (count != 0)
                                {
                                    for (; count != 0; face++)
                                    {
                                        u32 corners = face->corners;
                                        SVECTOR *last = PART_FOURTH;
                                        SVECTOR *points = s->points;
                                        s32 flag, side;
                                        s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                                        s32 flag2, side2, z3;

                                        loadCorners4(s, points, corners);
                                        gte_rtpt_b();
                                        count--;
                                        copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1],
                                                   face->uv[2]);
                                        gte_nclip_b();
                                        d = face->uv[3];
                                        gte_ldv0(last);
                                        prim->uv3 = d;
                                        testQuad(next8);
                                        far += near;
                                        far /= 2;
                                        far <<= s->shift;
                                        copyQuadWords(prim->color0, prim->color1, prim->color2, prim->color3,
                                                      face->color[0], face->color[1], face->color[2],
                                                      face->color[3]);
                                        copyQuadWords(prim->xy0, prim->xy1, prim->xy2, prim->xy3,
                                                      WORD(s->xy[0]), WORD(s->xy[1]), WORD(s->xy[2]),
                                                      WORD(s->xy[3]));
                                        addFace(prim, far, 12);
                                    next8:;
                                    }
                                    D_8009C08C = (u8 *) prim;
                                }
                                faces = face;
                            }
                        }
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/model", func_800674D0);
#endif

#ifdef NON_MATCHING
/* draws the faces of a part of a model, fading them out into the distance */
void func_80068FEC(void *arg0)
{
    MeshPart *part = arg0;
    void *faces;
    s32 shift;

    PART_POINTS = part->points;
    shift = loadShiftedMatrix(D_8009C010);
    PART_WIDTH = 320;
    PART_SHIFT = shift;
    PART_HEIGHT = 224;
    MESH_FOG_SHIFT = D_8009C068;
    faces = part->faces;
    if (part->flatCounts != 0)
    {
        MeshF3 *face = faces;
        s32 *all = &PART_COUNTS;
        MeshF3Packet *prim;
        s32 count;
        PartScratch *s;

        *all = part->flatCounts;
        prim = (MeshF3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = PART;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side;
            s32 far, near, fog, a, b, c, d, z0, z1, z2, high1, high2;

            loadCorners(points, corners);
            gte_rtpt_b();
            count--;
            prim->color = face->color;
            testTriangle(next1);
            far += near;
            far /= 2;
            far <<= s->shift;
            fog = far >> s->fogShift;
            if (fog >= 0x1000)
            {
                goto next1;
            }
            gte_lddp(fog);
            gte_ldrgb(&face->color);
            gte_dpcs();
            a = WORD(s->xy[0]);
            b = WORD(s->xy[1]);
            c = WORD(s->xy[2]);
            prim->xy0 = a;
            prim->xy1 = b;
            prim->xy2 = c;
            gte_strgb(&prim->color);
            addFace(prim, far, 4);
        next1:;
        }
        faces = face;
        {
            MeshF4Packet *packet = (MeshF4Packet *) prim;
            {
                MeshF4 *face = faces;
                MeshF4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
                PartScratch *s = PART;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = PART_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side;
                        s32 far, near, fog, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        prim->color = face->color;
                        gte_nclip_b();
                        gte_ldv0(last);
                        testQuad(next2);
                        far += near;
                        far /= 2;
                        far <<= s->shift;
                        fog = far >> s->fogShift;
                        if (fog >= 0x1000)
                        {
                            goto next2;
                        }
                        gte_lddp(fog);
                        gte_ldrgb(&face->color);
                        gte_dpcs();
                        a = WORD(s->xy[0]);
                        b = WORD(s->xy[1]);
                        c = WORD(s->xy[2]);
                        d = WORD(s->xy[3]);
                        prim->xy0 = a;
                        prim->xy1 = b;
                        prim->xy2 = c;
                        prim->xy3 = d;
                        gte_strgb(&prim->color);
                        addFace(prim, far, 5);
                    next2:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
    if (part->flatUvCounts != 0)
    {
        MeshFT3 *face = faces;
        s32 *all = &MESH_UV_COUNTS;
        MeshFT3Packet *prim;
        s32 count;
        PartScratch *s;

        *all = part->flatUvCounts;
        prim = (MeshFT3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = PART;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side;
            s32 far, near, fog, a, b, c, d, z0, z1, z2, high1, high2;

            loadCorners(points, corners);
            gte_rtpt_b();
            count--;
            copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
            testTriangle(next3);
            far += near;
            far /= 2;
            far <<= s->shift;
            s->depth = far;
            fog = far >> s->fogShift;
            if (fog >= 0x1000)
            {
                goto next3;
            }
            gte_lddp(fog);
            gte_ldrgb(&face->color);
            gte_dpcs();
            prim->color = face->color;
            copyWords3(prim->xy0, prim->xy1, prim->xy2, WORD(s->xy[0]), WORD(s->xy[1]), WORD(s->xy[2]));
            gte_strgb(&s->color);
            prim->color = s->color;
            addFace(prim, s->depth, 7);
        next3:;
        }
        faces = face;
        {
            MeshFT4Packet *packet = (MeshFT4Packet *) prim;
            {
                MeshFT4 *face = faces;
                MeshFT4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
                PartScratch *s = PART;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = PART_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side;
                        s32 far, near, fog, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                        gte_nclip_b();
                        d = face->uv[3];
                        gte_ldv0(last);
                        prim->uv3 = d;
                        testQuad(next4);
                        far += near;
                        far /= 2;
                        far <<= s->shift;
                        s->depth = far;
                        fog = far >> s->fogShift;
                        if (fog >= 0x1000)
                        {
                            goto next4;
                        }
                        gte_lddp(fog);
                        gte_ldrgb(&face->color);
                        gte_dpcs();
                        gte_strgb(&s->color);
                        prim->color = s->color;
                        copyQuadWords(prim->xy0, prim->xy1, prim->xy2, prim->xy3, WORD(s->xy[0]),
                                      WORD(s->xy[1]), WORD(s->xy[2]), WORD(s->xy[3]));
                        addFace(prim, s->depth, 9);
                    next4:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
    if (part->shadedCounts != 0)
    {
        MeshG3 *face = faces;
        s32 *all = &PART_COUNTS;
        MeshG3Packet *prim;
        s32 count;
        PartScratch *s;

        *all = part->shadedCounts;
        prim = (MeshG3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = PART;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side;
            s32 far, near, fog, a, b, c, d, z0, z1, z2, high1, high2;

            loadCorners(points, corners);
            gte_rtpt_b();
            count--;
            prim->color0 = face->color[0];
            testTriangle(next5);
            far += near;
            far /= 2;
            far <<= s->shift;
            fog = far >> s->fogShift;
            if (fog >= 0x1000)
            {
                goto next5;
            }
            gte_lddp(fog);
            gte_ldrgb(&face->color[0]);
            gte_ldrgb3(&face->color[0], &face->color[1], &face->color[2]);
            gte_dpct();
            a = WORD(s->xy[0]);
            b = WORD(s->xy[1]);
            c = WORD(s->xy[2]);
            prim->xy0 = a;
            prim->xy1 = b;
            prim->xy2 = c;
            gte_strgb3(&prim->color0, &prim->color1, &prim->color2);
            addFace(prim, far, 6);
        next5:;
        }
        faces = face;
        {
            MeshG4Packet *packet = (MeshG4Packet *) prim;
            {
                MeshG4 *face = faces;
                MeshG4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
                PartScratch *s = PART;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = PART_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side;
                        s32 far, near, fog, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        gte_nclip_b();
                        gte_ldv0(last);
                        testQuad(next6);
                        far += near;
                        far /= 2;
                        far <<= s->shift;
                        fog = far >> s->fogShift;
                        if (fog >= 0x1000)
                        {
                            goto next6;
                        }
                        gte_lddp(fog);
                        gte_ldrgb(&face->color[0]);
                        gte_dpcs();
                        gte_ldrgb3(&face->color[1], &face->color[2], &face->color[3]);
                        gte_strgb(&prim->color0);
                        gte_dpct();
                        a = WORD(s->xy[0]);
                        b = WORD(s->xy[1]);
                        c = WORD(s->xy[2]);
                        d = WORD(s->xy[3]);
                        prim->xy0 = a;
                        prim->xy1 = b;
                        prim->xy2 = c;
                        prim->xy3 = d;
                        gte_strgb3(&prim->color1, &prim->color2, &prim->color3);
                        addFace(prim, far, 8);
                    next6:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
    if (part->shadedUvCounts != 0)
    {
        MeshGT3 *face = faces;
        s32 *all = &MESH_UV_COUNTS;
        MeshGT3Packet *prim;
        s32 count;
        PartScratch *s;

        *all = part->shadedUvCounts;
        prim = (MeshGT3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = PART;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side;
            s32 far, near, fog, a, b, c, d, z0, z1, z2, high1, high2;

            loadCorners(points, corners);
            gte_rtpt_b();
            count--;
            copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
            testTriangle(next7);
            far += near;
            far /= 2;
            far <<= s->shift;
            fog = far >> s->fogShift;
            if (fog >= 0x1000)
            {
                goto next7;
            }
            gte_lddp(fog);
            gte_ldrgb(&face->color[0]);
            gte_ldrgb3(&face->color[0], &face->color[1], &face->color[2]);
            gte_dpct();
            a = WORD(s->xy[0]);
            b = WORD(s->xy[1]);
            c = WORD(s->xy[2]);
            prim->xy0 = a;
            prim->xy1 = b;
            prim->xy2 = c;
            gte_strgb3(&prim->color0, &prim->color1, &prim->color2);
            addFace(prim, far, 9);
        next7:;
        }
        faces = face;
        {
            MeshGT4Packet *packet = (MeshGT4Packet *) prim;
            {
                MeshGT4 *face = faces;
                MeshGT4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
                PartScratch *s = PART;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = PART_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side;
                        s32 far, near, fog, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                        gte_nclip_b();
                        d = face->uv[3];
                        gte_ldv0(last);
                        prim->uv3 = d;
                        testQuad(next8);
                        far += near;
                        far /= 2;
                        far <<= s->shift;
                        fog = far >> s->fogShift;
                        if (fog >= 0x1000)
                        {
                            goto next8;
                        }
                        gte_lddp(fog);
                        gte_ldrgb(&face->color[0]);
                        gte_dpcs();
                        gte_ldrgb20(&face->color[1]);
                        gte_ldrgb21(&face->color[2]);
                        gte_strgb(&prim->color0);
                        gte_ldrgb22(&face->color[3]);
                        gte_dpct();
                        gte_strgb3(&prim->color1, &prim->color2, &prim->color3);
                        a = WORD(s->xy[0]);
                        b = WORD(s->xy[1]);
                        c = WORD(s->xy[2]);
                        d = WORD(s->xy[3]);
                        prim->xy0 = a;
                        prim->xy1 = b;
                        prim->xy2 = c;
                        prim->xy3 = d;
                        addFace(prim, far, 12);
                    next8:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/model", func_80068FEC);
#endif

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and the faces are read in another order */
#define MIRROR ((MirrorScratch *) PSX_SPAD(0x1F800000))

#define MIRROR_POINTS (((MirrorScratch *) PSX_SPAD(0x1F800000))->points)

#define MIRROR_COUNTS (((Vec3 *) PSX_SPAD(0x1F800008))->x)

#define MIRROR_SHIFT (*(u16 *) PSX_SPAD(0x1F800010))

#define MIRROR_WIDTH (*(u16 *) PSX_SPAD(0x1F800028))

#define MIRROR_HEIGHT (*(u16 *) PSX_SPAD(0x1F80002A))

#define MIRROR_FOURTH ((SVECTOR *) PSX_SPAD(0x1F800048))

static __inline__ s32 toMirrorDepth(s32 z)
{
    s32 depth;

    if (z < 0x4000)
    {
        depth = z >> 5;
    }
    else
    {
        depth = ((z - 0x4000) >> 8) + 0x200;
    }
    depth++;
    if (depth >= 0x400)
    {
        depth = 0x3FF;
    }
    return depth;
}

/* the depths of a triangle; leaves out one that is too close, seen from behind or outside of the screen */
#define testFace3(next, flags) \
    { \
        gte_readflag(flag); \
        gte_read(far, 17); \
        gte_read(high1, 18); \
        z1 = high1; \
        gte_read(high2, 19); \
        z2 = high2; \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_nclip_b(); \
        near = far; \
        addDepths(z1, z2, high1, high2); \
        gte_read(side, 24); \
        if (side <= 0 && !(flags & FACE_TWO_SIDED)) \
        { \
            goto next; \
        } \
        gte_stsxy3c(s->xy); \
        skipFaceOff3(next, vx, s->width); \
        skipFaceOff3(next, vy, s->height); \
    }

/* the same for a quad, whose first three corners are known */
#define testFace4(next, flags) \
    { \
        gte_stsxy3c(s->xy); \
        gte_read(side, 24); \
        gte_readflag(flag); \
        gte_read(z0, 17); \
        gte_read(high1, 18); \
        z1 = high1; \
        gte_read(high2, 19); \
        z2 = high2; \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_rtps_b(); \
        far = z0; \
        near = far; \
        addDepths(z1, z2, high1, high2); \
        gte_readflag(flag2); \
        flag |= flag2; \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_stsxy(&s->xy[3]); \
        gte_read(z3, 19); \
        gte_nclip_b(); \
        if (far < z3) \
        { \
            far = z3; \
        } \
        if (z3 < near) \
        { \
            near = z3; \
        } \
        gte_read(side2, 24); \
        side -= side2; \
        if (side <= 0 && !(flags & FACE_TWO_SIDED)) \
        { \
            goto next; \
        } \
        skipFaceOff4(next, vx, s->width); \
        skipFaceOff4(next, vy, s->height); \
    }

#define MIRROR_NORMALS (((MirrorScratch *) PSX_SPAD(0x1F800000))->normals)

#define MIRROR_LIGHT ((Matrix *) PSX_SPAD(0x1F800024))

/* flags of a face */
#define FACE_TWO_SIDED 2

#define FACE_NEAR 1 /* sorted by its furthest corner */

/* the texture coordinates of what a corner reflects, from its normal */
#define getMirror(uv, normal) \
    { \
        s32 _u, _v; \
\
        gte_ldv0(&s->normals[(normal)]); \
        gte_llv0(); \
    }

#define readMirror(uv) \
    { \
        s32 _u, _v; \
\
        gte_read(_u, 9); \
        _u += s->u; \
        gte_read(_v, 10); \
        uv = _u | ((_v << 8) + s->v); \
    }

/* as addPrimFast, for a face and its reflection */
#define addTwoPrims(ot, first, second, words) \
    { \
        u32 _first, _second, _old; \
\
        ((u8 *) (first))[3] = (words); \
        ((u8 *) (second))[3] = (words); \
        _first = PRIM_ADDR(first) << 8; \
        LWL(_old, ((u8 *) (ot))[2]); \
        SWL(_first, ((u8 *) (ot))[2]); \
        _second = PRIM_ADDR(second) << 8; \
        SWL(_second, ((u8 *) (first))[2]); \
        SWL(_old, ((u8 *) (second))[2]); \
    }

#define addMirrorFace(prim, z, words) \
    { \
        u8 *ot; \
\
        ot = D_8009C058 + (toMirrorDepth(z) * 4 + 0x90); \
        addPrimFast(ot, prim, words); \
        prim++; \
    }

/* draws the faces of a part of a model, some with a reflection over them */
void func_8006ACD4(void *arg0, s32 arg1)
{
    MeshPart *part = arg0;
    void *faces;
    s32 shift;
    Matrix *light;
    RenderState *state;

    if (arg1 != 0)
    {
        *MIRROR_LIGHT = D_800A7D30;
        func_80077CE0(MIRROR_LIGHT, (MATRIX *) D_8009C010);
        light = MIRROR_LIGHT;
    }
    else
    {
        light = D_8009C010;
    }
    gte_SetLightMatrix(light);
    MIRROR_POINTS = part->points;
    MIRROR_NORMALS = part->normals;
    shift = loadShiftedMatrix(D_8009C010);
    MIRROR_WIDTH = 320;
    MIRROR_SHIFT = shift;
    MIRROR_HEIGHT = 224;
    faces = part->faces;
    if (part->flatCounts != 0)
    {
        MeshF3 *face = faces;
        s32 *all = &MIRROR_COUNTS;
        MeshF3Packet *prim;
        s32 count;
        MirrorScratch *s;

        *all = part->flatCounts;
        prim = (MeshF3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = MIRROR;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side, flags;
            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;

            loadCorners(points, corners);
            flags = corners >> 24;
            gte_rtpt_b();
            count--;
            prim->color = face->color;
            testFace3(next1, flags);
            if (!(flags & FACE_NEAR))
            {
                far += near;
                far /= 2;
            }
            far <<= s->shift;
            a = WORD(s->xy[0]);
            b = WORD(s->xy[1]);
            c = WORD(s->xy[2]);
            prim->xy0 = a;
            prim->xy1 = b;
            prim->xy2 = c;
            addMirrorFace(prim, far, 4);
        next1:;
        }
        faces = face;
        {
            MeshF4Packet *packet = (MeshF4Packet *) prim;
            {
                MeshF4 *face = faces;
                MeshF4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
                MirrorScratch *s = MIRROR;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = MIRROR_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side, flags;
                        s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        flags = face->flags;
                        prim->color = face->color;
                        gte_nclip_b();
                        gte_ldv0(last);
                        testFace4(next2, flags);
                        if (!(flags & FACE_NEAR))
                        {
                            far += near;
                            far /= 2;
                        }
                        far <<= s->shift;
                        a = WORD(s->xy[0]);
                        b = WORD(s->xy[1]);
                        c = WORD(s->xy[2]);
                        d = WORD(s->xy[3]);
                        prim->xy0 = a;
                        prim->xy1 = b;
                        prim->xy2 = c;
                        prim->xy3 = d;
                        addMirrorFace(prim, far, 5);
                    next2:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
    if (part->flatUvCounts != 0)
    {
        MeshFT3 *face = faces;
        s32 *all = &MESH_UV_COUNTS;
        MeshFT3Packet *prim;
        s32 count;
        MirrorScratch *s;

        *all = part->flatUvCounts;
        prim = (MeshFT3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = MIRROR;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side, flags;
            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;

            loadCorners(points, corners);
            flags = corners >> 24;
            gte_rtpt_b();
            count--;
            copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
            testFace3(next3, flags);
            if (!(flags & FACE_NEAR))
            {
                far += near;
                far /= 2;
            }
            far <<= s->shift;
            s->depth = far;
            copyWords3(prim->xy0, prim->xy1, prim->xy2, WORD(s->xy[0]), WORD(s->xy[1]), WORD(s->xy[2]));
            s->color = face->color;
            prim->color = s->color;
            addMirrorFace(prim, s->depth, 7);
        next3:;
        }
        faces = face;
        {
            MeshFT4Packet *packet = (MeshFT4Packet *) prim;
            {
                MeshFT4 *face = faces;
                MeshFT4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
                MirrorScratch *s = MIRROR;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = MIRROR_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side, flags;
                        s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                        flags = (u32) face->uv[2] >> 24;
                        gte_nclip_b();
                        d = face->uv[3];
                        gte_ldv0(last);
                        prim->uv3 = d;
                        testFace4(next4, flags);
                        if (!(flags & FACE_NEAR))
                        {
                            far += near;
                            far /= 2;
                        }
                        far <<= s->shift;
                        s->depth = far;
                        s->color = face->color;
                        prim->color = s->color;
                        copyQuadWords(prim->xy0, prim->xy1, prim->xy2, prim->xy3, WORD(s->xy[0]),
                                      WORD(s->xy[1]), WORD(s->xy[2]), WORD(s->xy[3]));
                        addMirrorFace(prim, s->depth, 9);
                    next4:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
    state = &D_800A7CD0.states[D_800A7CD0.top];
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->triangleColor = state->triColor;
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->quadColor = state->quadColor;
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->clut = (u16) state->unk2 << 16;
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->tpage = (u16) state->mode << 16;
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->u = state->unk4;
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->v = state->unk6;
    if (part->reflectCounts != 0)
    {
        MeshRF3 *face = faces;
        s32 *all = &MIRROR_COUNTS;
        MeshRF3Packet *prim;
        s32 count;
        MirrorScratch *s;

        *all = part->reflectCounts;
        prim = (MeshRF3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = MIRROR;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side, flags;
            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
            u32 normals;
            s32 depth, uv;
            u8 *ot;

            loadCorners(points, corners);
            flags = corners >> 24;
            gte_rtpt_b();
            count--;
            prim->color = face->color;
            testFace3(next5, flags);
            if (!(flags & FACE_NEAR))
            {
                far += near;
                far /= 2;
            }
            far <<= s->shift;
            depth = toMirrorDepth(far);
            s->face = face;
            s->count = count;
            s->prim = prim;
            normals = face->normals;
            gte_ldv0(&MIRROR_NORMALS[normals & 0xFF]);
            gte_llv0();
            prim->mirrorColor = s->triangleColor;
            prim->mirrorXy0 = WORD(s->xy[0]);
            readMirror(uv);
            prim->mirrorUv0 = s->clut | uv;
            gte_ldv0(&MIRROR_NORMALS[(normals >> 8) & 0xFF]);
            gte_llv0();
            prim->mirrorXy1 = WORD(s->xy[1]);
            prim->mirrorXy2 = WORD(s->xy[2]);
            readMirror(uv);
            prim->mirrorUv1 = s->tpage | uv;
            gte_ldv0(&MIRROR_NORMALS[(normals >> 16) & 0xFF]);
            gte_llv0();
            readMirror(uv);
            prim->mirrorUv2 = uv;
            prim = s->prim;
            count = s->count;
            face = s->face;
            s = MIRROR;
            gte_stsxy3(&prim->xy0, &prim->xy1, &prim->xy2);
            ot = D_8009C058 + (depth * 4 + 0x90);
            addPrimFast(ot, &prim->mirrorTag, 7);
            addPrimFast(D_8009C058 + (depth * 4 + 0x90), prim, 4);
            prim++;
        next5:;
        }
        faces = face;
        {
            MeshRF4Packet *packet = (MeshRF4Packet *) prim;
            {
                MeshRF4 *face = faces;
                MeshRF4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
                MirrorScratch *s = MIRROR;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = MIRROR_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side, flags;
                        s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;
                        u32 normals;
                        s32 depth, uv;
                        u8 *ot;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        flags = face->flags;
                        prim->color = face->color;
                        gte_nclip_b();
                        gte_ldv0(last);
                        testFace4(next6, flags);
                        if (!(flags & FACE_NEAR))
                        {
                            far += near;
                            far /= 2;
                        }
                        far <<= s->shift;
                        depth = toMirrorDepth(far);
                        s->face = face;
                        s->count = count;
                        s->prim = prim;
                        normals = face->normals;
                        gte_ldv0(&MIRROR_NORMALS[normals & 0xFF]);
                        gte_llv0();
                        prim->mirrorColor = s->quadColor;
                        prim->mirrorXy0 = WORD(s->xy[0]);
                        readMirror(uv);
                        prim->mirrorUv0 = s->clut | uv;
                        gte_ldv0(&MIRROR_NORMALS[(normals >> 8) & 0xFF]);
                        gte_llv0();
                        prim->mirrorXy1 = WORD(s->xy[1]);
                        prim->mirrorXy2 = WORD(s->xy[2]);
                        readMirror(uv);
                        prim->mirrorUv1 = s->tpage | uv;
                        gte_ldv0(&MIRROR_NORMALS[(normals >> 16) & 0xFF]);
                        gte_llv0();
                        prim->mirrorXy3 = WORD(s->xy[3]);
                        readMirror(uv);
                        prim->mirrorUv2 = uv;
                        gte_ldv0(&MIRROR_NORMALS[normals >> 24]);
                        gte_llv0();
                        readMirror(uv);
                        prim->mirrorUv3 = uv;
                        prim = s->prim;
                        count = s->count;
                        face = s->face;
                        s = MIRROR;
                        a = WORD(s->xy[0]);
                        b = WORD(s->xy[1]);
                        c = WORD(s->xy[2]);
                        d = WORD(s->xy[3]);
                        prim->xy0 = a;
                        prim->xy1 = b;
                        prim->xy2 = c;
                        prim->xy3 = d;
                        ot = D_8009C058 + (depth * 4 + 0x90);
                        addPrimFast(ot, &prim->mirrorTag, 9);
                        addPrimFast(D_8009C058 + (depth * 4 + 0x90), prim, 5);
                        prim++;
                    next6:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
    if (part->reflectUvCounts != 0)
    {
        MeshRFT3 *face = faces;
        s32 *all = &MESH_UV_COUNTS;
        MeshRFT3Packet *prim;
        s32 count;
        MirrorScratch *s;

        *all = part->reflectUvCounts;
        prim = (MeshRFT3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = MIRROR;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side, flags;
            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
            u32 normals;
            s32 depth, uv;
            u8 *ot;

            loadCorners(points, corners);
            flags = corners >> 24;
            gte_rtpt_b();
            count--;
            prim->color = face->color;
            copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
            testFace3(next7, flags);
            if (!(flags & FACE_NEAR))
            {
                far += near;
                far /= 2;
            }
            far <<= s->shift;
            depth = toMirrorDepth(far);
            s->face = face;
            s->count = count;
            s->prim = prim;
            normals = face->normals;
            gte_ldv0(&MIRROR_NORMALS[normals & 0xFF]);
            gte_llv0();
            prim->mirrorColor = s->triangleColor;
            prim->mirrorXy0 = WORD(s->xy[0]);
            readMirror(uv);
            prim->mirrorUv0 = s->clut | uv;
            gte_ldv0(&MIRROR_NORMALS[(normals >> 8) & 0xFF]);
            gte_llv0();
            prim->mirrorXy1 = WORD(s->xy[1]);
            prim->mirrorXy2 = WORD(s->xy[2]);
            readMirror(uv);
            prim->mirrorUv1 = s->tpage | uv;
            gte_ldv0(&MIRROR_NORMALS[(normals >> 16) & 0xFF]);
            gte_llv0();
            readMirror(uv);
            prim->mirrorUv2 = uv;
            prim = s->prim;
            count = s->count;
            face = s->face;
            s = MIRROR;
            gte_stsxy3(&prim->xy0, &prim->xy1, &prim->xy2);
            ot = D_8009C058 + (depth * 4 + 0x90);
            addTwoPrims(ot, prim, &prim->mirrorTag, 7);
            prim++;
        next7:;
        }
        faces = face;
        {
            MeshRFT4Packet *packet = (MeshRFT4Packet *) prim;
            {
                MeshRFT4 *face = faces;
                MeshRFT4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
                MirrorScratch *s = MIRROR;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = MIRROR_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side, flags;
                        s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;
                        u32 normals;
                        s32 depth, uv;
                        u8 *ot;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        prim->color = face->color;
                        copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                        flags = (u32) face->uv[2] >> 24;
                        gte_nclip_b();
                        d = face->uv[3];
                        gte_ldv0(last);
                        prim->uv3 = d;
                        testFace4(next8, flags);
                        if (!(flags & FACE_NEAR))
                        {
                            far += near;
                            far /= 2;
                        }
                        far <<= s->shift;
                        depth = toMirrorDepth(far);
                        s->face = face;
                        s->count = count;
                        s->prim = prim;
                        normals = face->normals;
                        gte_ldv0(&MIRROR_NORMALS[normals & 0xFF]);
                        gte_llv0();
                        prim->mirrorColor = s->quadColor;
                        prim->mirrorXy0 = WORD(s->xy[0]);
                        readMirror(uv);
                        prim->mirrorUv0 = s->clut | uv;
                        gte_ldv0(&MIRROR_NORMALS[(normals >> 8) & 0xFF]);
                        gte_llv0();
                        prim->mirrorXy1 = WORD(s->xy[1]);
                        prim->mirrorXy2 = WORD(s->xy[2]);
                        readMirror(uv);
                        prim->mirrorUv1 = s->tpage | uv;
                        gte_ldv0(&MIRROR_NORMALS[(normals >> 16) & 0xFF]);
                        gte_llv0();
                        prim->mirrorXy3 = WORD(s->xy[3]);
                        readMirror(uv);
                        prim->mirrorUv2 = uv;
                        gte_ldv0(&MIRROR_NORMALS[normals >> 24]);
                        gte_llv0();
                        readMirror(uv);
                        prim->mirrorUv3 = uv;
                        prim = s->prim;
                        count = s->count;
                        face = s->face;
                        s = MIRROR;
                        a = WORD(s->xy[0]);
                        b = WORD(s->xy[1]);
                        c = WORD(s->xy[2]);
                        d = WORD(s->xy[3]);
                        prim->xy0 = a;
                        prim->xy1 = b;
                        prim->xy2 = c;
                        prim->xy3 = d;
                        ot = D_8009C058 + (depth * 4 + 0x90);
                        addTwoPrims(ot, prim, &prim->mirrorTag, 9);
                        prim++;
                    next8:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/model", func_8006ACD4);
#endif

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and the faces are read in another order */
/* as func_8006ACD4, but draws only the reflections of the faces that have one */
void func_8006D0BC(void *arg0, s32 arg1)
{
    MeshPart *part = arg0;
    void *faces;
    s32 shift;
    Matrix *light;
    RenderState *state;

    if (arg1 != 0)
    {
        *MIRROR_LIGHT = D_800A7D30;
        func_80077CE0(MIRROR_LIGHT, (MATRIX *) D_8009C010);
        light = MIRROR_LIGHT;
    }
    else
    {
        light = D_8009C010;
    }
    gte_SetLightMatrix(light);
    MIRROR_POINTS = part->points;
    MIRROR_NORMALS = part->normals;
    shift = loadShiftedMatrix(D_8009C010);
    MIRROR_WIDTH = 320;
    MIRROR_SHIFT = shift;
    MIRROR_HEIGHT = 224;
    faces = part->faces;
    if (part->flatCounts != 0)
    {
        MeshF3 *face = faces;
        s32 *all = &MIRROR_COUNTS;
        MeshF3Packet *prim;
        s32 count;
        MirrorScratch *s;

        *all = part->flatCounts;
        prim = (MeshF3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = MIRROR;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side, flags;
            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;

            loadCorners(points, corners);
            flags = corners >> 24;
            gte_rtpt_b();
            count--;
            prim->color = face->color;
            testFace3(next1, flags);
            if (!(flags & FACE_NEAR))
            {
                far += near;
                far /= 2;
            }
            far <<= s->shift;
            a = WORD(s->xy[0]);
            b = WORD(s->xy[1]);
            c = WORD(s->xy[2]);
            prim->xy0 = a;
            prim->xy1 = b;
            prim->xy2 = c;
            addMirrorFace(prim, far, 4);
        next1:;
        }
        faces = face;
        {
            MeshF4Packet *packet = (MeshF4Packet *) prim;
            {
                MeshF4 *face = faces;
                MeshF4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
                MirrorScratch *s = MIRROR;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = MIRROR_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side, flags;
                        s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        flags = face->flags;
                        prim->color = face->color;
                        gte_nclip_b();
                        gte_ldv0(last);
                        testFace4(next2, flags);
                        if (!(flags & FACE_NEAR))
                        {
                            far += near;
                            far /= 2;
                        }
                        far <<= s->shift;
                        a = WORD(s->xy[0]);
                        b = WORD(s->xy[1]);
                        c = WORD(s->xy[2]);
                        d = WORD(s->xy[3]);
                        prim->xy0 = a;
                        prim->xy1 = b;
                        prim->xy2 = c;
                        prim->xy3 = d;
                        addMirrorFace(prim, far, 5);
                    next2:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
    if (part->flatUvCounts != 0)
    {
        MeshFT3 *face = faces;
        s32 *all = &MESH_UV_COUNTS;
        MeshFT3Packet *prim;
        s32 count;
        MirrorScratch *s;

        *all = part->flatUvCounts;
        prim = (MeshFT3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = MIRROR;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side, flags;
            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;

            loadCorners(points, corners);
            flags = corners >> 24;
            gte_rtpt_b();
            count--;
            copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
            testFace3(next3, flags);
            if (!(flags & FACE_NEAR))
            {
                far += near;
                far /= 2;
            }
            far <<= s->shift;
            s->depth = far;
            copyWords3(prim->xy0, prim->xy1, prim->xy2, WORD(s->xy[0]), WORD(s->xy[1]), WORD(s->xy[2]));
            s->color = face->color;
            prim->color = s->color;
            addMirrorFace(prim, s->depth, 7);
        next3:;
        }
        faces = face;
        {
            MeshFT4Packet *packet = (MeshFT4Packet *) prim;
            {
                MeshFT4 *face = faces;
                MeshFT4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
                MirrorScratch *s = MIRROR;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = MIRROR_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side, flags;
                        s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                        flags = (u32) face->uv[2] >> 24;
                        gte_nclip_b();
                        d = face->uv[3];
                        gte_ldv0(last);
                        prim->uv3 = d;
                        testFace4(next4, flags);
                        if (!(flags & FACE_NEAR))
                        {
                            far += near;
                            far /= 2;
                        }
                        far <<= s->shift;
                        s->depth = far;
                        s->color = face->color;
                        prim->color = s->color;
                        copyQuadWords(prim->xy0, prim->xy1, prim->xy2, prim->xy3, WORD(s->xy[0]),
                                      WORD(s->xy[1]), WORD(s->xy[2]), WORD(s->xy[3]));
                        addMirrorFace(prim, s->depth, 9);
                    next4:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
    state = &D_800A7CD0.states[D_800A7CD0.top];
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->triangleColor = state->triColor;
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->quadColor = state->quadColor;
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->clut = (u16) state->unk2 << 16;
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->tpage = (u16) state->mode << 16;
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->u = state->unk4;
    ((MirrorScratch *) PSX_SPAD(0x1F800000))->v = state->unk6;
    if (part->reflectCounts != 0)
    {
        MeshRF3 *face = faces;
        s32 *all = &MIRROR_COUNTS;
        MeshRF3Packet *prim;
        s32 count;
        MirrorScratch *s;

        *all = part->reflectCounts;
        prim = (MeshRF3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = MIRROR;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side, flags;
            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
            u32 normals;
            s32 depth, uv;
            u8 *ot;

            loadCorners(points, corners);
            flags = corners >> 24;
            gte_rtpt_b();
            count--;
            prim->color = face->color;
            testFace3(next5, flags);
            if (!(flags & FACE_NEAR))
            {
                far += near;
                far /= 2;
            }
            far <<= s->shift;
            depth = toMirrorDepth(far);
            s->face = face;
            s->count = count;
            s->prim = prim;
            normals = face->normals;
            gte_ldv0(&MIRROR_NORMALS[normals & 0xFF]);
            gte_llv0();
            prim->mirrorColor = s->triangleColor;
            prim->mirrorXy0 = WORD(s->xy[0]);
            readMirror(uv);
            prim->mirrorUv0 = s->clut | uv;
            gte_ldv0(&MIRROR_NORMALS[(normals >> 8) & 0xFF]);
            gte_llv0();
            prim->mirrorXy1 = WORD(s->xy[1]);
            prim->mirrorXy2 = WORD(s->xy[2]);
            readMirror(uv);
            prim->mirrorUv1 = s->tpage | uv;
            gte_ldv0(&MIRROR_NORMALS[(normals >> 16) & 0xFF]);
            gte_llv0();
            readMirror(uv);
            prim->mirrorUv2 = uv;
            prim = s->prim;
            count = s->count;
            face = s->face;
            s = MIRROR;
            gte_stsxy3(&prim->xy0, &prim->xy1, &prim->xy2);
            ot = D_8009C058 + (depth * 4 + 0x90);
            addPrimFast(ot, &prim->mirrorTag, 7);
            prim++;
        next5:;
        }
        faces = face;
        {
            MeshRF4Packet *packet = (MeshRF4Packet *) prim;
            {
                MeshRF4 *face = faces;
                MeshRF4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
                MirrorScratch *s = MIRROR;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = MIRROR_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side, flags;
                        s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;
                        u32 normals;
                        s32 depth, uv;
                        u8 *ot;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        flags = face->flags;
                        prim->color = face->color;
                        gte_nclip_b();
                        gte_ldv0(last);
                        testFace4(next6, flags);
                        if (!(flags & FACE_NEAR))
                        {
                            far += near;
                            far /= 2;
                        }
                        far <<= s->shift;
                        depth = toMirrorDepth(far);
                        s->face = face;
                        s->count = count;
                        s->prim = prim;
                        normals = face->normals;
                        gte_ldv0(&MIRROR_NORMALS[normals & 0xFF]);
                        gte_llv0();
                        prim->mirrorColor = s->quadColor;
                        prim->mirrorXy0 = WORD(s->xy[0]);
                        readMirror(uv);
                        prim->mirrorUv0 = s->clut | uv;
                        gte_ldv0(&MIRROR_NORMALS[(normals >> 8) & 0xFF]);
                        gte_llv0();
                        prim->mirrorXy1 = WORD(s->xy[1]);
                        prim->mirrorXy2 = WORD(s->xy[2]);
                        readMirror(uv);
                        prim->mirrorUv1 = s->tpage | uv;
                        gte_ldv0(&MIRROR_NORMALS[(normals >> 16) & 0xFF]);
                        gte_llv0();
                        prim->mirrorXy3 = WORD(s->xy[3]);
                        readMirror(uv);
                        prim->mirrorUv2 = uv;
                        gte_ldv0(&MIRROR_NORMALS[normals >> 24]);
                        gte_llv0();
                        readMirror(uv);
                        prim->mirrorUv3 = uv;
                        prim = s->prim;
                        count = s->count;
                        face = s->face;
                        s = MIRROR;
                        a = WORD(s->xy[0]);
                        b = WORD(s->xy[1]);
                        c = WORD(s->xy[2]);
                        d = WORD(s->xy[3]);
                        prim->xy0 = a;
                        prim->xy1 = b;
                        prim->xy2 = c;
                        prim->xy3 = d;
                        ot = D_8009C058 + (depth * 4 + 0x90);
                        addPrimFast(ot, &prim->mirrorTag, 9);
                        prim++;
                    next6:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
    if (part->reflectUvCounts != 0)
    {
        MeshRFT3 *face = faces;
        s32 *all = &MESH_UV_COUNTS;
        MeshRFT3Packet *prim;
        s32 count;
        MirrorScratch *s;

        *all = part->reflectUvCounts;
        prim = (MeshRFT3Packet *) D_8009C08C;
        count = *(u16 *) all;
        s = MIRROR;
        for (; count != 0; face++)
        {
            u32 corners = face->corners;
            SVECTOR *points = s->points;
            s32 flag, side, flags;
            s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
            u32 normals;
            s32 depth, uv;
            u8 *ot;

            loadCorners(points, corners);
            flags = corners >> 24;
            gte_rtpt_b();
            count--;
            prim->color = face->color;
            copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
            testFace3(next7, flags);
            if (!(flags & FACE_NEAR))
            {
                far += near;
                far /= 2;
            }
            far <<= s->shift;
            depth = toMirrorDepth(far);
            s->face = face;
            s->count = count;
            s->prim = prim;
            normals = face->normals;
            gte_ldv0(&MIRROR_NORMALS[normals & 0xFF]);
            gte_llv0();
            prim->mirrorColor = s->triangleColor;
            prim->mirrorXy0 = WORD(s->xy[0]);
            readMirror(uv);
            prim->mirrorUv0 = s->clut | uv;
            gte_ldv0(&MIRROR_NORMALS[(normals >> 8) & 0xFF]);
            gte_llv0();
            prim->mirrorXy1 = WORD(s->xy[1]);
            prim->mirrorXy2 = WORD(s->xy[2]);
            readMirror(uv);
            prim->mirrorUv1 = s->tpage | uv;
            gte_ldv0(&MIRROR_NORMALS[(normals >> 16) & 0xFF]);
            gte_llv0();
            readMirror(uv);
            prim->mirrorUv2 = uv;
            prim = s->prim;
            count = s->count;
            face = s->face;
            s = MIRROR;
            gte_stsxy3(&prim->xy0, &prim->xy1, &prim->xy2);
            ot = D_8009C058 + (depth * 4 + 0x90);
            addPrimFast(ot, &prim->mirrorTag, 7);
            prim++;
        next7:;
        }
        faces = face;
        {
            MeshRFT4Packet *packet = (MeshRFT4Packet *) prim;
            {
                MeshRFT4 *face = faces;
                MeshRFT4Packet *prim = packet;
                s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
                MirrorScratch *s = MIRROR;

                D_8009C08C = (u8 *) prim;
                if (count != 0)
                {
                    for (; count != 0; face++)
                    {
                        u32 corners = face->corners;
                        SVECTOR *last = MIRROR_FOURTH;
                        SVECTOR *points = s->points;
                        s32 flag, side, flags;
                        s32 far, near, a, b, c, d, z0, z1, z2, high1, high2;
                        s32 flag2, side2, z3;
                        u32 normals;
                        s32 depth, uv;
                        u8 *ot;

                        loadCorners4(s, points, corners);
                        gte_rtpt_b();
                        count--;
                        prim->color = face->color;
                        copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                        flags = (u32) face->uv[2] >> 24;
                        gte_nclip_b();
                        d = face->uv[3];
                        gte_ldv0(last);
                        prim->uv3 = d;
                        testFace4(next8, flags);
                        if (!(flags & FACE_NEAR))
                        {
                            far += near;
                            far /= 2;
                        }
                        far <<= s->shift;
                        depth = toMirrorDepth(far);
                        s->face = face;
                        s->count = count;
                        s->prim = prim;
                        normals = face->normals;
                        gte_ldv0(&MIRROR_NORMALS[normals & 0xFF]);
                        gte_llv0();
                        prim->mirrorColor = s->quadColor;
                        prim->mirrorXy0 = WORD(s->xy[0]);
                        readMirror(uv);
                        prim->mirrorUv0 = s->clut | uv;
                        gte_ldv0(&MIRROR_NORMALS[(normals >> 8) & 0xFF]);
                        gte_llv0();
                        prim->mirrorXy1 = WORD(s->xy[1]);
                        prim->mirrorXy2 = WORD(s->xy[2]);
                        readMirror(uv);
                        prim->mirrorUv1 = s->tpage | uv;
                        gte_ldv0(&MIRROR_NORMALS[(normals >> 16) & 0xFF]);
                        gte_llv0();
                        prim->mirrorXy3 = WORD(s->xy[3]);
                        readMirror(uv);
                        prim->mirrorUv2 = uv;
                        gte_ldv0(&MIRROR_NORMALS[normals >> 24]);
                        gte_llv0();
                        readMirror(uv);
                        prim->mirrorUv3 = uv;
                        prim = s->prim;
                        count = s->count;
                        face = s->face;
                        s = MIRROR;
                        a = WORD(s->xy[0]);
                        b = WORD(s->xy[1]);
                        c = WORD(s->xy[2]);
                        d = WORD(s->xy[3]);
                        prim->xy0 = a;
                        prim->xy1 = b;
                        prim->xy2 = c;
                        prim->xy3 = d;
                        ot = D_8009C058 + (depth * 4 + 0x90);
                        addPrimFast(ot, &prim->mirrorTag, 9);
                        prim++;
                    next8:;
                    }
                    D_8009C08C = (u8 *) prim;
                }
                faces = face;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/model", func_8006D0BC);
#endif

#ifdef NON_MATCHING
/* Equivalent, but not matching: registers differ and some copies are missing */
/* leaves out a triangle that is too close, seen from behind or outside of the screen */
#define testFlatTriangle(next) \
    { \
        gte_readflag(flag); \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_nclip_b(); \
        gte_read(side, 24); \
        if (side <= 0) \
        { \
            goto next; \
        } \
        gte_stsxy3c(s->xy); \
        skipFaceOff3(next, vx, s->width); \
        skipFaceOff3(next, vy, s->height); \
    }

/* the same for a quad, whose first three corners are known */
#define testFlatQuad(next) \
    { \
        gte_stsxy3c(s->xy); \
        gte_read(side, 24); \
        gte_readflag(flag); \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_rtps_b(); \
        gte_readflag(flag2); \
        flag |= flag2; \
        skipIf(next, flag &GTE_DEPTH_OVERFLOW); \
        gte_stsxy(&s->xy[3]); \
        gte_nclip_b(); \
        gte_read(side2, 24); \
        side -= side2; \
        if (side <= 0) \
        { \
            goto next; \
        } \
        skipFaceOff4(next, vx, s->width); \
        skipFaceOff4(next, vy, s->height); \
    }

#define addFlatFace(prim, index, words) \
    { \
        addPrimFast(D_8009C058 + ((index) * 4 + 0x70), prim, words); \
        prim++; \
    }

/* scratchpad: the entry of the ordering table for all of the faces */
#define PART_INDEX (*(u16 *) PSX_SPAD(0x1F800012))

/* draws a part of a model without fog: at a place from the camera, or with the current matrix */
void func_8006F448(s32 arg0, s32 arg1, s32 arg2, s32 radius)
{
    MeshPart *part = (MeshPart *) arg0;
    Vec3 *pos = (Vec3 *) arg1;
    Vec3 *angle = (Vec3 *) arg2;
    s32 counts;
    s32 uvCounts;
    void *faces;

    if (pos != NULL && angle != NULL)
    {
        Vec3 *place = (Vec3 *) PSX_SPAD(0x1F800050);

        place->x = pos->x + D_800A7D18.unk0;
        place->y = pos->y + D_800A7D18.unk4;
        place->z = pos->z + D_800A7D18.unk8;
        pushTranslateFar(place);
        if (isOutOfView(radius))
        {
            popMatrix();
            return;
        }
        rotateMatrix(angle);
        PART_SHIFT = loadShiftedMatrix(D_8009C010);
        PART_INDEX = 4;
        popMatrix();
    }
    else
    {
        gte_SetRotMatrix(D_8009C010);
        gte_ldtr(0, 0, 0);
        PART_SHIFT = 0;
        PART_INDEX = 6;
    }
    PART_WIDTH = 0x140;
    PART_HEIGHT = 0xE0;
    PART_POINTS = part->points;
    faces = part->faces;
    counts = part->flatCounts;
    uvCounts = part->flatUvCounts;
    if (counts != 0 || uvCounts != 0)
    {
        s32 *all = &PART_COUNTS;

        *all = counts;
        MESH_UV_COUNTS = uvCounts;
        {
            MeshF3 *face = faces;
            MeshF3Packet *prim = (MeshF3Packet *) D_8009C08C;
            s32 count = *(u16 *) all;
            PartScratch *s = PART;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *points = s->points;
                s32 flag, side;

                loadCorners(points, corners);
                gte_rtpt_b();
                count--;
                prim->color = face->color;
                testFlatTriangle(next1);
                copyWords3(prim->xy0, prim->xy1, prim->xy2, WORD(s->xy[0]), WORD(s->xy[1]), WORD(s->xy[2]));
                addFlatFace(prim, PART_INDEX, 4);
            next1:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
        {
            MeshF4 *face = faces;
            MeshF4Packet *prim = (MeshF4Packet *) D_8009C08C;
            s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
            PartScratch *s = PART;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *last = PART_FOURTH;
                SVECTOR *points = s->points;
                s32 flag, side;
                s32 flag2, side2;

                loadCorners4(s, points, corners);
                gte_rtpt_b();
                count--;
                prim->color = face->color;
                gte_nclip_b();
                gte_ldv0(last);
                testFlatQuad(next2);
                copyQuadWords(prim->xy0, prim->xy1, prim->xy2, prim->xy3, WORD(s->xy[0]), WORD(s->xy[1]),
                              WORD(s->xy[2]), WORD(s->xy[3]));
                addFlatFace(prim, PART_INDEX, 5);
            next2:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
        {
            MeshFT3 *face = faces;
            MeshFT3Packet *prim = (MeshFT3Packet *) D_8009C08C;
            s32 count = *(u16 *) PSX_SPAD(0x1F80000C);
            PartScratch *s = PART;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *points = s->points;
                s32 flag, side;

                loadCorners(points, corners);
                gte_rtpt_b();
                count--;
                copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                testFlatTriangle(next3);
                {
                    s32 color = face->color;

                    s->color = color;
                    prim->color = color;
                }
                copyWords3(prim->xy0, prim->xy1, prim->xy2, WORD(s->xy[0]), WORD(s->xy[1]), WORD(s->xy[2]));
                addFlatFace(prim, PART_INDEX, 7);
            next3:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
        {
            MeshFT4 *face = faces;
            MeshFT4Packet *prim = (MeshFT4Packet *) D_8009C08C;
            s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
            PartScratch *s = PART;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *last = PART_FOURTH;
                SVECTOR *points = s->points;
                s32 flag, side;
                s32 flag2, side2;

                loadCorners4(s, points, corners);
                gte_rtpt_b();
                count--;
                copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                gte_nclip_b();
                gte_ldv0(last);
                prim->uv3 = face->uv[3];
                testFlatQuad(next4);
                {
                    s32 color = face->color;

                    s->color = color;
                    prim->color = color;
                }
                copyQuadWords(prim->xy0, prim->xy1, prim->xy2, prim->xy3, WORD(s->xy[0]), WORD(s->xy[1]),
                              WORD(s->xy[2]), WORD(s->xy[3]));
                addFlatFace(prim, PART_INDEX, 9);
            next4:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
    }
    counts = part->shadedCounts;
    uvCounts = part->shadedUvCounts;
    if (counts != 0 || uvCounts != 0)
    {
        s32 *all = &PART_COUNTS;

        *all = counts;
        MESH_UV_COUNTS = uvCounts;
        {
            MeshG3 *face = faces;
            MeshG3Packet *prim = (MeshG3Packet *) D_8009C08C;
            s32 count = *(u16 *) all;
            PartScratch *s = PART;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *points = s->points;
                s32 flag, side;

                loadCorners(points, corners);
                gte_rtpt_b();
                count--;
                prim->color0 = face->color[0];
                testFlatTriangle(next5);
                copyWords3(prim->xy0, prim->xy1, prim->xy2, WORD(s->xy[0]), WORD(s->xy[1]), WORD(s->xy[2]));
                copyWords3(prim->color0, prim->color1, prim->color2, face->color[0], face->color[1],
                           face->color[2]);
                addFlatFace(prim, PART_INDEX, 6);
            next5:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
        {
            MeshG4 *face = faces;
            MeshG4Packet *prim = (MeshG4Packet *) D_8009C08C;
            s32 count = *(u16 *) PSX_SPAD(0x1F80000A);
            PartScratch *s = PART;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *last = PART_FOURTH;
                SVECTOR *points = s->points;
                s32 flag, side;
                s32 flag2, side2;

                loadCorners4(s, points, corners);
                gte_rtpt_b();
                count--;
                gte_nclip_b();
                gte_ldv0(last);
                testFlatQuad(next6);
                copyQuadWords(prim->xy0, prim->xy1, prim->xy2, prim->xy3, WORD(s->xy[0]), WORD(s->xy[1]),
                              WORD(s->xy[2]), WORD(s->xy[3]));
                copyQuadWords(prim->color0, prim->color1, prim->color2, prim->color3, face->color[0],
                              face->color[1], face->color[2], face->color[3]);
                addFlatFace(prim, PART_INDEX, 8);
            next6:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
        {
            MeshGT3 *face = faces;
            MeshGT3Packet *prim = (MeshGT3Packet *) D_8009C08C;
            s32 count = *(u16 *) PSX_SPAD(0x1F80000C);
            PartScratch *s = PART;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *points = s->points;
                s32 flag, side;

                loadCorners(points, corners);
                gte_rtpt_b();
                count--;
                copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                testFlatTriangle(next7);
                copyWords3(prim->xy0, prim->xy1, prim->xy2, WORD(s->xy[0]), WORD(s->xy[1]), WORD(s->xy[2]));
                copyWords3(prim->color0, prim->color1, prim->color2, face->color[0], face->color[1],
                           face->color[2]);
                addFlatFace(prim, PART_INDEX, 9);
            next7:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
        {
            MeshGT4 *face = faces;
            MeshGT4Packet *prim = (MeshGT4Packet *) D_8009C08C;
            s32 count = *(u16 *) PSX_SPAD(0x1F80000E);
            PartScratch *s = PART;

            for (; count != 0; face++)
            {
                u32 corners = face->corners;
                SVECTOR *last = PART_FOURTH;
                SVECTOR *points = s->points;
                s32 flag, side;
                s32 flag2, side2;

                loadCorners4(s, points, corners);
                gte_rtpt_b();
                count--;
                copyWords3(prim->uv0, prim->uv1, prim->uv2, face->uv[0], face->uv[1], face->uv[2]);
                gte_nclip_b();
                gte_ldv0(last);
                prim->uv3 = face->uv[3];
                testFlatQuad(next8);
                copyQuadWords(prim->color0, prim->color1, prim->color2, prim->color3, face->color[0],
                              face->color[1], face->color[2], face->color[3]);
                copyQuadWords(prim->xy0, prim->xy1, prim->xy2, prim->xy3, WORD(s->xy[0]), WORD(s->xy[1]),
                              WORD(s->xy[2]), WORD(s->xy[3]));
                addFlatFace(prim, PART_INDEX, 12);
            next8:;
            }
            D_8009C08C = (u8 *) prim;
            faces = face;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/main/model", func_8006F448);
#endif

static __inline__ CoursePiece *getPiece(Course *course, s32 z)
{
    if (z <= 0)
    {
        return &course->pieces[course->order[0]];
    }
    else
    {
        s32 count = course->count;
        s32 i = z >> 15;

        if (i >= count)
        {
            i = count - 1;
        }
        return &course->pieces[course->order[i]];
    }
}

void func_80070EA8(Course *course)
{
    Vec3 pos;

    pos.x = 0;
    pos.y = 0;
    pos.z = 0;
    pos.z = ((D_800A7D18.unk8 - 0x10000) & ~0x7FFF) + 0x4000;
    while (1)
    {
        CoursePiece *piece;

        if (pos.z >= D_800A7D18.unk8 + 0x14000)
        {
            break;
        }
        piece = getPiece(course, pos.z);

        pushTranslateFar(&pos);
        if (isOutOfView(0x4000))
        {
            popMatrix();
        }
        else
        {
            func_800512B4(piece->near);
            if (piece->far != NULL)
            {
                func_800512B4(piece->far);
            }
            popMatrix();
        }
        pos.z += 0x8000;
    }
}

void func_8007129C(void *arg0, s32 items, s32 count, s32 arg3, s32 arg4)
{
    Obj_8007129C *obj = arg0;
    Obj_8007129C_Item *item = (Obj_8007129C_Item *) items;
    s32 i;

    obj->count = count;
    obj->items = item;
    obj->unkC = arg3;
    obj->unk8 = arg4;
    for (i = count - 1; i >= 0; i--)
    {
#ifdef PLATFORM_PC
        if (!OB_IS_LOADED(item[i].unk4)) /* still an offset */
#else
        if (!(item[i].unk4 & 0x80000000))
#endif
        {
            item[i].unk4 += D_8009C03C;
            if (item[i].unk8 != 0)
            {
                item[i].unk8 += D_8009C03C;
            }
            else
            {
                item[i].unk8 = 0;
            }
        }
    }
}

static __inline__ AnimFrame *getFrame(Obj_800714DC *arg0, s32 time)
{
    s32 i;

    if (time <= 0)
    {
        return arg0->frames + arg0->order[0];
    }
    i = time >> 15;
    if (i >= arg0->count)
    {
        i = arg0->count - 1;
    }
    return arg0->frames + arg0->order[i];
}

static __inline__ s32 isOutside(Vec3 *pos, s32 radius)
{
    s32 sum;

    gte_lwIR1(&pos->x);
    gte_lwIR2(&pos->y);
    gte_ldIR3(radius);
    gte_sqr12();
    sum = readMac1();
    sum += readMac2();
    return sum > readMac3();
}

s32 func_80071314(Obj_800714DC *arg0, Obj_80071314 *arg1)
{
    Vec3 *pos = arg1->pos;

    return isOutside(pos, getFrame(arg0, pos->z)->unk0 - 0x200);
}

static __inline__ s32 isInside(Vec3 *pos, s32 radius)
{
    s32 sum;

    gte_lwIR1(&pos->x);
    gte_lwIR2(&pos->y);
    gte_ldIR3(radius);
    gte_sqr12();
    sum = readMac1();
    sum += readMac2();
    return sum < readMac3();
}

s32 func_800713B4(void *arg0, Vec3 *pos)
{
    return isInside(pos, getFrame(arg0, pos->z)->unk0);
}

s32 func_80071444(void *arg0, Vec3 *pos, s32 margin)
{
    return isInside(pos, getFrame(arg0, pos->z)->unk0 - margin);
}

s32 func_800714DC(Obj_800714DC *arg0)
{
    return getFrame(arg0, D_8009C064->pos.z)->unk0;
}

static __inline__ s32 isStepDone(Script *script)
{
    s32 done = 0;

    if (script->wait == -100)
    {
        done = TASK(script)->children == NULL;
    }
    else
    {
        if (--script->wait < 0 || TASK(script)->children == NULL)
        {
            done = 1;
        }
    }
    return done;
}

static __inline__ void startStep(Script *script, ScriptStep *step)
{
    if (step->func == NULL)
    {
        script->endTimer = 0x5A;
    }
    else
    {
        step->func(script);
        script->wait = step->wait;
    }
}

void func_80071544(Script *arg0)
{
    if (arg0->endTimer == 0)
    {
        if (isStepDone(arg0))
        {
            startStep(arg0, &arg0->steps[++arg0->index]);
        }
    }
    else if (--arg0->endTimer == 0)
    {
        func_80034104((Controls *) D_8009C064);
        TASK(arg0)->update = 0;
    }
}

void func_80071624(void *arg0, void *arg1)
{
    Script *script = func_8007A198(arg0, 0x10, func_80071544, 0, 0);

    script->steps = arg1;
    script->index = 0;
    script->wait = script->steps->wait;
    script->steps->func(script);
    script->endTimer = 0;
}
