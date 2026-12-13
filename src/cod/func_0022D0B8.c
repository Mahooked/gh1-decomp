extern int func_00289938();
extern float func_0023F768(int, int);

float func_0022D0B8(int p0, int p1, int p2, int p3) {
    int v0;
    float v1;
    int ph_a0;
    int s0;
    s0 = p1;
    ph_a0 = p0;
    if ((p0 != 0x0)) goto L_A;
    ph_a0 = p0;
    if ((s0 == 0x0)) goto L_A;
    v0 = func_00289938(s0, p1, p2, p3);
    ph_a0 = (v0 + 0x1);
L_A:
    v1 = func_0023F768(ph_a0, s0);
    return v1;
}
