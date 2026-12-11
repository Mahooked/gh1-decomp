extern int D_0042D2D0;
extern int D_00324240;
extern int D_00324258;

extern void func_002B64B8();
extern void func_002C5320();
extern void func_002B55C0();
extern void func_00100B18();

int *func_002C2EB8(void) {
    int *p = &D_0042D2D0;
    if (!*p) {
        func_002B64B8();
        func_002C5320();
        func_002B55C0();
        func_00100B18(p, &D_00324240, &D_00324258, 3);
    }
    return p;
}
