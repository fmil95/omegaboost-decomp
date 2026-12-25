#ifndef GTE_H
#define GTE_H

/*
 * Geometry Transformation Engine (COP2) macros, named after the ones in PsyQ's inline_c.h.
 *
 * PsyQ's versions contain placeholder opcodes that Sony's DMPSX tool patched in the object file.
 * These use the real opcodes, so no such step (and no SDK header) is needed. Only the macros the
 * game uses are here. Like the originals, some use $12-$15 as scratch registers.
 */

#define GTE_CMD(op) __asm__ volatile("nop;nop;.word " #op)
#define GTE_CMD_B(op) __asm__ volatile(".word " #op) /* no leading nops */

#define GTE_DEPTH_OVERFLOW 0x20000 /* flag: the depth did not fit (behind the camera or too far) */

/* Commands */
#define gte_avsz4_b() GTE_CMD_B(0x4B68002E)
#define gte_dpcs() GTE_CMD(0x4A780010) /* depth cue colour */
#define gte_dpcs_b() GTE_CMD_B(0x4A780010)
#define gte_dpct() GTE_CMD(0x4AF8002A) /* depth cue the three colours of the fifo */
#define gte_gpf12() GTE_CMD(0x4B98003D) /* IR0 * IR vector */
#define gte_gpf12_b() GTE_CMD_B(0x4B98003D)
#define gte_llv0() GTE_CMD(0x4A4A6012) /* light matrix * V0 */
#define gte_nclip() GTE_CMD(0x4B400006) /* which side of a triangle is seen */
#define gte_nclip_b() GTE_CMD_B(0x4B400006)
#define gte_rtps() GTE_CMD(0x4A180001) /* perspective transform V0 */
#define gte_rtps_b() GTE_CMD_B(0x4A180001)
#define gte_rtpt() GTE_CMD(0x4A280030) /* perspective transform V0-V2 */
#define gte_rtpt_b() GTE_CMD_B(0x4A280030)
#define gte_rtv0() GTE_CMD(0x4A486012) /* rotation matrix * V0 */
#define gte_rtv0_b() GTE_CMD_B(0x4A486012)
#define gte_rtv0tr() GTE_CMD(0x4A480012) /* rotation matrix * V0 + translation */
#define gte_lwIR1(r0) __asm__ volatile("lwc2 $9, 0(%0)" : : "r"(r0)) /* loads one component of the IR vector */
#define gte_lwIR2(r0) __asm__ volatile("lwc2 $10, 0(%0)" : : "r"(r0))
#define gte_ldir1(r0) __asm__ volatile("mtc2 %0, $9" : : "r"(r0)) /* the same from registers */
#define gte_ldir2(r0) __asm__ volatile("mtc2 %0, $10" : : "r"(r0))
#define gte_ldir3(r0) __asm__ volatile("mtc2 %0, $11" : : "r"(r0))
#define gte_sqr12() GTE_CMD(0x4AA80428) /* square of IR vector */
#define gte_sqr0() GTE_CMD(0x4AA00428) /* square of IR vector, not shifted */

/* Register loads and stores */
#define gte_SetRotMatrix(r0) \
    __asm__ volatile( \
        "lw $12, 0(%0);lw $13, 4(%0);ctc2 $12, $0;ctc2 $13, $1;lw $12, 8(%0);" \
        "lw $13, 12(%0);lw $14, 16(%0);ctc2 $12, $2;ctc2 $13, $3;ctc2 $14, $4" \
        : : "r"(r0) : "$12", "$13", "$14")

#define gte_SetLightMatrix(r0) \
    __asm__ volatile( \
        "lw $12, 0(%0);lw $13, 4(%0);ctc2 $12, $8;ctc2 $13, $9;lw $12, 8(%0);" \
        "lw $13, 12(%0);lw $14, 16(%0);ctc2 $12, $10;ctc2 $13, $11;ctc2 $14, $12" \
        : : "r"(r0) : "$12", "$13", "$14")

#define gte_SetTransMatrix(r0) \
    __asm__ volatile( \
        "lw $12, 20(%0);lw $13, 24(%0);ctc2 $12, $5;lw $14, 28(%0);ctc2 $13, $6;" \
        "ctc2 $14, $7" \
        : : "r"(r0) : "$12", "$13", "$14")

#define gte_SetTransVector(r0) \
    __asm__ volatile( \
        "lw $12, 0(%0);lw $13, 4(%0);lw $14, 8(%0);ctc2 $12, $5;ctc2 $13, $6;" \
        "ctc2 $14, $7" \
        : : "r"(r0) : "$12", "$13", "$14")

#define gte_lddp(r0) \
    __asm__ volatile( \
        "mtc2 %0, $8" \
        : : "r"(r0))

/* the same from memory */
#define gte_lddpm(r0) \
    __asm__ volatile( \
        "lwc2 $8, 0(%0)" \
        : : "r"(r0))

#define gte_ldlzc(r0) \
    __asm__ volatile( \
        "mtc2 %0, $30" \
        : : "r"(r0))

/* leading zeros of the value given to gte_ldlzc (or ones, if it is negative) */
#define gte_readlzc(r0) __asm__ volatile("mfc2 %0, $31" : "=r"(r0))

#define gte_ldrgb(r0) \
    __asm__ volatile( \
        "lwc2 $6, 0(%0)" \
        : : "r"(r0))

/* loads the colours of the fifo */
#define gte_ldrgb20(r0) __asm__ volatile("lwc2 $20, 0(%0)" : : "r"(r0))
#define gte_ldrgb21(r0) __asm__ volatile("lwc2 $21, 0(%0)" : : "r"(r0))
#define gte_ldrgb22(r0) __asm__ volatile("lwc2 $22, 0(%0)" : : "r"(r0))
#define gte_ldrgb3(r0, r1, r2) \
    { \
        gte_ldrgb20(r0); \
        gte_ldrgb21(r1); \
        gte_ldrgb22(r2); \
    }

