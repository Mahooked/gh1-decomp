extern int func_0023B130();
extern int func_0022AF28();
extern char D_002FC8B8[];

int func_00224E00(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v1;
    *((int *)(char *)((p0 + 0x8))) = ((int)&D_002FC8B8);
    func_0023B130(*((int *)(char *)((p0 + 0x1C))), p1, p2, p3);
    v1 = func_0022AF28(p0, p1);
    return v1;
}
