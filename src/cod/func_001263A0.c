extern int func_00124980();
extern int func_00125C40();

void func_001263A0(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int v2;
    int v3;
    int s0;
    int s1;
    int s2;
    s1 = p0;
    *((int *)(char *)((s1 + 0xC))) = (*((int *)(char *)((s1 + 0xC))) + p1);
    v0 = func_00124980(*((int *)(char *)((s1 + 0x0))));
    s2 = (v0 + (-0x1));
    v1 = func_00125C40(*((int *)(char *)((s1 + 0x0))));
    s0 = v1;
    v2 = func_00124980(*((int *)(char *)((s1 + 0x0))));
    s0 = (s0 < v2);
    if ((s0 == 0x0)) goto L_18;
    v3 = func_00125C40(*((int *)(char *)((s1 + 0x0))));
    s2 = (v3 + (-0x1));
L_18:
    if ((*((int *)(char *)((s1 + 0xC))) >= 0x0)) goto L_1C;
    *((int *)(char *)((s1 + 0xC))) = 0x0;
    goto L_21;
L_1C:
    if (((s2 < *((int *)(char *)((s1 + 0xC)))) == 0x0)) goto L_20;
    *((int *)(char *)((s1 + 0xC))) = s2;
    goto L_21;
L_20:
    *((int *)(char *)((s1 + 0x18))) = 0x1;
L_21:
    return;
}
