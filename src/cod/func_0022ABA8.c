extern int func_00289938();
extern int func_0022B3F0();
extern int func_0022B090();

int func_0022ABA8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int v0;
    v0 = func_00289938(p1);
    loc_FFFFFFB0 = v0;
    func_0022B3F0(p0, &loc_FFFFFFB0, 0x4);
    func_0022B090(p0, p1, v0);
    return p0;
}
