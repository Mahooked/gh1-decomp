extern int func_001AE798();

void func_001A2360(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    *((int *)(char *)((s0 + 0x94))) = ((int)(*((int *)(char *)((s0 + 0x94)))) | 0x1);
    if ((((int)(*((int *)(char *)((s0 + 0x90)))) & 0x4) == 0x0)) goto L_C;
    *((int *)(char *)((s0 + 0x94))) = ((int)(*((int *)(char *)((s0 + 0x94)))) | 0x3);
L_C:
    if ((((int)(*((int *)(char *)((s0 + 0x30)))) & 0x2) == 0x0)) {
        *((int *)(char *)((s0 + 0x90))) = 0x0;
        goto L_13;
    }
    func_001AE798((s0 + 0x10));
    *((int *)(char *)((s0 + 0x90))) = 0x0;
L_13:
    return;
}
