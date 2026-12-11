extern int D_0042D6F0;
extern int D_003262F8;
extern int D_00343DE0;

extern void func_002C8108();
extern void func_001016B8();

int *func_002C7FD8(void) {
    int *p = &D_0042D6F0;
    if (!*p) {
        func_002C8108();
        func_001016B8(p, &D_003262F8, &D_00343DE0);
    }
    return p;
}
