void func_0021B940(int *p, int i, int v)
{
    register int base asm("$2") = p[1];
    register int o asm("$5") = i * 24;

    *(int *)((char *)base + o + 12) = v;
}
