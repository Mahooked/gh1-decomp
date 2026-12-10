int func_00242B30(int *p, float *q) {
    register int *r asm("$2") = p;
    r[1] = 1;
    *(float *)((char *)r + 0) = q[2];
    return (int)r;
}
