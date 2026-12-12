extern int func_001190A0();
extern int func_00241328();
extern int func_0022D888();
extern int func_00235CA8();
extern char D_00301EF0[];

int func_00118B60(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int loc_FFFFFFE0;
    int v0;
    int v2;
    int v3;
    v0 = func_001190A0(p0, p1, p2, p3);
    func_00241328(&loc_FFFFFFD0, ((int)&D_00301EF0));
    v2 = func_0022D888(v0, loc_FFFFFFD0, 0x1);
    v3 = func_00235CA8((*((int *)(char *)((v2 + 0x0))) + 0x8), v2);
    return v3;
}
