extern int func_00274180();
extern char D_002F2550[];

int func_002742A8(int p0, int p1, int p2) {
    int loc_FFFFFFF0;
    int v0;
    v0 = func_00274180(p0, p1, p2, 0x40);
    if ((!(v0))) {
        *((int *)((int)&D_002F2550)) = 0xB;
    }
    return v0;
}
