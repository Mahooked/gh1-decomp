extern int func_00138728();
extern float func_0014F8D0();
extern char D_002EDB88[];

float func_001387C8(int p0, int p1, int p2, int p3) {
    int v0;
    float v1;
    int s0;
    s0 = *((int *)(char *)((*((int *)((int)&D_002EDB88)) + 0x90)));
    v0 = func_00138728(p0, p1, p2, p3);
    v1 = func_0014F8D0(v0, s0);
    return v1;
}
