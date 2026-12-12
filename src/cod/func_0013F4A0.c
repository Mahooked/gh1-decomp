extern int func_00154EF8();
extern int func_00154EA8();
extern int func_00154D40();

void func_0013F4A0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    v0 = func_00154EF8((p0 + 0x14), p2);
    if (v0) {
        v1 = func_00154EA8((p0 + 0x14), p2);
        func_00154D40(v1, p1);
    }
}
