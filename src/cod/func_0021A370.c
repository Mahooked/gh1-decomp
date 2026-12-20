float func_0021A370(int *p, int i) {
    register int off asm("$3") = i * 20;
    register float c asm("$f1") = 127.0f;
    int *q = (int *)((char *)p + off + 0x34);
    register float r asm("$f0") = (float)q[0] / c;

    __asm__ __volatile__("nop");
    return r;
}
