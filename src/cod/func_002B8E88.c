extern int D_0042D3A0;
extern int D_00321090;
extern int D_0042D360;

extern void func_002C2858();
extern void func_00100B40();

int *func_002B8E88(void) {
    int *p = &D_0042D3A0;
    if (!*p) {
        func_002C2858();
        func_00100B40(p, &D_00321090, &D_0042D360);
    }
    return p;
}
