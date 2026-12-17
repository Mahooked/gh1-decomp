extern char D_002FDED0[];

int func_00100EB0(int *p0, int p1, int p2) {
    int r = (int)p0;
    p0[0] = p1;
    p0[1] = (int)&D_002FDED0;
    p0[2] = p2;
    return r;
}
