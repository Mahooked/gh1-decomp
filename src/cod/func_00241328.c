extern int func_00244340();
extern char D_002F1D78[];
extern char D_002F1FC4[];

int func_00241328(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    s0 = p0;
    if ((p1 == 0x0)) goto L_8;
    if ((*((signed char *)(char *)((p1 + 0x0))) != 0x0)) goto L_C;
L_8:
    *((int *)(char *)((s0 + 0x0))) = *((int *)((int)&D_002F1D78));
    goto L_F;
L_C:
    v0 = func_00244340(*((int *)((int)&D_002F1FC4)), p1, p2, p3);
    *((int *)(char *)((s0 + 0x0))) = v0;
L_F:
    return s0;
}
