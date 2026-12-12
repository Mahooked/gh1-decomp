extern int func_00240128();
extern int func_00240160();
extern char D_00328D60[];
extern char D_00328F60[];

int func_00205048(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    int v1;
    int v2;
    v0 = func_00240128(p1, ((int)&D_00328F60), p2, p3);
    v1 = func_00240160(v0, *((int *)(char *)((p0 + 0x8))));
    v2 = func_00240128(v1, ((int)&D_00328D60));
    return v2;
}
