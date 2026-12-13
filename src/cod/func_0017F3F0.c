extern int func_00188188();

int func_0017F3F0(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0x3C))) != 0x0)) goto L_C;
    v0 = func_00188188(p0, p1, p2, p3);
    *((int *)(char *)((s0 + 0x3C))) = v0;
L_C:
    return *((int *)(char *)((s0 + 0x3C)));
}
