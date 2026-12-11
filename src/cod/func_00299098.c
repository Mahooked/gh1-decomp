extern int D_0042BFB8;
extern int D_002FFAE8;
extern int D_00343AF0;

extern void func_00299178();
extern void func_001016B8();

int *func_00299098(void) {
    int *p = &D_0042BFB8;
    if (!*p) {
        func_00299178();
        func_001016B8(p, &D_002FFAE8, &D_00343AF0);
    }
    return p;
}
