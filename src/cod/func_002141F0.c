extern int func_00217918();
extern int func_00216AE8();
extern char D_002F1D14[];

int func_002141F0(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    int s1;
    s0 = p1;
    s1 = 0x0;
    if ((*((int *)(char *)(((*((int *)(char *)((p0 + 0x8))) + (s0 << 0x2)) + 0x0))) == 0x0)) goto L_13;
    v0 = func_00217918(*((int *)(char *)(((*((int *)(char *)((p0 + 0x8))) + (s0 << 0x2)) + 0x0))), p1, p2, p3);
    if ((v0 == 0x0)) goto L_13;
    v1 = func_00216AE8(*((int *)((int)&D_002F1D14)), s0);
    s1 = ((unsigned int)0x0 < (unsigned int)v1);
L_13:
    return s1;
}
