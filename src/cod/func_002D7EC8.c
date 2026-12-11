extern int D_0042DCE0;
extern int D_0032C720;
extern int D_00343E98;

extern void func_002D8068();
extern void func_001016B8();

int *func_002D7EC8(void) {
    int *p = &D_0042DCE0;
    if (!*p) {
        func_002D8068();
        func_001016B8(p, &D_0032C720, &D_00343E98);
    }
    return p;
}
