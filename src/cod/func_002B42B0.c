extern int D_0042D230;
extern int D_00319818;
extern int D_00319828;

extern void func_002C1CF8();
extern void func_00100B18();

int *func_002B42B0(void) {
    int *p = &D_0042D230;
    if (!*p) {
        func_002C1CF8();
        func_00100B18(p, &D_00319818, &D_00319828, 1);
    }
    return p;
}
