extern int func_002084A0();
extern char D_002EDBF4[];
extern char D_00369304[];

int func_001434B0(int p0, int p1, int p2, int p3) {
    int v0;
    int ph_a0;
    int s0;
    s0 = p0;
    v0 = func_002084A0(p0, p1, p2, p3);
    ph_a0 = v0;
    if ((*((int *)(char *)((s0 + 0x44))) == 0x0)) goto L_13;
    if ((!((*((float *)((int)&D_00369304)) < *((float *)(char *)((s0 + 0x48))))))) goto L_11;
    ph_a0 = 0x1;
    goto L_13;
L_11:
    *((int *)((int)&D_002EDBF4)) = 0x1;
    ph_a0 = v0;
L_13:
    return ph_a0;
}
