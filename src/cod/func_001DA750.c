extern int func_001CCDC0();
extern int func_001CCD28();

void func_001DA750(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    int s2;
    int s3;
    int s4;
    s1 = p2;
    s2 = p0;
    s4 = p3;
    *((int *)(char *)((*((int *)(char *)((s2 + 0x10))) + 0xA4))) = p1;
    s0 = *((int *)(char *)((s2 + 0x10)));
    s3 = (s0 + 0xAC);
    if ((*((int *)(char *)((s0 + 0xAC))) == 0x0)) goto L_13;
    func_001CCDC0(*((int *)(char *)((*((int *)(char *)((s0 + 0xAC))) + 0x0))), *((int *)(char *)((s3 + 0x4))), p2, p3);
L_13:
    *((int *)(char *)((s0 + 0xAC))) = s1;
    if ((s1 == 0x0)) goto L_18;
    func_001CCD28(*((int *)(char *)((s1 + 0x0))), *((int *)(char *)((s3 + 0x4))));
L_18:
    *((int *)(char *)((*((int *)(char *)((s2 + 0x10))) + 0xA8))) = s4;
    *((int *)(char *)((*((int *)(char *)((s2 + 0x10))) + 0xA0))) = 0x1;
    return;
}
