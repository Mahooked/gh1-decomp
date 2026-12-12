extern int func_0025A3E0();
extern int func_002827E8();
extern int func_00284270();
extern char D_0042B9F8[];

void func_00109E10(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v1;
    *((int *)(char *)((p0 + 0x34))) = p1;
    func_0025A3E0(*((int *)(char *)((p0 + 0x28))), p1, p2, p3);
    v1 = func_002827E8(((int)&D_0042B9F8), *((int *)(char *)((p0 + 0x14))));
    if (v1) {
        func_00284270(v1, p1);
    }
}
