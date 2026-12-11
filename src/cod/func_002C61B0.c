extern int D_0042D680;
extern int D_00325D80;
extern int D_00343DD0;

extern void func_002C6200();
extern void func_001016B8();

int *func_002C61B0(void) {
    int *p = &D_0042D680;
    if (!*p) {
        func_002C6200();
        func_001016B8(p, &D_00325D80, &D_00343DD0);
    }
    return p;
}
