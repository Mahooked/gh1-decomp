extern int func_0024DFA8();
extern int func_0023B790();
extern int func_0024D640();

int func_0024B9E0(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0x18))) == 0x0)) {
        goto L_A;
    }
    func_0024DFA8(*((int *)(char *)((s0 + 0x18))), 0x3, p2, p3);
L_A:
    *((int *)(char *)((s0 + 0x18))) = 0x0;
    if ((*((int *)(char *)((s0 + 0x10))) == 0x0)) goto L_E;
    func_0024DFA8(*((int *)(char *)((s0 + 0x10))), 0x3);
L_E:
    *((int *)(char *)((s0 + 0x10))) = 0x0;
    if ((*((int *)(char *)((s0 + 0xC))) == 0x0)) goto L_13;
    func_0024DFA8(*((int *)(char *)((s0 + 0xC))), 0x3);
L_13:
    *((int *)(char *)((s0 + 0xC))) = 0x0;
    if ((*((int *)(char *)((s0 + 0x4))) == 0x0)) goto L_18;
    func_0023B790(*((int *)(char *)((s0 + 0x4))));
L_18:
    *((int *)(char *)((s0 + 0x4))) = 0x0;
    if ((*((int *)(char *)((s0 + 0x0))) == 0x0)) goto L_1D;
    func_0024D640(*((int *)(char *)((s0 + 0x0))), 0x3);
L_1D:
    *((int *)(char *)((s0 + 0x0))) = 0x0;
    return s0;
}
