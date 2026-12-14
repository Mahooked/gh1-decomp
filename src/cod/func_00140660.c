extern int func_0014C0A8();
extern int func_00207300();

void func_00140660(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0x4C))) == 0x2)) {
        goto L_16;
    }
    if ((*((int *)(char *)((s0 + 0x80))) == 0x0)) goto L_13;
    if ((*((int *)(char *)((s0 + 0xB4))) == 0x0)) goto L_13;
    if ((*((int *)(char *)((s0 + 0xD0))) == 0x0)) goto L_13;
    func_0014C0A8(*((int *)(char *)((s0 + 0x80))));
L_13:
    func_00207300(s0);
L_16:
    return;
}
