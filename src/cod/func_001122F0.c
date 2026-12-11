extern int func_0022D770();
extern int func_00112338();

int func_001122F0(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    v0 = func_0022D770(*((int *)(char *)((p0 + 0x3C))), p1, 0x1, p3);
    v1 = func_00112338(p0, v0);
    *((int *)(char *)((p0 + 0x1C))) = p1;
    return v1;
}
