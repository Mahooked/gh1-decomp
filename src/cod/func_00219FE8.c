extern int func_0023B720();
extern int func_00215BE0();
extern char D_002FC500[];

int func_00219FE8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    v0 = func_0023B720(0x60, p1, p2, p3);
    func_00215BE0(v0, p1);
    *((int *)(char *)((v0 + 0x58))) = 0x0;
    *((int *)(char *)((v0 + 0x50))) = ((int)&D_002FC500);
    return v0;
}
