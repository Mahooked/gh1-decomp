extern int D_0042E070;
extern int D_003319A0;
extern int D_42E090;

extern void func_002DD880();
extern void func_001016B8();

int *func_002DD7E0(void) {
    int *p = &D_0042E070;
    if (!*p) {
        func_002DD880();
        func_001016B8(p, &D_003319A0, &D_42E090);
    }
    return p;
}
