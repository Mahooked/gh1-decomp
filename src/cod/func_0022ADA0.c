extern int func_0022ACE0();
extern int func_00241328();
extern char D_0041CC20[];

int func_0022ADA0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int loc_FFFFFFC0;
    func_0022ACE0(p0, ((int)&D_0041CC20), 0x200, p3);
    func_00241328(&loc_FFFFFFB0, ((int)&D_0041CC20));
    *((int *)(char *)((p1 + 0x0))) = loc_FFFFFFB0;
    return p0;
}
