extern int func_0022AC10();
extern int func_0022B3F0();

int func_0013F3D8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v3;
    func_0022AC10(p1, (p0 + 0x4), p2, p3);
    func_0022AC10(p1, (p0 + 0x8));
    func_0022AC10(p1, (p0 + 0xC));
    loc_FFFFFFC0 = *((int *)(char *)((p0 + 0x10)));
    v3 = func_0022B3F0(p1, &loc_FFFFFFC0, 0x4);
    return v3;
}
