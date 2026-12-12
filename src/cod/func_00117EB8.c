extern int func_00241328();
extern int func_00224270();
extern int func_0022D888();
extern char D_00301CD8[];

int func_00117EB8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    int v1;
    int v2;
    func_00241328(&loc_FFFFFFC0, ((int)&D_00301CD8), p2, p3);
    v1 = func_00224270(loc_FFFFFFC0);
    v2 = func_0022D888(v1, p1, 0x0);
    *((int *)(char *)((p0 + 0xC))) = p1;
    return v2;
}
