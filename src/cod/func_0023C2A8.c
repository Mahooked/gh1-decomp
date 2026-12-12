extern int func_00240128();
extern char D_00333F60[];
extern char D_00333F80[];
extern char D_00333F88[];
extern char D_0038A288[];

int func_0023C2A8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    int v1;
    int v3;
    *((int *)(char *)(((p0 + 0x00018000) + 0x190))) = p1;
    v0 = func_00240128(p1, ((int)&D_00333F80), p2, p3);
    v1 = func_00240128(v0, *((int *)(char *)((*((int *)((int)&D_0038A288)) + 0x0))));
    func_00240128(v1, ((int)&D_00333F60));
    v3 = func_00240128(*((int *)(char *)(((p0 + 0x00018000) + 0x190))), ((int)&D_00333F88));
    return v3;
}
