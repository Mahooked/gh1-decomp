extern int func_0023F728();
extern int func_00289184();
extern int func_0023F768();
extern char D_00335198[];

void func_00240578(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    int s1;
    int s2;
    s0 = p0;
    s2 = p1;
    if ((((unsigned int)*((int *)(char *)((s0 + 0x10))) < (unsigned int)s2) == 0x0)) goto L_1E;
    v0 = func_0023F728((s2 + 0x1), ((int)&D_00335198), p2, p3);
    s1 = v0;
    func_00289184(s1, *((int *)(char *)((s0 + 0x14))), (*((int *)(char *)((s0 + 0x10))) + 0x1));
    *((signed char *)(char *)(((s1 + s2) + 0x0))) = 0x0;
    if ((*((int *)(char *)((s0 + 0x10))) == 0x0)) {
        *((int *)(char *)((s0 + 0x14))) = s1;
        goto L_1D;
    }
    func_0023F768((*((int *)(char *)((s0 + 0x10))) + 0x1), *((int *)(char *)((s0 + 0x14))));
    *((int *)(char *)((s0 + 0x14))) = s1;
L_1D:
    *((int *)(char *)((s0 + 0x10))) = s2;
L_1E:
    return;
}
