extern int D_0042DE40;
extern int D_0032DF30;
extern int D_0042DE60;

extern void func_002DA068();
extern void func_001016B8();

int *func_002D9FC8(void) {
    int *p = &D_0042DE40;
    if (!*p) {
        func_002DA068();
        func_001016B8(p, &D_0032DF30, &D_0042DE60);
    }
    return p;
}
