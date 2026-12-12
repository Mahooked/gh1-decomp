extern int func_00235B50();
extern int func_00235FB8();

int func_00234070(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    int v1;
    v0 = func_00235B50((*((int *)(char *)((p1 + 0x0))) + 0x8));
    v1 = func_00235B50(v0);
    func_00235FB8(p0, v1);
    return p0;
}
