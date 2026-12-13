extern int func_001CD998();

void func_002857F0(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0x16C))) == 0x0)) {
        *((int *)(char *)((s0 + 0x170))) = 0x0;
        goto L_A;
    }
    func_001CD998(*((int *)(char *)((s0 + 0x16C))), p1, p2, p3);
    *((int *)(char *)((s0 + 0x170))) = 0x0;
L_A:
    return;
}
