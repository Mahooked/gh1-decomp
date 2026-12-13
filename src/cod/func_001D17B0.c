extern int func_001CCDC0();
extern int func_001CCD28();

void func_001D17B0(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    int s2;
    s0 = p0;
    s1 = p1;
    s2 = (s0 + 0x1F0);
    if ((*((int *)(char *)((s0 + 0x1F0))) == 0x0)) goto L_D;
    func_001CCDC0(*((int *)(char *)((*((int *)(char *)((s0 + 0x1F0))) + 0x0))), *((int *)(char *)((s2 + 0x4))), p2, p3);
L_D:
    *((int *)(char *)((s0 + 0x1F0))) = s1;
    if ((s1 == 0x0)) goto L_12;
    func_001CCD28(*((int *)(char *)((s1 + 0x0))), *((int *)(char *)((s2 + 0x4))));
L_12:
    return;
}
