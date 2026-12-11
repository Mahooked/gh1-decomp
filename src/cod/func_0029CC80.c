extern int D_0042C3E8;
extern int D_00305360;
extern int D_0042C408;

extern void func_0029CD88();
extern void func_001016B8();

int *func_0029CC80(void) {
    int *p = &D_0042C3E8;
    if (!*p) {
        func_0029CD88();
        func_001016B8(p, &D_00305360, &D_0042C408);
    }
    return p;
}
