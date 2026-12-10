int func_0020B330(int *p, float *q) {
    register int *r asm("$2") = p;
    r[1] = 1;
    *(float *)((char *)r + 0) = q[13];
    return (int)r;
}
