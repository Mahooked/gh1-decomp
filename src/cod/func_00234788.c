extern int func_00235CA8();
extern int func_0021F998();
extern int func_00235FE8();

int func_00234788(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    int v1;
    v0 = func_00235CA8((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    v1 = func_0021F998(v0);
    func_00235FE8(p0, v1);
    return p0;
}
