extern int func_002063F8();
extern int func_0011D6E0();

int func_00152EE8(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    int s1;
    s0 = p0;
    s1 = 0x0;
    v0 = func_002063F8(p0, p1, p2, p3);
    if ((v0 == 0x0)) goto L_D;
    v1 = func_0011D6E0(*((int *)(char *)((s0 + 0x80))));
    s1 = ((unsigned int)0x0 < (unsigned int)v1);
L_D:
    return s1;
}
