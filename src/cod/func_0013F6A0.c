extern int func_00241328();
extern char D_00307E98[];

int func_0013F6A0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int loc_FFFFFFE0;
    int v0;
    v0 = func_00241328(&loc_FFFFFFD0, ((int)&D_00307E98), p2, p3);
    *((int *)(char *)((p0 + 0x0))) = loc_FFFFFFD0;
    return v0;
}
