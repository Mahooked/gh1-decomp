extern int func_00235C48();
extern int func_00235B50();
extern int func_00237348();
extern int func_00235FB8();

int func_0022F610(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int v0;
    int v1;
    v0 = func_00235C48((*((int *)(char *)((p2 + 0x0))) + 0x10), p2, p2, p3);
    v1 = func_00235B50((*((int *)(char *)((p2 + 0x0))) + 0x18));
    func_00237348(v0, v1, (p1 + 0x8));
    func_00235FB8(p0, v1);
    return p0;
}
