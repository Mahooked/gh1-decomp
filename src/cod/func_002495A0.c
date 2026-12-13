extern int func_0023B130();
extern int func_0023B748();
extern char D_002F8150[];
extern char D_002FCE80[];

void func_002495A0(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s0 = p0;
    *((int *)(char *)((s0 + 0x10))) = ((int)&D_002FCE80);
    s1 = p1;
    if ((*((int *)(char *)((s0 + 0x1C))) == 0x0)) goto L_E;
    func_0023B130(*((int *)(char *)((s0 + 0x1C))), p1, p2, p3);
    *((int *)(char *)((s0 + 0x1C))) = 0x0;
L_E:
    *((int *)(char *)((s0 + 0x10))) = ((int)&D_002F8150);
    if ((((int)(s1) & 0x1) == 0x0)) goto L_15;
    func_0023B748(s0);
L_15:
    return;
}
