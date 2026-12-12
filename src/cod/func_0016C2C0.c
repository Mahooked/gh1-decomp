extern float func_00235D08(int, int);
extern float func_0027D428(float);

int func_0016C2C0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    float v0;
    float v1;
    v0 = func_00235D08((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    v1 = func_0027D428((v0 / 1920.0f));
    *((int *)(char *)((p0 + 0x4))) = 0x1;
    *((float *)(char *)((p0 + 0x0))) = (v1 * 1920.0f);
    return p0;
}
