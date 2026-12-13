extern int func_001CCDC0();
extern int func_001CCD28();
extern float func_001D7B30(int, int);

float func_001D8298(int p0, int p1, int p2, int p3) {
    float v2;
    int s0;
    int s1;
    int s2;
    s0 = p1;
    s1 = p0;
    s2 = (s1 + 0x114);
    if ((*((int *)(char *)((s1 + 0x114))) == 0x0)) goto L_C;
    func_001CCDC0(*((int *)(char *)((s1 + 0x114))), *((int *)(char *)((s2 + 0x4))));
L_C:
    *((int *)(char *)((s1 + 0x114))) = s0;
    if ((s0 == 0x0)) goto L_11;
    func_001CCD28(s0, *((int *)(char *)((s2 + 0x4))));
L_11:
    v2 = func_001D7B30(s1, 0x0);
    return v2;
}
