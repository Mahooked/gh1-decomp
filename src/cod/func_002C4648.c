extern int func_002406A8();
extern int func_001AE798();
extern int func_001CCB50();
extern int func_0023B130();

void func_002C4648(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    func_002406A8((p0 + 0x40), 0x2, p2, p3);
    func_001AE798((p0 + 0x10));
    func_001CCB50(p0, 0x0);
    if (((int)(p1) & 0x1)) {
        func_0023B130(p0);
    }
}
