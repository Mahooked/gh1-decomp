void func_0021BE80(int *p, int i)
{
    register int base asm("$2") = p[1];
    register int o asm("$5") = i * 24;

    *(int *)((char *)base + o + 16) = 1;
}
