extern int func_0022B1D0();
extern int func_002EADC8();
extern int func_002E89C8();
extern int func_0022ADA0();
extern int func_001296C0();
extern char D_002EDBC4[];
extern char D_00344B94[];

void func_001292E8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    func_0022B1D0(p1, ((int)&D_00344B94), 0x4, p3);
    if ((!((*((int *)((int)&D_002EDBC4)) < *((int *)((int)&D_00344B94)))))) {
        func_002EADC8(p0, p1);
        func_002E89C8((p0 + 0xC0), p1);
        func_0022ADA0(p1, (p0 + 0x188));
        func_001296C0(p0);
    }
}
