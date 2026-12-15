extern float func_0012FB40(int, int);
extern int func_0012F5F8(int);

void func_0012F740(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v1;
    int v2;
    int v3;
    float v4;
    int s0;
    loc_FFFFFFD0 = p1;
    s0 = p0;
    func_0012FB40(p0, &loc_FFFFFFD0);
    v1 = func_0012F5F8(*((int *)(char *)((s0 + 0x0))));
    if (((loc_FFFFFFD0 < v1) == 0x0)) goto L_10;
    *((int *)(char *)((s0 + 0x4))) = loc_FFFFFFD0;
    *((int *)(char *)((s0 + 0xC))) = 0x0;
    goto L_18;
L_10:
    v2 = func_0012F5F8(*((int *)(char *)((s0 + 0x0))));
    *((int *)(char *)((s0 + 0x4))) = v2;
    v3 = func_0012F5F8(*((int *)(char *)((s0 + 0x0))));
    *((int *)(char *)((s0 + 0xC))) = (loc_FFFFFFD0 - v3);
L_18:
    v4 = func_0012FB40(s0, (s0 + 0x4));
    *((int *)(char *)((s0 + 0x8))) = *((int *)(char *)((s0 + 0x4)));
    return;
}
