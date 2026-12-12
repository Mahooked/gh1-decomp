extern int func_0023F630();
extern int func_00235D78();
extern float func_00235D08(int, int);
extern int func_00242288(int, int, float, float, float, float);
extern float func_00242600(int, int, float);
extern char D_00335580[];

int func_00242B48(int p0, int p1, int p2, int p3) {
    int loc_FFFFFF90;
    int v0;
    int v1;
    float v2;
    float v3;
    float v4;
    int v5;
    float v6;
    v0 = func_0023F630(0x18, 0x18, ((int)&D_00335580), p3);
    v1 = func_00235D78((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    v2 = func_00235D08((*((int *)(char *)((p2 + 0x0))) + 0x18), p2);
    v3 = func_00235D08((*((int *)(char *)((p2 + 0x0))) + 0x20), p2);
    v4 = func_00235D08((*((int *)(char *)((p2 + 0x0))) + 0x28), p2);
    v5 = func_00242288(v0, v1, *((float *)(char *)((p1 + 0x8))), v2, v3, v4);
    v6 = func_00242600(p1, v5, 0.0f);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
