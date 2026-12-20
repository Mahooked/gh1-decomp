float func_002C4450(int *p)
{
    register float d asm("$f1");
    register float n asm("$f0");
    register float r asm("$f0");

    __asm__ __volatile__("lwc1 $f1, 0x30($4)\n\t"
        "cvt.s.w $f1, $f1\n\t"
        "lwc1 $f0, 0x34($4)\n\t"
        "cvt.s.w $f0, $f0" : : "r"(p));
    r = n / d;

    __asm__ __volatile__("nop");
    return r;
}
