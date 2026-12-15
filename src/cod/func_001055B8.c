extern float func_00206B90();
extern float func_0023FAD8();
extern int func_0021E728();
extern float func_00104A38();
extern char D_002EDB5C[];
extern char D_00389848[];
extern char func_00104678[];

void func_001055B8(int p0, int p1, int p2, int p3) {
    int v2;
    float v3;
    int s0;
    s0 = p0;
    func_00206B90(p0, p1, p2, p3);
    func_0023FAD8((s0 + 0x158));
    v2 = func_0021E728(((int)&D_00389848), ((int)&func_00104678));
    *((int *)((int)&D_002EDB5C)) = v2;
    v3 = func_00104A38(s0);
    *((int *)(char *)((s0 + 0xA8))) = 0x1;
    return;
}
