int func_00262328(int a0, int a1)
{
    int v1 = *(int *)(a0 + 0x20);
    int v0 = a1 - 0x3C;

    v1 = v1 * 0xC;
    v0 = v0 - v1;
    return ((unsigned int)v0 ^ 7) < 1;
}
