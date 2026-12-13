extern int func_00138770();
extern int func_0013D638();

int func_00137B28(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    int s1;
    s0 = p1;
    s1 = 0x0;
    if ((*((int *)(char *)((p0 + 0x34))) != 0x0)) goto L_10;
    v0 = func_00138770(p0, p2, p2, p3);
    v1 = func_0013D638(v0, s0);
    if ((v1 == 0x0)) goto L_12;
L_10:
    s1 = 0x1;
L_12:
    return s1;
}
