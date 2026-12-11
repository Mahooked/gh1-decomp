extern int func_00126078();
extern int func_001266E0();

int func_00126038(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    v0 = func_00126078(p0, p1, p2, p3);
    loc_FFFFFFD0 = (v0 + *((int *)(char *)((p0 + 0x4))));
    func_001266E0(p0, &loc_FFFFFFD0);
    return loc_FFFFFFD0;
}
