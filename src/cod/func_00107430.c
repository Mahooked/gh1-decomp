extern int func_002367D8();
extern int func_001071E8();
extern int func_00236880();
extern char D_002F66F0[];
extern char D_002FEE58[];

int func_00107430(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    func_002367D8(p0, 0x0, p2, p3);
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F66F0);
    func_001071E8((p0 + 0x8));
    func_00236880(p0, ((int)&D_002FEE58));
    return p0;
}
