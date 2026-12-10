int func_001B25A0(int *p, float *q) {
    register int *r asm("$2") = p;
    r[1] = 1;
    *(float *)((char *)r + 0) = q[193];
    return (int)r;
}
