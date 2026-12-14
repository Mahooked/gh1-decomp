extern int func_001122F0();
extern int func_001124B0();

void func_00112538(int p0, int p1, int p2, int p3) {
    *((int *)(char *)((p0 + 0x10))) = p1;
    if ((p1 == 0x0)) goto L_8;
    func_001122F0(p0, *((int *)(char *)((p0 + 0x1C))));
    goto L_B;
L_8:
    func_001124B0(p0);
L_B:
    return;
}
