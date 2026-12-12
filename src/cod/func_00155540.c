extern int func_00155588();
extern int func_00236818();
extern char D_002F8AB8[];

int func_00155540(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v1;
    *((int *)(char *)((p0 + 0x4))) = ((int)&D_002F8AB8);
    func_00155588(p0, p1, p2, p3);
    v1 = func_00236818(p0, p1);
    return v1;
}
