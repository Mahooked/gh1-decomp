extern float func_001CB230(int, int, int, int);

float func_0019E5E0(int p0, int p1, int p2, int p3) {
    float v0;
    if ((p1 != *((int *)(char *)((p0 + 0x44))))) goto L_F;
    if ((*((int *)(char *)((p0 + 0x90))) == 0x0)) goto L_F;
L_8:
    if ((*((int *)(char *)((p0 + 0x90))) != 0x0)) goto L_8;
L_F:
    v0 = func_001CB230(p0, p1, p2, p3);
    return v0;
}
