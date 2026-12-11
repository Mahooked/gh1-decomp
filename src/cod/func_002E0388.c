extern int D_42E148;
extern int D_00334C10;
extern int D_002ECC88;

extern void func_00101830();
extern void func_001016B8();

int *func_002E0388(void) {
    int *p = &D_42E148;
    if (!*p) {
        func_00101830();
        func_001016B8(p, &D_00334C10, &D_002ECC88);
    }
    return p;
}
