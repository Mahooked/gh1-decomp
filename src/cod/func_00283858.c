extern int func_00280E18();
extern int func_00280E80();
extern char D_0042B9F8[];

void func_00283858(int p0, int p1, int p2, int p3) {
    if ((p1 != 0xFFFF)) goto L_D;
    if ((p0 == 0x0)) goto L_A;
    func_00280E18(((int)&D_0042B9F8));
    goto L_E;
L_A:
    func_00280E80(((int)&D_0042B9F8), 0x2);
L_D:
L_E:
    return;
}
