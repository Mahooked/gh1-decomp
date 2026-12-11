extern int func_002EBA30();
extern int func_002EB6B8();

int func_00199FE0(int p0) {
    int v1;
    func_002EBA30(0x70000000, 0x7, 0x0, 0x0);
    v1 = func_002EB6B8(p0);
    *((int *)(char *)((p0 + 0x508))) = 0x0;
    return v1;
}
