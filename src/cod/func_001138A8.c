extern int func_00221800();

int func_001138A8(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    int s1;
    s0 = p0;
    v0 = func_00221800(0x0, p1, p2, p3);
    s1 = 0x0;
    if ((*((int *)(char *)((v0 + 0x20))) == 0x0)) goto L_12;
    if ((*((int *)(char *)((s0 + 0x8C))) == 0x0)) goto L_14;
    v1 = func_00221800(0x1);
    if ((*((int *)(char *)((v1 + 0x20))) != 0x0)) goto L_14;
L_12:
    s1 = 0x1;
L_14:
    return s1;
}
