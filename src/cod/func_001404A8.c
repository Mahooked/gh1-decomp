extern int func_00206B90();
extern int func_00140EF0();
extern int func_0014BCF0();
extern int func_001409D8();
extern int func_00140AB0();

void func_001404A8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v1;
    func_00206B90(p0, p1, p2, p3);
    v1 = func_00140EF0(p0, *((int *)(char *)((p0 + 0xA0))));
    func_0014BCF0(v1);
    *((int *)(char *)((p0 + 0xD0))) = 0x0;
    *((float *)(char *)((p0 + 0x94))) = -1.0f;
    func_001409D8(p0);
    func_00140AB0(p0);
}
