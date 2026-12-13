extern int func_0021EAE0();
extern int func_0021EB80();
extern char D_00389848[];

void func_0021EBF8(int p0, int p1, int p2, int p3) {
    if ((p1 != 0xFFFF)) goto L_D;
    if ((p0 == 0x0)) goto L_A;
    func_0021EAE0(((int)&D_00389848));
    goto L_E;
L_A:
    func_0021EB80(((int)&D_00389848), 0x2);
L_D:
L_E:
    return;
}
