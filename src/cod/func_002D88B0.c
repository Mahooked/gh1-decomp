extern int D_0042DD30;
extern int D_0032CE38;
extern int D_0042DD40;

extern void func_002D8998();
extern void func_001016B8();

int *func_002D88B0(void) {
    int *p = &D_0042DD30;
    if (!*p) {
        func_002D8998();
        func_001016B8(p, &D_0032CE38, &D_0042DD40);
    }
    return p;
}
