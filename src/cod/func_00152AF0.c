extern int func_00152CB8();
extern int func_0023B748();

void func_00152AF0(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s1 = p0;
    s0 = p1;
    func_00152CB8(p0);
    s0 = ((int)(s0) & 0x1);
    if ((s0 == 0x0)) goto L_D;
    func_0023B748(s1);
L_D:
    return;
}
