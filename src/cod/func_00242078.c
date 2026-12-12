extern int func_00241570();
extern float func_00235D08(int, int);
extern int func_00235E58();
extern char D_002FCD68[];

int func_00242078(int p0, int p1, int p2, int p3, float q0) {
    int loc_FFFFFFC0;
    float v1;
    int v2;
    float v3;
    float v4;
    func_00241570(p0, p1, p2, p3);
    *((float *)(char *)((p0 + 0x20))) = q0;
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002FCD68);
    v1 = func_00235D08((*((int *)(char *)((p1 + 0x0))) + 0x10), p1);
    *((float *)(char *)((p0 + 0x24))) = (q0 + v1);
    v2 = func_00235E58((*((int *)(char *)((p1 + 0x0))) + 0x18), p1);
    *((int *)(char *)((p0 + 0x28))) = v2;
    v3 = func_00235D08((*((int *)(char *)((p1 + 0x0))) + 0x20), p1);
    *((float *)(char *)((p0 + 0x2C))) = v3;
    v4 = func_00235D08((*((int *)(char *)((p1 + 0x0))) + 0x28), p1);
    *((float *)(char *)((p0 + 0x30))) = v4;
    return p0;
}
