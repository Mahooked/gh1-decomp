extern int func_002C9D80();
extern float func_0022B3F0(int, int, int);

int func_002C9E28(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    float f_FFFFFFC0;
    int v0;
    float v1;
    v0 = func_002C9D80(p0, p1, p2, p3);
    f_FFFFFFC0 = *((float *)(char *)((p1 + 0x10)));
    v1 = func_0022B3F0(v0, &f_FFFFFFC0, 0x4);
    return p0;
}
