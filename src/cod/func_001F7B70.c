extern float func_00235D08(int, int);

int func_001F7B70(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    float v0;
    float v1;
    float v2;
    v0 = func_00235D08((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    v1 = func_00235D08((*((int *)(char *)((p2 + 0x0))) + 0x18), p2);
    v2 = func_00235D08((*((int *)(char *)((p2 + 0x0))) + 0x20), p2);
    *((float *)(char *)((p1 + 0x180))) = v0;
    *((float *)(char *)((p1 + 0x184))) = v1;
    *((float *)(char *)((p1 + 0x188))) = v2;
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
