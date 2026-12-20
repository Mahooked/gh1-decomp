int *func_00113B58(int *p, int *q, int i)
{
    register int v asm("$3") = q[2];
    register int off asm("$6") = i;

    p[1] = 4;
    p[0] = v + off * 44;
    return p;
}
