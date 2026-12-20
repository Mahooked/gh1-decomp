void func_00240BF0(int *p0, int *p1) {
    int a, b, c, d;

    a = p1[5];
    b = p0[5];
    p0[5] = a;
    c = p0[4];
    d = p1[4];
    p0[4] = d;
    p1[5] = b;
    p1[4] = c;
}
