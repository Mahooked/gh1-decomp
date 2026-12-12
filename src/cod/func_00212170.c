extern int func_002117D8();
extern char D_002FB7A8[];

int func_00212170(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_002117D8(p0, p1, p2, p3);
    *((int *)(char *)((p0 + 0x10))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002FB7A8);
    return p0;
}
