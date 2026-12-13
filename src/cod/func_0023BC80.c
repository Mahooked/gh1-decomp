extern int func_00235C20();
extern int func_0023BBA8();
extern int func_0023BBE0();

int func_0023BC80(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    s0 = p0;
    v0 = func_00235C20((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    if ((v0 != 0x1)) goto L_E;
    func_0023BBA8();
    goto L_11;
L_E:
    func_0023BBE0();
L_11:
    *((int *)(char *)((s0 + 0x0))) = 0x0;
    *((int *)(char *)((s0 + 0x4))) = 0x0;
    return s0;
}
