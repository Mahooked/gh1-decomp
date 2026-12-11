extern int D_0042DD80;
extern int D_0032D2F8;
extern int D_00343EA8;

extern void func_002D9968();
extern void func_001016B8();

int *func_002D9788(void) {
    int *p = &D_0042DD80;
    if (!*p) {
        func_002D9968();
        func_001016B8(p, &D_0032D2F8, &D_00343EA8);
    }
    return p;
}
