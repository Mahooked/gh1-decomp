extern int func_001062A8();
extern int func_0010BAC8();
extern int func_0010ADA0();
extern float func_0010B550();
extern char D_002EDB60[];
extern char D_002EDB88[];

float func_0011BDD0(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int v2;
    float v3;
    int s0;
    int s1;
    int s2;
    s2 = p0;
    s0 = p1;
    v0 = func_001062A8(*((int *)((int)&D_002EDB60)));
    v1 = func_0010BAC8(v0, s0);
    s1 = v1;
    s0 = *((int *)(char *)((*((int *)((int)&D_002EDB88)) + 0x90)));
    v2 = func_0010ADA0();
    v3 = func_0010B550(v2, s2, s0, s1);
    return v3;
}
