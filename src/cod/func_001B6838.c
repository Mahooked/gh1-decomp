extern int func_0022B000();
extern int func_0022B1D0();
extern char D_003688BC[];

int func_001B6838(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    func_0022B000(p0, p1, 0x1, p3);
    func_0022B000(p0, (p1 + 0x1), 0x1);
    if ((*((int *)((int)&D_003688BC)) < 0x6)) {
        func_0022B000(p0, &loc_FFFFFFC0, 0x1);
        func_0022B000(p0, &loc_FFFFFFC0, 0x1);
    }
    func_0022B1D0(p0, (p1 + 0x4), 0x4);
    return p0;
}
