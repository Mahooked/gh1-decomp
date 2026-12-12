extern int func_00240128();
extern int func_002448C8();
extern char D_00335FD8[];
extern char D_00335FE8[];
extern char D_00335FF0[];
extern char D_00335FF8[];
extern char D_00336008[];
extern char D_00336010[];

int func_002446B0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v2;
    int v4;
    int v6;
    int v8;
    int v10;
    v0 = func_00240128(p0, ((int)&D_00335FD8), p2, p3);
    func_002448C8(v0, p1);
    v2 = func_00240128(p0, ((int)&D_00335FE8));
    func_002448C8(v2, (p1 + 0x10));
    v4 = func_00240128(p0, ((int)&D_00335FF0));
    func_002448C8(v4, (p1 + 0x20));
    v6 = func_00240128(p0, ((int)&D_00335FF8));
    func_002448C8(v6, (p1 + 0x30));
    v8 = func_00240128(p0, ((int)&D_00336008));
    func_002448C8(v8, (p1 + 0x40));
    v10 = func_00240128(p0, ((int)&D_00336010));
    func_002448C8(v10, (p1 + 0x50));
    return p0;
}
