float func_0027D408(float x)
{
    register unsigned int v asm("$3");
    register float r asm("$f0");

    __asm__ __volatile__("mfc1 %0, %2\n\t"
        "lui $2, 0x7fff\n\t"
        "ori $2, $2, 0xffff\n\t"
        "and %0, %0, $2\n\t"
        "mtc1 %0, %1" : "=r"(v), "=f"(r) : "f"(x) : "$2");
    return r;
}
