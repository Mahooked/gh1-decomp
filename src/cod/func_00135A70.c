extern int func_001CCDC0();
extern int func_001CCD28();
extern float func_001BE448(int);

float func_00135A70(int p0, int p1, int p2, int p3) {
    float v2;
    int s0;
    int s1;
    int s2;
    int s3;
    int s4;
    s2 = p0;
    s4 = (p1 << 0x2);
    s1 = *((int *)(char *)(((*((int *)(char *)((s2 + 0x68))) + (p2 << 0x2)) + 0x0)));
    s0 = *((int *)(char *)((*((int *)(char *)(((*((int *)(char *)((s2 + 0x58))) + s4) + 0x0))) + 0x10)));
    s3 = (s0 + 0x54);
    if ((*((int *)(char *)((s0 + 0x54))) == 0x0)) goto L_16;
    func_001CCDC0(*((int *)(char *)((s0 + 0x54))), *((int *)(char *)((s3 + 0x4))), (p2 << 0x2), p3);
L_16:
    *((int *)(char *)((s0 + 0x54))) = s1;
    if ((s1 == 0x0)) goto L_1B;
    func_001CCD28(s1, *((int *)(char *)((s3 + 0x4))));
L_1B:
    v2 = func_001BE448(*((int *)(char *)(((*((int *)(char *)((s2 + 0x58))) + s4) + 0x0))));
    return v2;
}
