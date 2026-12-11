extern int D_0042C4A8;
extern int D_003252F0;
extern int D_00325300;

extern void func_002C5320();
extern void func_002B64B8();
extern void func_00100B18();

int *func_002C4BE0(void) {
    int *p = &D_0042C4A8;
    if (!*p) {
        func_002C5320();
        func_002B64B8();
        func_00100B18(p, &D_003252F0, &D_00325300, 2);
    }
    return p;
}
