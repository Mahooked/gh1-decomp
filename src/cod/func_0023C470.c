extern int func_00240128();
extern int func_0023FF08();
extern int func_00243F60();
extern char D_00333F60[];
extern char D_00333FA0[];
extern char D_00333FB0[];
extern char D_00333FB8[];

int func_0023C470(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    v0 = func_00240128(p1, ((int)&D_00333FA0), p2, p3);
    v1 = func_00240128(v0, p3);
    v2 = func_00240128(v1, ((int)&D_00333FB0));
    v3 = func_0023FF08(v2, 0x1);
    v4 = func_00240128(v3, ((int)&D_00333FB8));
    v5 = func_00243F60(v4, p2);
    v6 = func_00240128(v5, ((int)&D_00333F60));
    return v6;
}
