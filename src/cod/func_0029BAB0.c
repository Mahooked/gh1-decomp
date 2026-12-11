extern int D_0042C298;
extern int D_00303938;
extern int D_00303950;

extern void func_002B64B8();
extern void func_002C5320();
extern void func_00100B18();

int *func_0029BAB0(void) {
    int *p = &D_0042C298;
    if (!*p) {
        func_002B64B8();
        func_002C5320();
        func_00100B18(p, &D_00303938, &D_00303950, 2);
    }
    return p;
}
