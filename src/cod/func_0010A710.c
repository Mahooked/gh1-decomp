extern int func_00241328();
extern int func_00224270();
extern int func_0010A6F8();
extern int func_0022D888();
extern char D_002FF670[];

int func_0010A710(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int loc_FFFFFFC0;
    int v1;
    int v2;
    int v3;
    func_00241328(&loc_FFFFFFB0, ((int)&D_002FF670), p2, p3);
    v1 = func_00224270(loc_FFFFFFB0);
    v2 = func_0010A6F8(p0, p1);
    v3 = func_0022D888(v1, v2, 0x1);
    return v3;
}
