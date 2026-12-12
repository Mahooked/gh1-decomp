extern int func_00241328();
extern int func_0022D888();
extern int func_0022D770();
extern char D_002FF8F0[];

int func_0010B498(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    int v1;
    int v2;
    func_00241328(&loc_FFFFFFC0, ((int)&D_002FF8F0), p2, p3);
    v1 = func_0022D888(*((int *)(char *)((p0 + 0x24))), loc_FFFFFFC0, 0x1);
    v2 = func_0022D770(v1, p1, 0x1);
    return v2;
}
