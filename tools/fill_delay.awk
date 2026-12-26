# Filter for maspsx output of files built with GCC 2.7.2: fill the delay slots of branches and jumps.
#
# GCC 2.7.2 leaves the slots it cannot fill to the assembler. ASPSX then moved the instruction before
# the branch into the slot when the branch does not depend on it; maspsx always adds a nop.
function flush() { if (held != "") print held; held = "" }
function reads(line, reg) { return match(line, "[$]" reg "([^0-9]|$)") }
# ASPSX builds the address of "lbu $r,symbol($i)" in $r, GNU as uses $at
$1 ~ /^l[bhw]u?$/ && $2 ~ /^[$][0-9]+,[A-Za-z_][A-Za-z0-9_.+-]*[(][$][0-9]+[)]$/ {
    split($2, f, /[,()]/)
    if (f[1] != f[3]) {
        flush()
        printf "\tlui\t%s,%%hi(%s)\n\taddu\t%s,%s,%s\n", f[1], f[2], f[1], f[1], f[3]
        $0 = "\t" $1 "\t" f[1] ",%lo(" f[2] ")(" f[1] ")"
    }
}
{ blank = ($0 ~ /^[ \t]*(#.*)?$/) }
blank { if (held == "" && !want) print; next }
# the slot of the branch we just saw
want {
    want = 0
    if ($1 == "nop") {
        print br; print slot
    } else {
        if (first != "") print orig; else print slot
        print br; print
    }
    slot = first = orig = ""
    after = 1
    next
}
# branch with a candidate in front of it
held != "" && $1 ~ /^(j|jal|b[a-z]*)$/ {
    dest = ""
    if (held !~ /^[ \t]*s[bhw][ \t]/ && match(held, /[$][0-9sp]+/)) dest = substr(held, RSTART + 1, RLENGTH - 1)
    if (dest == "" || !reads($0, dest)) {
        slot = held; br = $0; want = 1; held = ""
        n = split(slot, f, /[ \t,]+/); i = (f[1] == "") ? 2 : 1
        if (slot ~ /^[ \t]*s[bhw][ \t]/ && f[i + 2] !~ /[(]/) { # sw $r,symbol is lui $at + sw
            print "\t.set\tnoat\n\tlui\t$1,%hi(" f[i + 2] ")"
            slot = "\t" f[i] "\t" f[i + 1] ",%lo(" f[i + 2] ")($1)\n\t.set\tat"
        }
        next
    }
}
{ flush() }
$1 ~ /^(j|jal|b[a-z]*)$/ { print; after = 0; inslot = 1; next }
inslot { print; inslot = 0; next } # already in a slot
/^[ \t]*(\.|[A-Za-z_.$][A-Za-z0-9_.$]*:)/ || $1 ~ /^(la|li|nop|mult|multu|div|divu|mflo|mfhi)$/ { print; next }
/^[ \t]*l[bhw]u?[ \t]/ { print; next }
{ held = $0 }
END { flush() }
