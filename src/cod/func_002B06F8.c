int func_002B06F8(void) {
    __asm__ __volatile__("addiu $sp, $sp, 0x10\n\t"
        "nop\n\t"
        "addiu $sp, $sp, 0x10\n\t"
        "nop\n\t"
        "addiu $sp, $sp, 0x10\n\t"
        "nop");
    return 1;
}
