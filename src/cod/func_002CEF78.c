extern int func_0023B720();
extern int func_00205098();

int func_002CEF78(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    v0 = func_0023B720(0x5C);
    v1 = func_00205098(v0, p1);
    *((int *)(char *)((p0 + 0x0))) = v1;
    *((int *)(char *)((p0 + 0x4))) = 0x4;
    return p0;
}
