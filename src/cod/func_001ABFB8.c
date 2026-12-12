extern int func_00240128();
extern int func_002B4C38();
extern int func_002B4D40();
extern char D_0031F918[];
extern char D_0031F930[];
extern char D_0031F940[];
extern char D_0031F948[];

void func_001ABFB8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v1;
    int v2;
    int v4;
    int v5;
    if ((*((int *)(char *)((p1 + 0x0))) > 0)) {
        func_00240128(p1, ((int)&D_0031F918), p2, p3);
        v1 = func_00240128(p1, ((int)&D_0031F930));
        v2 = func_002B4C38(v1, (p0 + 0x18));
        func_00240128(v2, ((int)&D_0031F940));
        v4 = func_00240128(p1, ((int)&D_0031F948));
        v5 = func_002B4D40(v4, (p0 + 0xC));
        func_00240128(v5, ((int)&D_0031F940));
    }
}
