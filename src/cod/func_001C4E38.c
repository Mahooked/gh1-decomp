void func_001C4E38(int *p0, int *p1) {
    int a, b, c, d;

    a = p1[0];
    b = p0[0];
    p0[0] = a;
    c = p0[1];
    d = p1[1];
    p0[1] = d;
    p1[0] = b;
    p1[1] = c;
}
