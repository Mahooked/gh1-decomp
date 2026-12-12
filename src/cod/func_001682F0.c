extern int func_00167A38();
extern int func_00167C80();
extern char D_003102A8[];
extern char D_003102C8[];
extern char D_003102E8[];
extern char D_00310308[];
extern char D_00310328[];
extern char D_00310350[];

int func_001682F0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v5;
    func_00167A38(((int)&D_003102A8), (p0 + 0xF0), p2, p3);
    func_00167A38(((int)&D_003102C8), (p0 + 0xE0));
    func_00167A38(((int)&D_003102E8), (p0 + 0x100));
    func_00167A38(((int)&D_00310308), (p0 + 0x110));
    func_00167C80(((int)&D_00310328), (p0 + 0x120));
    v5 = func_00167C80(((int)&D_00310350), (p0 + 0x130));
    return v5;
}
