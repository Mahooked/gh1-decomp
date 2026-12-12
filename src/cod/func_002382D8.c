extern int func_00238380();
extern int func_00238410();
extern int func_00238338();
extern char D_002F1EBC[];
extern char D_002F1ECC[];

int func_002382D8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v2;
    if ((!(*((int *)((int)&D_002F1EBC))))) {
        v0 = func_00238380(*((int *)((int)&D_002F1ECC)), 0x4000);
        *((int *)((int)&D_002F1EBC)) = v0;
    }
    func_00238410(*((int *)((int)&D_002F1EBC)), p0);
    v2 = func_00238338();
    return v2;
}
