extern float func_0025AC68(int, int, int, int);
extern float func_0025AC98(int, int, int);
extern int func_00288C50(int, float, float);

void func_0025DBC8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    float v0;
    float v1;
    v0 = func_0025AC68(*((int *)(char *)((p0 + 0xC8))), p1, p2, p3);
    v1 = func_0025AC98(*((int *)(char *)((p0 + 0xC8))), p1, p2);
    func_00288C50(*((int *)(char *)(((*((int *)(char *)((p0 + 0xD0))) + (p1 << 0x2)) + 0x0))), v0, v1);
    *((int *)(char *)((p0 + 0xE0))) = p2;
}
