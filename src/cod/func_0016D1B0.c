extern int func_002A7F78();
extern int func_002A8208();
extern char D_00363748[];

void func_0016D1B0(int p0, int p1, int p2, int p3) {
    if ((p1 != 0xFFFF)) goto L_D;
    if ((p0 == 0x0)) goto L_A;
    func_002A7F78(((int)&D_00363748));
    goto L_E;
L_A:
    func_002A8208(((int)&D_00363748), 0x2);
L_D:
L_E:
    return;
}
