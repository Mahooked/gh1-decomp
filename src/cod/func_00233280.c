extern int func_00235DE0();
extern int func_00235C20();
extern int func_00235FB8();

int func_00233280(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    v0 = func_00235DE0((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    v1 = func_00235C20((*((int *)(char *)((p1 + 0x0))) + 0x10), p1);
    func_00235FB8(p0, (*((int *)(char *)((v0 + 0x0))) + (v1 << 0x3)));
    return p0;
}
