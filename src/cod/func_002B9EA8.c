extern int D_0042D3E0;
extern int D_003215A0;
extern int D_003215B0;

extern void func_002C5320();
extern void func_002B64B8();
extern void func_00100B18();

int *func_002B9EA8(void) {
    int *p = &D_0042D3E0;
    if (!*p) {
        func_002C5320();
        func_002B64B8();
        func_00100B18(p, &D_003215A0, &D_003215B0, 2);
    }
    return p;
}
