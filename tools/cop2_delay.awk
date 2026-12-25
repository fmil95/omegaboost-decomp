# Filter for maspsx output: load delay slots of coprocessor 2.
#
# ASPSX puts a nop after mfc2/cfc2 when the next instruction reads or writes the register they load, as
# it does for lw. maspsx only does this for loads from memory. A store to an absolute address starts with
# a lui into $at, which already fills the delay.
/^[ \t]*($|#|\.|[A-Za-z_.$][A-Za-z0-9_.$]*:)/ { print; next }
reg != "" {
    if (match($0, "[$]" reg "([^0-9]|$)") && $0 !~ /^[ \t]*s[wbh][ \t]+[$][0-9]+,[ \t]*[A-Za-z0-9_.+-]+[ \t]*(#.*)?$/) {
        print "\tnop"
    }
    reg = ""
}
/^[ \t]*[mc]fc2[ \t]/ {
    if (match($0, /[$][0-9]+/)) {
        reg = substr($0, RSTART + 1, RLENGTH - 1)
    }
}
{ print }
