extern int func_00235C20();
extern int func_0024A1D0();

int func_00233728(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    int v2;
    v0 = func_00235C20((*((int *)(char *)((p1 + 0x0))) + 0x8));
    v1 = func_00235C20((*((int *)(char *)((p1 + 0x0))) + 0x10), p1);
    v2 = func_0024A1D0(v0, v1);
    *((int *)(char *)((p0 + 0x0))) = v2;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
