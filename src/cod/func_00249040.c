extern int func_0023B790();
extern int func_0023B748();
extern char D_002F8150[];
extern char D_002FCF20[];

void func_00249040(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    s0 = p0;
    *((int *)(char *)((s0 + 0x10))) = ((int)&D_002FCF20);
    s1 = p1;
    if ((*((int *)(char *)((s0 + 0x14))) == 0x0)) goto L_D;
    func_0023B790(*((int *)(char *)((s0 + 0x14))), p1, p2, p3);
L_D:
    if ((*((int *)(char *)((s0 + 0x18))) == 0x0)) goto L_13;
    func_0023B790(*((int *)(char *)((s0 + 0x18))));
L_13:
    *((int *)(char *)((s0 + 0x10))) = ((int)&D_002F8150);
    if ((((int)(s1) & 0x1) == 0x0)) goto L_19;
    func_0023B748(s0);
L_19:
    return;
}
