extern int func_00163D30();
extern int func_00163D38();

void func_0015AC88(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    int s1;
    s0 = p1;
    s1 = p0;
    v0 = func_00163D30(*((int *)(char *)((s1 + 0x20))), *((int *)(char *)((s0 + 0x8))), p2, p3);
    if ((v0 == 0x0)) goto L_10;
    v1 = func_00163D38(*((int *)(char *)((s1 + 0x20))), *((int *)(char *)((s0 + 0x8))));
    *((int *)(char *)((s0 + 0xC))) = v1;
L_10:
    return;
}
