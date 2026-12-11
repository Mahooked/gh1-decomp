extern int D_0042DC80;
extern int D_0032C4B8;
extern int D_00343BB0;

extern void func_0029EF20();
extern void func_00100B40();

int *func_002D4818(void) {
    int *p = &D_0042DC80;
    if (!*p) {
        func_0029EF20();
        func_00100B40(p, &D_0032C4B8, &D_00343BB0);
    }
    return p;
}
