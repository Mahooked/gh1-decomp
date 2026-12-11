extern int D_0042C418;
extern int D_00305578;
extern int D_00343B28;

extern void func_00299D78();
extern void func_00100B40();

int *func_0029CE48(void) {
    int *p = &D_0042C418;
    if (!*p) {
        func_00299D78();
        func_00100B40(p, &D_00305578, &D_00343B28);
    }
    return p;
}
