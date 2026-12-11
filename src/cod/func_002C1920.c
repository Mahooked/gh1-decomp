extern int D_0042D5B0;
extern int D_003231C0;
extern int D_0042D360;

extern void func_002C2858();
extern void func_00100B40();

int *func_002C1920(void) {
    int *p = &D_0042D5B0;
    if (!*p) {
        func_002C2858();
        func_00100B40(p, &D_003231C0, &D_0042D360);
    }
    return p;
}
