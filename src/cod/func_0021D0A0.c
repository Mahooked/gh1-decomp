extern int func_00289338();
extern int func_00240468();

int func_0021D0A0(int p0, int p1, int p2, int p3) {
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    *((int *)(char *)((p0 + 0x8))) = 0x0;
    func_00289338((p0 + 0xC), 0x0, 0x80, p3);
    func_00240468((p0 + 0x8C));
    return p0;
}
