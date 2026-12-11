extern int D_0042D5A0;
extern int D_00322F58;
extern int D_00343DA8;

extern void func_002C0F18();
extern void func_00100B40();

int *func_002C0DE8(void) {
    int *p = &D_0042D5A0;
    if (!*p) {
        func_002C0F18();
        func_00100B40(p, &D_00322F58, &D_00343DA8);
    }
    return p;
}
