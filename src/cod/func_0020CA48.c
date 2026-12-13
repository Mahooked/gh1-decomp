extern int func_0020CF30();
extern int func_00239380();

void func_0020CA48(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s0 = p0;
    s1 = p2;
    if ((*((int *)(char *)((s0 + 0x4))) == 0x0)) goto L_B;
    func_0020CF30(*((int *)(char *)((s0 + 0x0))), p1, p2, p3);
    *((int *)(char *)((s0 + 0x4))) = 0x0;
L_B:
    if ((s1 == (-0x1))) goto L_11;
    func_00239380(s1, *((int *)(char *)((*((int *)(char *)((s0 + 0x0))) + 0x60))));
L_11:
    return;
}
