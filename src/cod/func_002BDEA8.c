extern int D_0042D470;
extern int D_00322568;
extern int D_00343D88;

extern void func_002BDFD8();
extern void func_001016B8();

int *func_002BDEA8(void) {
    int *p = &D_0042D470;
    if (!*p) {
        func_002BDFD8();
        func_001016B8(p, &D_00322568, &D_00343D88);
    }
    return p;
}
