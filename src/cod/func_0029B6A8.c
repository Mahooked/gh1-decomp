extern int D_0042C218;
extern int D_00303270;
extern int D_00303280;

extern void func_002B64B8();
extern void func_002C5320();
extern void func_00100B18();

int *func_0029B6A8(void) {
    int *p = &D_0042C218;
    if (!*p) {
        func_002B64B8();
        func_002C5320();
        func_00100B18(p, &D_00303270, &D_00303280, 2);
    }
    return p;
}
