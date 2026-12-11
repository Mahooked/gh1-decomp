extern int func_00289184();

int func_0022C770(int p0, int p1, int p2, int p3) {
    int v0;
    v0 = func_00289184(p1, (*((int *)(char *)((p0 + 0x24C))) + *((int *)(char *)((p0 + 0x260)))), p2, p3);
    *((int *)(char *)((p0 + 0x260))) = (*((int *)(char *)((p0 + 0x260))) + p2);
    return v0;
}
