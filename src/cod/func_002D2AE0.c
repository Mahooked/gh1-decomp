extern int D_0042DBD0;
extern int D_0032BB98;
extern int D_0042DB90;

extern void func_002D2560();
extern void func_00100B40();

int *func_002D2AE0(void) {
    int *p = &D_0042DBD0;
    if (!*p) {
        func_002D2560();
        func_00100B40(p, &D_0032BB98, &D_0042DB90);
    }
    return p;
}
