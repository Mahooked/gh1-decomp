extern int D_42E0C0;
extern int D_00332050;
extern int D_00343BB0;

extern void func_0029EF20();
extern void func_00100B40();

int *func_002DDF50(void) {
    int *p = &D_42E0C0;
    if (!*p) {
        func_0029EF20();
        func_00100B40(p, &D_00332050, &D_00343BB0);
    }
    return p;
}
