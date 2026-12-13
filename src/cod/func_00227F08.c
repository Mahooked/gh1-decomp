extern int func_00228F70();
extern int func_0023B130();
extern char D_002FC6E0[];
extern char D_002FC910[];
extern char D_0039CBC0[];

void func_00227F08(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s0 = p0;
    *((int *)(char *)((s0 + 0x0))) = ((int)&D_002FC910);
    s1 = p1;
    if ((*((int *)(char *)((s0 + 0x14))) <= 0x0)) goto L_F;
    func_00228F70(((int)&D_0039CBC0), s0, p2, p3);
L_F:
    *((int *)(char *)((s0 + 0x0))) = ((int)&D_002FC6E0);
    if ((((int)(s1) & 0x1) == 0x0)) goto L_16;
    func_0023B130(s0);
L_16:
    return;
}
