extern int D_42E5F0;
extern int D_0033F248;
extern int D_00343FE0;

extern void func_002E4340();
extern void func_00100B40();

int *func_002E42F0(void) {
    int *p = &D_42E5F0;
    if (!*p) {
        func_002E4340();
        func_00100B40(p, &D_0033F248, &D_00343FE0);
    }
    return p;
}
