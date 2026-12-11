extern int func_0022B1D0();
extern int func_0023B720();
extern int func_00249FF0();

int func_0022AF80(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v1;
    int v2;
    func_0022B1D0(p0, &loc_FFFFFFD0, 0x4, p3);
    v1 = func_0023B720(0x410);
    v2 = func_00249FF0(v1, loc_FFFFFFD0);
    *((int *)(char *)((p0 + 0x4))) = v2;
    return v2;
}
