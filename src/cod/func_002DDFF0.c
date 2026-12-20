int func_002DDFF0(int *p) {
    __asm__ __volatile__("addiu $sp, $sp, 0x10\n\t"
        "nop\n\t"
        "addiu $sp, $sp, 0x10\n\t"
        "nop\n\t"
        "addiu $sp, $sp, 0x10\n\t"
        "nop\n\t"
        "addiu $sp, $sp, 0x10\n\t"
        "nop");
    return *(int *)((char *)p + 0x24);
}
