extern int func_002827E8();
extern int func_00284EA8();
extern char D_0042B9F8[];

void func_00109DD0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int v0;
    v0 = func_002827E8(((int)&D_0042B9F8), *((int *)(char *)((p0 + 0x14))), p2, p3);
    if (v0) {
        func_00284EA8(v0, p1);
    }
}
