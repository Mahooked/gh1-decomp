extern int D_0042D7B0;
extern int D_00327850;
extern int D_00327860;

extern void func_002B64B8();
extern void func_002C5320();
extern void func_002B55C0();
extern void func_00100B18();

int *func_002C8DE0(void) {
    int *p = &D_0042D7B0;
    if (!*p) {
        func_002B64B8();
        func_002C5320();
        func_002B55C0();
        func_00100B18(p, &D_00327850, &D_00327860, 3);
    }
    return p;
}
