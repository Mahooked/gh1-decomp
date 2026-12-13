extern int func_001CCDC0();
extern int func_001CCD28();
extern float func_001BE448(int);

float func_0015CC88(int p0, int p1, int p2, int p3) {
    float v2;
    int s0;
    int s1;
    int s2;
    int s3;
    s3 = p1;
    s0 = *((int *)(char *)((s3 + 0x10)));
    s1 = *((int *)(char *)((p0 + 0x4)));
    s2 = (s0 + 0x54);
    if ((*((int *)(char *)((s0 + 0x54))) == 0x0)) goto L_E;
    func_001CCDC0(*((int *)(char *)((s0 + 0x54))), *((int *)(char *)((s2 + 0x4))), p2, p3);
L_E:
    *((int *)(char *)((s0 + 0x54))) = s1;
    if ((s1 == 0x0)) goto L_13;
    func_001CCD28(s1, *((int *)(char *)((s2 + 0x4))));
L_13:
    v2 = func_001BE448(s3);
    return v2;
}
