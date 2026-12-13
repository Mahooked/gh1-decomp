extern int func_00235C20();
extern int func_0016A640();

int func_0016BF60(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    int s1;
    int s2;
    s0 = p2;
    s1 = p0;
    s2 = p1;
    v0 = func_00235C20((*((int *)(char *)((s0 + 0x0))) + 0x10), s0, p2, p3);
    if ((v0 == 0x0)) goto L_16;
    v1 = func_00235C20((*((int *)(char *)((s0 + 0x0))) + 0x18), s0);
    func_0016A640(s2, v1);
L_16:
    *((int *)(char *)((s1 + 0x0))) = 0x0;
    *((int *)(char *)((s1 + 0x4))) = 0x0;
    return s1;
}
