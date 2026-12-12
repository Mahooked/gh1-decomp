extern float func_00235D08(int, int, int, int);

int func_00241FE8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    float v0;
    *((int *)(char *)((p1 + 0x28))) = 0x1;
    v0 = func_00235D08((*((int *)(char *)((p2 + 0x0))) + 0x10), p2, p2, p3);
    *((int *)(char *)((p1 + 0x2C))) = (*((int *)(char *)((p1 + 0x2C))) + 0x1);
    *((float *)(char *)((p1 + 0x30))) = (*((float *)(char *)((p1 + 0x30))) + v0);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
