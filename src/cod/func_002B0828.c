float func_002B0828(float *p)
{
    __asm__ __volatile__("addiu $sp, $sp, 0x20\n\t"
        "nop");
    return p[0x34 / 4];
}
