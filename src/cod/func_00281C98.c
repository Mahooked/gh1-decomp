extern int func_002829D0();
extern int func_002828E8();
extern int func_0018EBA8();

int func_00281C98(int p0, int p1, int p2, int p3) {
    func_002829D0(p0, 0x0, p2, p3);
    func_002828E8(p0);
    func_0018EBA8(p0);
    *((int *)(char *)((p0 + 0x30))) = *((int *)(char *)((p0 + 0x2C)));
    return *((int *)(char *)((p0 + 0x2C)));
}
