extern int func_00236818();
extern int func_0023B130();
extern char D_002F9090[];

void func_001839C8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F9090);
    func_00236818(p0, 0x0, p2, p3);
    if (((int)(p1) & 0x1)) {
        func_0023B130(p0);
    }
}
