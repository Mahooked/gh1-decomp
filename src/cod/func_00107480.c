extern int func_00236880();
extern int func_00236818();
extern char D_002F66F0[];

int func_00107480(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v1;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F66F0);
    func_00236880(p0, 0x0, p2, p3);
    v1 = func_00236818(p0, p1);
    return v1;
}
