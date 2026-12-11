extern int D_0042CF40;
extern int D_00314CD0;
extern int D_0042CF60;

extern void func_002AE678();
extern void func_001016B8();

int *func_002AE5D8(void) {
    int *p = &D_0042CF40;
    if (!*p) {
        func_002AE678();
        func_001016B8(p, &D_00314CD0, &D_0042CF60);
    }
    return p;
}
