extern int func_00140EF0();
extern int func_0014C218();

void func_00140A20(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0x80))) == 0x0)) goto L_D;
    v0 = func_00140EF0(p0, *((int *)(char *)((s0 + 0xA0))), p2, p3);
    func_0014C218(*((int *)(char *)((s0 + 0x80))), v0);
L_D:
    return;
}
