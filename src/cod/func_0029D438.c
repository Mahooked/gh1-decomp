extern int D_0042C488;
extern int D_00305B08;
extern int D_0042C498;

extern void func_0029D488();
extern void func_001016B8();

int *func_0029D438(void) {
    int *p = &D_0042C488;
    if (!*p) {
        func_0029D488();
        func_001016B8(p, &D_00305B08, &D_0042C498);
    }
    return p;
}
