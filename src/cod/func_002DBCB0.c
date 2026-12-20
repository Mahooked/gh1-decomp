void func_002DBCB0(void) {
    __asm__ __volatile__("addiu $sp, $sp, 0x10\n\t"
        "nop\n\t"
        "addiu $sp, $sp, 0x10\n\t"
        "nop\n\t"
        "addiu $sp, $sp, 0x10\n\t"
        "nop\n\t"
        "addiu $sp, $sp, 0x10\n\t"
        "nop\n\tnop");
}
