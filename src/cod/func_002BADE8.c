extern int D_0042C568;
extern int D_00322218;
extern int D_0042D360;

extern void func_002C2858();
extern void func_00100B40();

int *func_002BADE8(void) {
    int *p = &D_0042C568;
    if (!*p) {
        func_002C2858();
        func_00100B40(p, &D_00322218, &D_0042D360);
    }
    return p;
}
