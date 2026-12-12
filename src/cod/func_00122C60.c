extern int func_0022B1D0();
extern int func_002E89C8();
extern int func_002EADC8();
extern int func_0022ADA0();
extern int func_00122A38();
extern char D_003449E8[];

void func_00122C60(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    func_0022B1D0(p1, ((int)&D_003449E8), 0x4, p3);
    func_002E89C8(p0, p1);
    func_002EADC8((p0 + 0x40), p1);
    func_0022ADA0(p1, (p0 + 0x100));
    func_00122A38(p0, *((int *)(char *)((p0 + 0x100))));
}
