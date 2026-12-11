extern int func_00283998();
extern int func_0023B720();
extern int func_00286060();

int func_002841B0(int p0, int p1, int p2, int p3) {
    int v1;
    int v2;
    func_00283998(p0, p1, p2, p3);
    v1 = func_0023B720(0xA8);
    v2 = func_00286060(v1, p0);
    *((int *)(char *)((p0 + 0x160))) = v2;
    return v2;
}
