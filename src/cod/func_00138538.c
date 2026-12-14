extern int func_001387A0();
extern int func_0013E788();
extern int func_0013D678();
extern int func_001385B8();

void func_00138538(int p0, int p1, int p2, int p3) {
    int v0;
    int v2;
    int s0;
    int s1;
    int s2;
    int s3;
    s3 = p0;
    s1 = p2;
    s2 = p1;
    v0 = func_001387A0(p0);
    s0 = v0;
    func_0013E788(s0, s2, s1);
    v2 = func_0013D678(s0, s2);
    if ((v2 == 0x0)) goto L_16;
    func_001385B8(s3, s2);
L_16:
    *((int *)(char *)((s3 + 0x30))) = 0x1;
    return;
}
