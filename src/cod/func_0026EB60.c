extern int D_002F2380[];

void func_0026EB60(int *p, unsigned int v)
{
    *(volatile unsigned int *)0x10002000 = v;
    p[0x206] = D_002F2380[v >> 28];
}
