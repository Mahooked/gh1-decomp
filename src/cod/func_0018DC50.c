extern int func_0023B720();
extern int func_001967F0();

int func_0018DC50(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    v0 = func_0023B720(0x70);
    v1 = func_001967F0(v0, p1, p2);
    *((int *)(char *)((p1 + 0xDC))) = v1;
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
