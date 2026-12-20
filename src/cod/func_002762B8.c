int func_002762B8(int x)
{
    register unsigned int v asm("$2") = x & 0xFF;
    register unsigned int h asm("$3") = ((unsigned int)v) >> 4;
    register int six asm("$4") = 6;
    register int r asm("$3");

    __asm__ __volatile__("mult %0,%1\n\t"
        "mflo %0" : "+r"(h) : "r"(six));
    r = h;
    v = v - r;
    return v & 0xFF;
}
