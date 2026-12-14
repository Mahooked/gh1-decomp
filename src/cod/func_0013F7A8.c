extern int func_00140C78();
extern int func_00140AB0();

void func_0013F7A8(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    int s1;
    s0 = p0;
    s1 = p1;
    if ((s1 == *((int *)(char *)((s0 + 0x0))))) {
        goto L_11;
    }
    v0 = func_00140C78(*((int *)(char *)((s0 + 0x54))), *((int *)(char *)((s0 + 0x0))), s1, p3);
    *((int *)(char *)((s0 + 0x0))) = s1;
    *((int *)(char *)((s0 + 0x50))) = v0;
    func_00140AB0(*((int *)(char *)((s0 + 0x54))));
L_11:
    return;
}
