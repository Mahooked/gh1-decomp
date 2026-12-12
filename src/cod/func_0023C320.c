extern int func_00240128();
extern char D_00333F90[];

int func_0023C320(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    v0 = func_00240128(*((int *)(char *)(((p0 + 0x00018000) + 0x190))), ((int)&D_00333F90), p2, p3);
    *((int *)(char *)(((p0 + 0x00018000) + 0x190))) = 0x0;
    return v0;
}
