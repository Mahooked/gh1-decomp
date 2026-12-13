extern int func_0029DA50();
extern int func_0023F768();
extern int func_0023B748();
extern char D_002F7F88[];

void func_00136778(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    int s2;
    int s3;
    s2 = p0;
    s1 = *((int *)(char *)((s2 + 0x1C)));
    s3 = p1;
    if ((s1 == 0x0)) goto L_15;
    s0 = (s1 + 0x8);
    *((int *)(char *)((s1 + 0x10))) = ((int)&D_002F7F88);
    func_0029DA50(s0, p1, p2, p3);
    func_0023F768(0x18, *((int *)(char *)((s0 + 0x4))));
    func_0023B748(s1);
L_15:
    *((int *)(char *)((s2 + 0x1C))) = 0x0;
    if ((((int)(s3) & 0x1) == 0x0)) goto L_1A;
    func_0023B748(s2);
L_1A:
    return;
}
