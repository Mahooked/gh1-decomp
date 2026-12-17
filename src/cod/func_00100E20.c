extern char D_002FDEB8[];

int func_00100E20(int *p0, int p1, int p2, int p3) {
    int r = (int)p0;
    p0[0] = p1;
    p0[1] = (int)&D_002FDEB8;
    p0[2] = p2;
    p0[3] = p3;
    return r;
}
