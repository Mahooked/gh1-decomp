extern int D_0042D7A0;
extern int D_00327448;
extern int D_00327458;

extern void func_002B64B8();
extern void func_002C5320();
extern void func_00100B18();

int *func_002C8B48(void) {
    int *p = &D_0042D7A0;
    if (!*p) {
        func_002B64B8();
        func_002C5320();
        func_00100B18(p, &D_00327448, &D_00327458, 2);
    }
    return p;
}
