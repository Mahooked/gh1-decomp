float func_00163808(int x)
{
    register int v asm("$4") = (x - 2) << 2;
    register float r asm("$f0");

    __asm__ __volatile__("mtc1 %1, %0\n\t"
        "nop\n\t"
        "cvt.s.w %0, %0" : "=f"(r) : "r"(v));
    return r;
}
