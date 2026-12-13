extern int func_001CCDC0();
extern int func_001CCD28();
extern float func_001B1EB8(int);

float func_001B11E8(int p0, int p1, int p2, int p3) {
    float v2;
    int s0;
    int s1;
    int s2;
    s0 = p1;
    s1 = p0;
    s2 = (s1 + 0x324);
    if ((*((int *)(char *)((s1 + 0x324))) == 0x0)) goto L_C;
    func_001CCDC0(*((int *)(char *)((s1 + 0x324))), *((int *)(char *)((s2 + 0x4))));
L_C:
    *((int *)(char *)((s1 + 0x324))) = s0;
    if ((s0 == 0x0)) goto L_11;
    func_001CCD28(s0, *((int *)(char *)((s2 + 0x4))));
L_11:
    v2 = func_001B1EB8(s1);
    return v2;
}
