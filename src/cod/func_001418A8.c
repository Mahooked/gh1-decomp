extern int func_002063F8();
extern int func_0022A8A8();

int func_001418A8(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    int s1;
    s0 = p0;
    s1 = 0x0;
    v0 = func_002063F8((s0 + 0x4), p1, p2, p3);
    if ((v0 == 0x0)) goto L_10;
    v1 = func_0022A8A8(*((int *)(char *)((s0 + 0x84))), 0x3B9AC9FF);
    s1 = ((unsigned int)0x0 < (unsigned int)v1);
L_10:
    return s1;
}
