extern int func_00240128();
extern int func_0023E380();
extern char D_00334720[];
extern char D_00389848[];
extern char D_004220C0[];

int func_0023DE98(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    func_00240128(((int)&D_00389848), ((int)&D_00334720), p2, p3);
    func_0023E380(((int)&D_004220C0), ((int)&D_00389848));
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
