extern int func_001AE188();
extern int func_001AE178();
extern int func_0023AF28();
extern char D_0031FED0[];

int func_001AE9A8(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int v2;
    int s0;
    int s1;
    s0 = p0;
    if ((p1 != 0x0)) goto L_A;
    v0 = func_001AE188(p0);
    s1 = v0;
    goto L_B;
L_A:
    s1 = 0x0;
L_B:
    v1 = func_001AE178(s0);
    if (((s1 + v1) == 0x0)) goto L_14;
    v2 = func_0023AF28((s1 + v1), ((int)&D_0031FED0), 0x0);
    *((int *)(char *)((s0 + 0x14))) = v2;
L_14:
    if ((s1 == 0x0)) goto L_18;
    *((int *)(char *)((s0 + 0x10))) = *((int *)(char *)((s0 + 0x14)));
L_18:
    *((int *)(char *)((s0 + 0xC))) = (*((int *)(char *)((s0 + 0x14))) + s1);
    return (*((int *)(char *)((s0 + 0x14))) + s1);
}
