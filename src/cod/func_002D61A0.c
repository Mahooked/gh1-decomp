extern int func_002D6038();
extern int func_002D6138();

void func_002D61A0(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s1 = p1;
    if ((((((s1 - p0) * ((int)0xAAAAAAAB)) >> 0x2) < 0x11) != 0x0)) goto L_17;
    s0 = (p0 + 0xC0);
    func_002D6038(p0, s0, 0x0, p3);
    func_002D6138(s0, s1, 0x0, 0x0);
    goto L_1B;
L_17:
    func_002D6038(p0, s1, 0x0, p3);
L_1B:
    return;
}
