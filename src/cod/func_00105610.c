extern float func_00206E38();
extern float func_0021E728();
extern char D_002EDB5C[];
extern char D_00389848[];

float func_00105610(int p0, int p1, int p2, int p3) {
    float v1;
    func_00206E38(p0, p1, p2, p3);
    v1 = func_0021E728(((int)&D_00389848), *((int *)((int)&D_002EDB5C)));
    return v1;
}
