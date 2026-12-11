extern int D_0042D670;
extern int D_00325370;
extern int D_00343DC8;

extern void func_002C4D60();
extern void func_001016B8();

int *func_002C4D10(void) {
    int *p = &D_0042D670;
    if (!*p) {
        func_002C4D60();
        func_001016B8(p, &D_00325370, &D_00343DC8);
    }
    return p;
}
