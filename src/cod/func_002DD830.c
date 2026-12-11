extern int D_42E080;
extern int D_003319F0;
extern int D_42E0A0;

extern void func_002DD8D0();
extern void func_001016B8();

int *func_002DD830(void) {
    int *p = &D_42E080;
    if (!*p) {
        func_002DD8D0();
        func_001016B8(p, &D_003319F0, &D_42E0A0);
    }
    return p;
}
