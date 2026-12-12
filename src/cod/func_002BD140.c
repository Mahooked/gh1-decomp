extern int func_00236C20();
extern float func_0022B3F0(int, int, int);

int func_002BD140(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    float f_FFFFFFC0;
    float v1;
    func_00236C20(p0, *((int *)(char *)((p1 + 0x0))), p2, p3);
    f_FFFFFFC0 = *((float *)(char *)((p1 + 0x8)));
    v1 = func_0022B3F0(p0, &f_FFFFFFC0, 0x4);
    return p0;
}
