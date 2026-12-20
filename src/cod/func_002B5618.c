int func_002B5618(void) {
    __asm__ __volatile__("addiu $sp, $sp, 0x10\n\t"
        "nop\n\t"
        "addiu $sp, $sp, 0x10\n\t"
        "nop\n\t"
        "addiu $sp, $sp, 0x10\n\t"
        "nop");
    return 1;
}
