extern int func_00235B50();
extern int func_00235FB8();

int func_00231268(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int v3;
    int s0;
    int s1;
    s0 = p1;
    s1 = p0;
    v0 = func_00235B50((*((int *)(char *)((s0 + 0x0))) + 0x8), p1, p2, p3);
    if ((*((int *)(char *)((v0 + 0x0))) == 0x0)) goto L_13;
    v1 = func_00235B50((*((int *)(char *)((s0 + 0x0))) + 0x10));
    func_00235FB8(s1, v1);
    goto L_19;
L_13:
    v3 = func_00235B50((*((int *)(char *)((s0 + 0x0))) + 0x18));
    func_00235FB8(s1, v3);
L_19:
    return s1;
}
