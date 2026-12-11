extern int D_42E258;
extern int D_0033C6E0;
extern int D_00343AC8;

extern void func_002987C8();
extern void func_00100B40();

int *func_002E1C40(void) {
    int *p = &D_42E258;
    if (!*p) {
        func_002987C8();
        func_00100B40(p, &D_0033C6E0, &D_00343AC8);
    }
    return p;
}
