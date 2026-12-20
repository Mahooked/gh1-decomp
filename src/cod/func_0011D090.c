int *func_0011D090(int *p)
{
    register int a1 asm("$5") = p[1];
    register int *alt asm("$6") = (int *)((char *)p + 8);
    register int v1 asm("$3") = p[2];
    register int *q asm("$2") = (int *)((char *)p + 4);
    register int v asm("$5");

    if (v1 >= a1)
        q = alt;
    v = *q;
    p[1] = 0;
    p[2] = v;
    return q;
}
