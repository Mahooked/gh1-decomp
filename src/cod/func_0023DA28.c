extern int func_0023DA80();
extern int func_0023B130();
extern int func_0023B748();

void func_0023DA28(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s1 = p0;
    s0 = p1;
    func_0023DA80(p0);
    func_0023B130(*((int *)(char *)((s1 + 0x8))));
    func_0023B130(*((int *)(char *)((s1 + 0x14))));
    s0 = ((int)(s0) & 0x1);
    if ((s0 == 0x0)) goto L_11;
    func_0023B748(s1);
L_11:
    return;
}