#define gte_ldrgbc(r0) \
    __asm__ volatile( \
        "mtc2 %0, $6" \
        : : "r"(r0))

#define gte_ldcontrol(r0, reg) \
    __asm__ volatile( \
        "ctc2 %0, $" #reg \
        : : "r"(r0))

#define gte_readcontrol(r0, reg) \
    __asm__ volatile( \
        "cfc2 %0, $" #reg \
        : "=r"(r0) : "r"(0) : "memory")

#define gte_ldtr(r0, r1, r2) \
    __asm__ volatile( \
        "ctc2 %0, $5;ctc2 %1, $6;ctc2 %2, $7" \
        : : "r"(r0), "r"(r1), "r"(r2))

#define gte_ldv0(r0) \
    __asm__ volatile( \
        "lwc2 $0, 0(%0);lwc2 $1, 4(%0)" \
        : : "r"(r0))

#define gte_ldv1(r0) \
    __asm__ volatile( \
        "lwc2 $2, 0(%0);lwc2 $3, 4(%0)" \
        : : "r"(r0))

#define gte_ldv2(r0) \
    __asm__ volatile( \
        "lwc2 $4, 0(%0);lwc2 $5, 4(%0)" \
        : : "r"(r0))

#define gte_stdp(r0) \
    __asm__ volatile( \
        "swc2 $8, 0(%0)" \
        : : "r"(r0) : "memory")

#define gte_stlvnl(r0) \
    __asm__ volatile( \
        "swc2 $25, 0(%0);swc2 $26, 4(%0);swc2 $27, 8(%0)" \
        : : "r"(r0) : "memory")

#define gte_stlvl(r0) \
    __asm__ volatile( \
        "swc2 $9, 0(%0);swc2 $10, 4(%0);swc2 $11, 8(%0)" \
        : : "r"(r0) : "memory")

#define gte_stlvnl0(r0) \
    __asm__ volatile( \
        "swc2 $25, 0(%0)" \
        : : "r"(r0) : "memory")

#define gte_stlvnl1(r0) \
    __asm__ volatile( \
        "swc2 $26, 0(%0)" \
        : : "r"(r0) : "memory")

#define gte_stlvnl2(r0) \
    __asm__ volatile( \
        "swc2 $27, 0(%0)" \
        : : "r"(r0) : "memory")

#define gte_stopz(r0) \
    __asm__ volatile( \
        "swc2 $24, 0(%0)" \
        : : "r"(r0) : "memory")

#define gte_strgb(r0) \
    __asm__ volatile( \
        "swc2 $22, 0(%0)" \
        : : "r"(r0) : "memory")

/* stores the last three colours */
#define gte_strgb3(r0, r1, r2) \
    { \
        __asm__ volatile("swc2 $20, 0(%0)" : : "r"(r0) : "memory"); \
        __asm__ volatile("swc2 $21, 0(%0)" : : "r"(r1) : "memory"); \
        __asm__ volatile("swc2 $22, 0(%0)" : : "r"(r2) : "memory"); \
    }

#define gte_stsv(r0) \
    __asm__ volatile( \
        "mfc2 $12, $9;mfc2 $13, $10;mfc2 $14, $11;sh $12, 0(%0);sh $13, 2(%0);" \
        "sh $14, 4(%0)" \
        : : "r"(r0) : "$12", "$13", "$14", "memory")

#define gte_stsxy(r0) \
    __asm__ volatile( \
        "swc2 $14, 0(%0)" \
        : : "r"(r0) : "memory")

#define gte_stsxy0(r0) \
    __asm__ volatile( \
        "swc2 $12, 0(%0)" \
        : : "r"(r0) : "memory")

#define gte_stsxy1(r0) \
    __asm__ volatile( \
        "swc2 $13, 0(%0)" \
        : : "r"(r0) : "memory")

#define gte_stsxy3c(r0) \
    __asm__ volatile( \
        "swc2 $12, 0(%0);swc2 $13, 4(%0);swc2 $14, 8(%0)" \
        : : "r"(r0) : "memory")

#define gte_stsz(r0) \
    __asm__ volatile( \
        "swc2 $19, 0(%0)" \
        : : "r"(r0) : "memory")

/* one half of a vector at a time */
#define gte_ldvxy0(p) __asm__ volatile("lwc2 $0, 0(%0)" : : "r"(p))
#define gte_ldvxy1(p) __asm__ volatile("lwc2 $2, 0(%0)" : : "r"(p))
#define gte_ldvxy2(p) __asm__ volatile("lwc2 $4, 0(%0)" : : "r"(p))
#define gte_ldvz1(z) __asm__ volatile("mtc2 %0, $3" : : "r"(z))
#define gte_ldvz2(z) __asm__ volatile("mtc2 %0, $5" : : "r"(z))

/* vertices whose z is kept apart from x and y */
#define gte_ldvertex0(xy, z) __asm__ volatile("lwc2 $0, 0(%0); lwc2 $1, 0(%1)" : : "r"(xy), "r"(z))
#define gte_ldvertex1(xy, z) __asm__ volatile("lwc2 $2, 0(%0); lwc2 $3, 0(%1)" : : "r"(xy), "r"(z))
#define gte_ldvertex2(xy, z) __asm__ volatile("lwc2 $4, 0(%0); lwc2 $5, 0(%1)" : : "r"(xy), "r"(z))

#endif /* GTE_H */
