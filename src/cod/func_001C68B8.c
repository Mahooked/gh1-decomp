extern int func_00240128();
extern int func_0023FFE0();
extern char D_00322840[];
extern char D_003229A0[];
extern char D_003229A8[];
extern char D_003229B0[];

int func_001C68B8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    v0 = func_00240128(p0, ((int)&D_003229A0), p2, p3);
    v1 = func_0023FFE0(v0, *((unsigned short *)(char *)((p1 + 0x0))));
    v2 = func_00240128(v1, ((int)&D_003229A8));
    v3 = func_0023FFE0(v2, *((unsigned short *)(char *)((p1 + 0x2))));
    v4 = func_00240128(v3, ((int)&D_003229B0));
    v5 = func_0023FFE0(v4, *((unsigned short *)(char *)((p1 + 0x4))));
    func_00240128(v5, ((int)&D_00322840));
    return p0;
}
