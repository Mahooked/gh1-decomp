extern int func_0023B130();
extern int func_0023F6B8();

void func_0023F768(int p0, int p1, int p2, int p3) {
    if ((p1 == 0x0)) goto L_C;
    if (((p0 < 0x81) != 0x0)) goto L_A;
    func_0023B130(p1, p1, p2, p3);
    goto L_D;
L_A:
    func_0023F6B8(p0, p1, p2, p3);
L_C:
L_D:
    return;
}
