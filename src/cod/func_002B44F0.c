extern int D_0042D260;
extern int D_00319A50;
extern int D_0042D290;

extern void func_002B45E0();
extern void func_001016B8();

int *func_002B44F0(void) {
    int *p = &D_0042D260;
    if (!*p) {
        func_002B45E0();
        func_001016B8(p, &D_00319A50, &D_0042D290);
    }
    return p;
}
