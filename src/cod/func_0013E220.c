extern int func_0013E278();
extern int func_0013B6C8();

int func_0013E220(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    v0 = func_0013E278(p0, p1, p2, p3);
    v1 = func_0013B6C8(*((int *)(char *)((p0 + 0x0))), *((int *)(char *)((p0 + 0x24))), p1);
    return ((int)((v0 < v1)) ^ 0x1);
}
