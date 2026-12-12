extern int func_0023B720();
extern int func_00215BE0();
extern char D_002FBED0[];

int func_00215278(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    v0 = func_0023B720(0x58, p1, p2, p3);
    func_00215BE0(v0, p1);
    *((int *)(char *)((v0 + 0x50))) = ((int)&D_002FBED0);
    return v0;
}
