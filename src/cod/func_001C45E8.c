extern int func_001CCDC0();
extern int func_001CCD28();

void func_001C45E8(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    int s2;
    s0 = p0;
    s1 = p1;
    s2 = (s0 + 0x118);
    if ((*((int *)(char *)((s0 + 0x118))) == 0x0)) goto L_C;
    func_001CCDC0(*((int *)(char *)((s0 + 0x118))), *((int *)(char *)((s2 + 0x4))), p2, p3);
L_C:
    *((int *)(char *)((s0 + 0x118))) = s1;
    if ((s1 == 0x0)) goto L_11;
    func_001CCD28(s1, *((int *)(char *)((s2 + 0x4))));
L_11:
    return;
}
