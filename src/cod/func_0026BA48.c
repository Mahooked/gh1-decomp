extern int func_0026F058();

int func_0026BA48(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int loc_FFFFFFF0;
    int v1;
    int v4;
    int v5;
    int v7;
    int ph_v0;
    func_0026F058(p0, 0x3, p2, p3);
    v1 = func_0026F058(p0, 0x1);
    ph_v0 = v1;
    if (v1) {
        func_0026F058(p0, 0x8);
        func_0026F058(p0, 0x8);
        v4 = func_0026F058(p0, 0x8);
        *((int *)(char *)((p0 + 0x144))) = v4;
        ph_v0 = v4;
    }
    v5 = func_0026F058(p0, 0xE);
    *((int *)(char *)((p0 + 0x148))) = v5;
    func_0026F058(p0, 0x1);
    v7 = func_0026F058(p0, 0xE);
    *((int *)(char *)((p0 + 0x14C))) = v7;
    return v7;
}
