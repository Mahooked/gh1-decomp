extern int func_00189BD8();
extern int func_00240128();
extern int func_0017CB88();
extern char D_00313A48[];
extern char D_00313A50[];
extern char D_00313BC0[];

int func_0017CF58(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v5;
    func_00189BD8(p0, p1, p2, p3);
    func_00240128(p1, ((int)&D_00313BC0));
    func_00240128(p1, ((int)&D_00313A48));
    func_0017CB88((p0 + 0x2C), p1);
    func_00240128(p1, ((int)&D_00313A50));
    v5 = func_0017CB88((p0 + 0x70), p1);
    return v5;
}
