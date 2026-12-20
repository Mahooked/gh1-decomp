void func_001BE288(int *p0, int p1, int p2, int p3, int p4) {
    int v = p0[0x19];
    p0[0x10] = p1;
    v |= 2;
    p0[0x15] = p2;
    p0[0x16] = p3;
    p0[0x13] = p4;
    p0[0x19] = v;
}
