extern float func_001266E0(int, int);
extern int func_00124988(int);
extern int func_00126078(int);
extern int func_00125F80(int);

void func_00126118(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    float v6;
    int s0;
    s0 = p0;
    loc_FFFFFFD0 = p1;
    func_001266E0(p0, &loc_FFFFFFD0);
    v1 = func_00124988(*((int *)(char *)((s0 + 0x0))));
    if ((v1 != 0x0)) goto L_11;
    v2 = func_00126078(s0);
    *((int *)(char *)((s0 + 0x4))) = (loc_FFFFFFD0 - v2);
    goto L_22;
L_11:
    v3 = func_00125F80(*((int *)(char *)((s0 + 0x0))));
    if (((loc_FFFFFFD0 < v3) == 0x0)) goto L_1A;
    *((int *)(char *)((s0 + 0x4))) = loc_FFFFFFD0;
    *((int *)(char *)((s0 + 0xC))) = 0x0;
    goto L_22;
L_1A:
    v4 = func_00125F80(*((int *)(char *)((s0 + 0x0))));
    *((int *)(char *)((s0 + 0x4))) = v4;
    v5 = func_00125F80(*((int *)(char *)((s0 + 0x0))));
    *((int *)(char *)((s0 + 0xC))) = (loc_FFFFFFD0 - v5);
L_22:
    v6 = func_001266E0(s0, (s0 + 0x4));
    *((int *)(char *)((s0 + 0x8))) = *((int *)(char *)((s0 + 0x4)));
    return;
}
