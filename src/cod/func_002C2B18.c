extern int D_0042D5F0;
extern int D_00323CC8;
extern int D_00343DB8;

extern void func_002C2BB8();
extern void func_00100B40();

int *func_002C2B18(void) {
    int *p = &D_0042D5F0;
    if (!*p) {
        func_002C2BB8();
        func_00100B40(p, &D_00323CC8, &D_00343DB8);
    }
    return p;
}
