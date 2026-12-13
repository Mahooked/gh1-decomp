extern int func_002DF8D8();
extern int func_002DFA28();

void func_002DFAB8(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    int s2;
    s2 = p1;
    s1 = p2;
    if ((((((s2 - p0) * ((int)0xAAAAAAAB)) >> 0x3) < 0x11) != 0x0)) goto L_18;
    s0 = (p0 + 0x180);
    func_002DF8D8(p0, s0, p2, p3);
    func_002DFA28(s0, s2, 0x0, s1);
    goto L_1C;
L_18:
    func_002DF8D8(p0, s2, s1, p3);
L_1C:
    return;
}
