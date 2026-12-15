extern float func_00241328();
extern int func_0022D940();
extern int func_0022D770();
extern float func_0010B5E0();
extern char D_002FF908[];
extern char D_002FF918[];

float func_0010B550(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFA0;
    int v1;
    int v2;
    float v3;
    int s0;
    int s1;
    int s2;
    int s3;
    s3 = p1;
    s1 = p0;
    s2 = p3;
    s0 = p2;
    func_00241328(&loc_FFFFFFA0, ((int)&D_002FF908));
    v1 = func_0022D940(*((int *)(char *)((s1 + 0x24))), loc_FFFFFFA0, ((int)&D_002FF918));
    v2 = func_0022D770(v1, s0, 0x1);
    v3 = func_0010B5E0(s1, v2, s3, s2);
    return v3;
}
