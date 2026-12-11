extern int func_0023B720();
extern int func_00203D10();

int func_002CEEA0(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    v0 = func_0023B720(0xC0);
    v1 = func_00203D10(v0, p1);
    *((int *)(char *)((p0 + 0x0))) = v1;
    *((int *)(char *)((p0 + 0x4))) = 0x4;
    return p0;
}
