extern int func_00277240();
extern int func_0027CC20();
extern int func_00277250();

void func_0027CBE0(int p0, int p1, int p2, int p3) {
    int v0;
    v0 = func_00277240(p0, p1, p2, p3);
    if ((v0 != 0x02000000)) goto L_B;
    func_0027CC20();
    goto L_E;
L_B:
    func_00277250();
L_E:
    return;
}
