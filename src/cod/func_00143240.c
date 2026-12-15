extern float func_00241328();
extern float func_0022DB10();
extern char D_00308AD8[];

float func_00143240(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    float v1;
    int s0;
    int s1;
    s0 = p0;
    s1 = *((int *)(char *)((s0 + 0xC)));
    func_00241328(&loc_FFFFFFC0, ((int)&D_00308AD8), p2, p3);
    v1 = func_0022DB10(s1, loc_FFFFFFC0, (s0 + 0x44), 0x0);
    return v1;
}
