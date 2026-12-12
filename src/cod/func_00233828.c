extern int func_00235DE0();
extern int func_0024A1D0();
extern int func_00235FB8();

int func_00233828(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    v0 = func_00235DE0((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    v1 = func_0024A1D0(0x0, *((short *)(char *)((v0 + 0x8))));
    func_00235FB8(p0, (*((int *)(char *)((v0 + 0x0))) + (v1 << 0x3)));
    return p0;
}
