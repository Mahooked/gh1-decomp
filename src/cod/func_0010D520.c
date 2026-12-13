extern int func_00281C98();
extern float func_0016A348(int);
extern char D_00363748[];
extern char D_0042B9F8[];

float func_0010D520(int p0, int p1, int p2, int p3) {
    float v1;
    if ((*((int *)(char *)((p0 + 0x90))) == 0x0)) goto L_9;
    func_00281C98(((int)&D_0042B9F8), p1, p2, p3);
L_9:
    v1 = func_0016A348(((int)&D_00363748));
    return v1;
}
