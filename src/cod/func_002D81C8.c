extern int D_0042DD00;
extern int D_0032CB30;
extern int D_0042DC10;

extern void func_002D2FB8();
extern void func_00100B40();

int *func_002D81C8(void) {
    int *p = &D_0042DD00;
    if (!*p) {
        func_002D2FB8();
        func_00100B40(p, &D_0032CB30, &D_0042DC10);
    }
    return p;
}
