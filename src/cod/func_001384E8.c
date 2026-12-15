extern int func_00113780();
extern float func_0013B6C8();
extern char D_002EDB88[];

float func_001384E8(int p0, int p1, int p2, int p3) {
    int v0;
    float v1;
    int s0;
    int s1;
    s1 = (p0 + 0xC);
    s0 = *((int *)(char *)((*((int *)((int)&D_002EDB88)) + 0x90)));
    v0 = func_00113780(*((int *)((int)&D_002EDB88)));
    v1 = func_0013B6C8(s1, s0, v0);
    return v1;
}
