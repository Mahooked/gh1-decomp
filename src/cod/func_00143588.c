extern int func_00149FF0();
extern int func_00208AF0();
extern int func_00149B90();
extern int func_00149FF8();
extern char D_002EDBF8[];

void func_00143588(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v2;
    func_00149FF0(*((int *)((int)&D_002EDBF8)), p1, p2, p3);
    func_00208AF0(p0);
    v2 = func_00149B90(*((int *)((int)&D_002EDBF8)));
    if (v2) {
        func_00149FF8(*((int *)((int)&D_002EDBF8)));
    }
}
