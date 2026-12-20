int func_00226390(int x)
{
    register unsigned int v asm("$2") = x & 0xFF;
    register unsigned int hi asm("$3") = ((unsigned int)v) >> 4;
    register int ten asm("$4") = 10;
    unsigned int lo;

    hi = hi * ten;
    lo = v & 0xF;
    v = lo + hi;
    return v & 0xFF;
}
