int func_001ADC38(int *p, float *q) {
    register int *r asm("$2") = p;
    r[1] = 1;
    *(float *)((char *)r + 0) = q[1];
    return (int)r;
}
