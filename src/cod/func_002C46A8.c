extern int D_0042C5C8;
extern int D_00324FA8;
extern int D_0042D360;

extern void func_002C2858();
extern void func_00100B40();

int *func_002C46A8(void) {
    int *p = &D_0042C5C8;
    if (!*p) {
        func_002C2858();
        func_00100B40(p, &D_00324FA8, &D_0042D360);
    }
    return p;
}
