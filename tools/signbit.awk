# Filter for cc1 output of GCC 2.8.1 (see FIX_SIGNBIT in the Makefile).
#
# The Linux build of cc1 turns "x + 0x80000000" into "subu x, 0x80000000"; the PsyQ one (CC1PSX.EXE,
# 2.8.1 SN32) emits "addu" for it, and also for "x - 0x80000000". Both give the same result, as
# 0x80000000 is its own negative. This restores the PsyQ instruction.
BEGIN { split("", is_sign) }
/^\tli\t\$[0-9]+,-2147483648/ {
    split($2, part, ",")
    is_sign[part[1]] = 1
    print
    next
}
/^[^\t# ][^ ]*:/ { split("", is_sign) }
/^\tsubu\t/ {
    split($2, part, ",")
    if (is_sign[part[3]]) {
        sub(/subu/, "addu")
    }
}
/^\t[a-z]/ {
    # any other instruction that writes the register ends the constant's life
    split($2, part, ",")
    if ($1 !~ /^(sw|sh|sb|swl|swr|mult|multu|div|divu|b.*|j|ctc2|mtc2)$/) {
        is_sign[part[1]] = 0
    }
}
/^\tjal\t/ { split("", is_sign) }
{ print }
