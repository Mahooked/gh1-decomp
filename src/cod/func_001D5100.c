int func_001D5100(int *p, float *q) {
    register int *r asm("$2") = p;
    r[1] = 1;
    *(float *)((char *)r + 0) = q[8];
    return (int)r;
}
