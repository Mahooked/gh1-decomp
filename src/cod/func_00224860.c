extern int func_00235C48();
extern int func_00224710();
extern float func_00235D08(int, int);
extern float func_002246E0(int, float);

int func_00224860(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    float v2;
    float v3;
    v0 = func_00235C48((*((int *)(char *)((p1 + 0x0))) + 0x8), p1, p2, p3);
    v1 = func_00224710(v0);
    v2 = func_00235D08((*((int *)(char *)((p1 + 0x0))) + 0x10), p1);
    v3 = func_002246E0(v1, v2);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
