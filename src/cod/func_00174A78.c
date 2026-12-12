extern int func_00180C10();
extern int func_0023B130();
extern char D_002F8CF8[];

void func_00174A78(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F8CF8);
    func_00180C10(p0, 0x0, p2, p3);
    if (((int)(p1) & 0x1)) {
        func_0023B130(p0);
    }
}
