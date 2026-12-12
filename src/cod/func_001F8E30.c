extern int func_0022B1D0();
extern int func_0023D2A0();
extern int func_0022B1A8();
extern char D_002F1C88[];
extern char D_00368F94[];

void func_001F8E30(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int loc_FFFFFFC0;
    func_0022B1D0(p1, ((int)&D_00368F94), 0x4, p3);
    if ((!((*((int *)((int)&D_002F1C88)) < *((int *)((int)&D_00368F94)))))) {
        func_0022B1D0(p1, &loc_FFFFFFB0, 0x4);
        func_0023D2A0((p0 + 0x10), p1, loc_FFFFFFB0);
        func_0022B1A8((p0 + 0x10), 0x0, 0x0);
    }
}
