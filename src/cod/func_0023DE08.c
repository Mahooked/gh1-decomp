extern int func_0023DA80();
extern int func_00289338();

int func_0023DE08(int p0, int p1, int p2, int p3) {
    int v1;
    func_0023DA80(p0, p1, p2, p3);
    v1 = func_00289338(*((int *)(char *)((p0 + 0x14))), 0x0, (*((int *)(char *)((p0 + 0x4))) << 0x3));
    *((int *)(char *)((p0 + 0x18))) = 0x0;
    *((int *)(char *)((p0 + 0x10))) = *((int *)(char *)((p0 + 0x8)));
    return v1;
}
