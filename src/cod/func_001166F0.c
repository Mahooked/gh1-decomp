extern float func_00116D10(int);
extern float func_001171B8(int, float);
extern int func_0010BB10(int, int);
extern float func_0011C700(int, int);
extern float func_00116F50(int);
extern float func_00117160(int);

float func_001166F0(int p0, int p1, int p2, int p3, float q0) {
    int v2;
    float v5;
    int s0;
    int s1;
    s1 = p0;
    s0 = p1;
    func_00116D10(p0);
    func_001171B8(s1, 0.0f);
    if ((s0 == (-0x1))) goto L_1B;
    v2 = func_0010BB10(*((int *)(char *)((s1 + 0x3C))), s0);
    if ((500.0f < (*((float *)(char *)((v2 + 0x0))) - q0))) {
        s0 = (s0 + (-0x1));
    }
L_1A:
L_1B:
    func_0011C700((s1 + 0x88), s0);
    func_00116F50(s1);
    v5 = func_00117160(s1);
    return v5;
}
