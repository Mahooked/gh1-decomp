extern int D_0042DCB0;
extern int D_0032C6F0;
extern int D_00343E80;

extern void func_002D7FA8();
extern void func_001016B8();

int *func_002D7DD8(void) {
    int *p = &D_0042DCB0;
    if (!*p) {
        func_002D7FA8();
        func_001016B8(p, &D_0032C6F0, &D_00343E80);
    }
    return p;
}
