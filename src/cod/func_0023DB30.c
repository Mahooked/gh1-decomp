extern int func_00240160();
extern int func_00240128();
extern int func_0023FF08();
extern char D_003346F0[];
extern char D_00334700[];
extern char D_00334708[];
extern char D_00334718[];

int func_0023DB30(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v2;
    int v3;
    int v4;
    int v6;
    int v7;
    int v8;
    int v9;
    v0 = func_00240160(p1, *((int *)(char *)((p0 + 0x0))), p2, p3);
    func_00240128(v0, ((int)&D_003346F0));
    v2 = func_0023FF08(p1, *((int *)(char *)((p0 + 0x18))));
    v3 = func_00240128(v2, ((int)&D_00334700));
    v4 = func_0023FF08(v3, *((int *)(char *)((p0 + 0x4))));
    func_00240128(v4, ((int)&D_00334708));
    v6 = func_0023FF08(p1, (*((int *)(char *)((p0 + 0x10))) - *((int *)(char *)((p0 + 0x8)))));
    v7 = func_00240128(v6, ((int)&D_00334700));
    v8 = func_0023FF08(v7, (*((int *)(char *)((p0 + 0xC))) - *((int *)(char *)((p0 + 0x8)))));
    v9 = func_00240128(v8, ((int)&D_00334718));
    return v9;
}
