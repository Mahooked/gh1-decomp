extern int func_002896D0();

int func_00100AD8(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    s0 = 0x0;
    if ((p1 == p0)) goto L_A;
    v0 = func_002896D0(*((int *)(char *)((p0 + 0x0))), *((int *)(char *)((p1 + 0x0))), p2, p3);
    if ((v0 != 0x0)) goto L_C;
L_A:
    s0 = 0x1;
L_C:
    return s0;
}
