extern int func_0011C9A0();
extern int func_0011C9F8();
extern float func_00117160(int);

float func_00116810(int p0, int p1, int p2, int p3) {
    int v0;
    float v2;
    int s0;
    int s1;
    s1 = p0;
    if ((*((int *)(char *)((s1 + 0x2C))) == 0x0)) goto L_15;
    s0 = (s1 + 0x88);
    if ((p1 == 0x0)) goto L_15;
    if ((*((int *)(char *)((s0 + 0x18))) != 0x0)) goto L_15;
    v0 = func_0011C9A0(s0, p1, p2, p3);
    if ((v0 == 0x0)) goto L_15;
    func_0011C9F8(s0, 0x1);
    *((float *)(char *)((s1 + 0xDC))) = *((float *)(char *)((s1 + 0x14)));
L_15:
    v2 = func_00117160(s1);
    return v2;
}
