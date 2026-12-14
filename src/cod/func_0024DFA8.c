extern int func_0023B790();
extern int func_0023B748();

void func_0024DFA8(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    int s2;
    int s3;
    s2 = p0;
    s0 = p1;
    if ((*((int *)(char *)((s2 + 0x8))) == 0x0)) goto L_C;
    func_0023B790(*((int *)(char *)((s2 + 0x8))), p1, p2, p3);
L_C:
    *((int *)(char *)((s2 + 0x8))) = 0x0;
    if ((*((int *)(char *)((s2 + 0xC))) == 0x0)) goto L_11;
    func_0023B790(*((int *)(char *)((s2 + 0xC))));
L_11:
    s1 = *((int *)(char *)((s2 + 0x4)));
    s3 = ((int)(s0) & 0x1);
    *((int *)(char *)((s2 + 0xC))) = 0x0;
    if ((s1 == 0x0)) goto L_22;
    s0 = s1;
L_16:
    s1 = *((int *)(char *)((s1 + 0x0)));
    if ((s0 == 0x0)) goto L_20;
    if ((*((int *)(char *)((s0 + 0x8))) == 0x0)) {
        *((int *)(char *)((s0 + 0x8))) = 0x0;
        goto L_1E;
    }
    func_0023B790(*((int *)(char *)((s0 + 0x8))));
    *((int *)(char *)((s0 + 0x8))) = 0x0;
L_1E:
    func_0023B748(s0);
L_20:
    s0 = s1;
    if ((s1 != 0x0)) goto L_16;
L_22:
    if ((s3 == 0x0)) goto L_27;
    func_0023B748(s2);
L_27:
    return;
}
