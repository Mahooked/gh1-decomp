extern int D_0042C258;
extern int D_00320640;
extern int D_00320650;

extern void func_002C2858();
extern void func_00100B18();

int *func_002B64B8(void) {
    int *p = &D_0042C258;
    if (!*p) {
        func_002C2858();
        func_00100B18(p, &D_00320640, &D_00320650, 1);
    }
    return p;
}
