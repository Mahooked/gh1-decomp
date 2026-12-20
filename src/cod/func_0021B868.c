float func_0021B868(int *p, int i)
{
    register int base asm("$2") = p[1];
    register int o asm("$5") = i * 24;

    return *(float *)((char *)base + o + 0);
}
