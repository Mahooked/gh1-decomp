extern int func_0012F6F0();
extern int func_0012FB40();

int func_0012F6B0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    v0 = func_0012F6F0(p0, p1, p2, p3);
    loc_FFFFFFD0 = (v0 + *((int *)(char *)((p0 + 0x4))));
    func_0012FB40(p0, &loc_FFFFFFD0);
    return loc_FFFFFFD0;
}
