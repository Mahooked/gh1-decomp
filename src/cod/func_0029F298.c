extern int D_0042C658;
extern int D_00307CE0;
extern int D_00343BB8;

extern void func_0029F2E8();
extern void func_001016B8();

int *func_0029F298(void) {
    int *p = &D_0042C658;
    if (!*p) {
        func_0029F2E8();
        func_001016B8(p, &D_00307CE0, &D_00343BB8);
    }
    return p;
}
