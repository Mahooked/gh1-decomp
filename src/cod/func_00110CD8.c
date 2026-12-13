extern int func_00110D10();
extern int func_00110D60();

void func_00110CD8(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    s0 = p0;
    v0 = func_00110D10(p0, p1, p2, p3);
    if ((v0 == 0x0)) goto L_A;
    func_00110D60(s0);
L_A:
    return;
}
