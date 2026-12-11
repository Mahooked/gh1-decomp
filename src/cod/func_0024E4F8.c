extern int func_0023B768();
extern int func_0024E9F0();

int func_0024E4F8(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    *((int *)(char *)((p0 + 0xC))) = 0x0;
    *((int *)(char *)((p0 + 0x10))) = 0x0;
    *((int *)(char *)((p0 + 0x8))) = 0x0;
    v0 = func_0023B768(0x1000, p1, p2, p3);
    *((int *)(char *)((p0 + 0x0))) = v0;
    v1 = func_0023B768(0x400);
    *((int *)(char *)((p0 + 0x4))) = v1;
    func_0024E9F0(p0);
    return p0;
}
