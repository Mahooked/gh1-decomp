extern int D_0042D7F0;
extern int D_00327D38;
extern int D_0042D360;

extern void func_002C2858();
extern void func_00100B40();

int *func_002C9410(void) {
    int *p = &D_0042D7F0;
    if (!*p) {
        func_002C2858();
        func_00100B40(p, &D_00327D38, &D_0042D360);
    }
    return p;
}
