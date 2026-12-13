extern int func_0022AB30();
extern int func_0023B748();

void func_002D1F50(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s0 = p0;
    s1 = p1;
    if ((*((int *)(char *)((s0 + 0x0))) == 0x0)) goto L_A;
    func_0022AB30(*((int *)(char *)((s0 + 0x0))));
L_A:
    if ((((int)(s1) & 0x1) == 0x0)) goto L_10;
    func_0023B748(s0);
L_10:
    return;
}
