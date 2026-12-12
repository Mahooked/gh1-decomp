extern int func_0022B3F0();
extern int func_002B4E20();
extern int func_002B4F08();
extern char D_002F1A40[];

void func_001AC060(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    int v1;
    loc_FFFFFFC0 = *((int *)((int)&D_002F1A40));
    func_0022B3F0(p1, &loc_FFFFFFC0, 0x4, p3);
    v1 = func_002B4E20(p1, (p0 + 0x18));
    func_002B4F08(v1, (p0 + 0xC));
}
