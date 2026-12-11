extern int D_0042D7C0;
extern int D_00327878;
extern int D_0042D7D0;

extern void func_002C8F78();
extern void func_001016B8();

int *func_002C8F28(void) {
    int *p = &D_0042D7C0;
    if (!*p) {
        func_002C8F78();
        func_001016B8(p, &D_00327878, &D_0042D7D0);
    }
    return p;
}
