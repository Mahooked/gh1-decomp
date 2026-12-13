extern int func_00209280();
extern int func_002CF7A0();
extern char D_003692D0[];

void func_0020B500(int p0, int p1, int p2, int p3) {
    if ((p1 != 0xFFFF)) goto L_D;
    if ((p0 == 0x0)) goto L_A;
    func_00209280(((int)&D_003692D0));
    goto L_E;
L_A:
    func_002CF7A0(((int)&D_003692D0), 0x2);
L_D:
L_E:
    return;
}
