extern float func_002C37A8(int, int, int, int);
extern float func_0023F768(int, int);
extern float func_002406A8(int, int);
extern float func_00236818(int, int);

float func_002CDD78(int p0, int p1, int p2, int p3) {
    float v3;
    int s0;
    int s1;
    int s2;
    s1 = p0;
    s0 = (s1 + 0x34);
    s2 = p1;
    if ((*((int *)(char *)((s0 + 0x8))) == 0x0)) goto L_15;
    func_002C37A8(s0, *((int *)(char *)((*((int *)(char *)((s0 + 0x4))) + 0x4))), p2, p3);
    *((int *)(char *)((*((int *)(char *)((s0 + 0x4))) + 0x8))) = *((int *)(char *)((s0 + 0x4)));
    *((int *)(char *)((*((int *)(char *)((s0 + 0x4))) + 0x4))) = 0x0;
    *((int *)(char *)((*((int *)(char *)((s0 + 0x4))) + 0xC))) = *((int *)(char *)((s0 + 0x4)));
    *((int *)(char *)((s0 + 0x8))) = 0x0;
L_15:
    func_0023F768(0x18, *((int *)(char *)((s0 + 0x4))));
    func_002406A8((s1 + 0x8), 0x2);
    v3 = func_00236818(s1, s2);
    return v3;
}
