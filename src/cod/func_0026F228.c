extern int func_0026F058();
extern int func_0026EF68();
extern int func_0026F780();

int func_0026F228(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int loc_FFFFFFF0;
    int v0;
    int v1;
    v0 = func_0026F058(p0, 0x5, p2, p3);
    *((int *)(char *)((p0 + 0x1B4))) = v0;
    v1 = func_0026F058(p0, 0x1);
    if (v1) {
        func_0026F058(p0, 0x1);
        func_0026EF68(p0, 0x7);
        func_0026F780(p0);
    }
    return 0x0;
}
