extern int func_00235D78();
extern int func_0014B068();

int func_0014B720(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    v0 = func_00235D78((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    func_0014B068(v0);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
