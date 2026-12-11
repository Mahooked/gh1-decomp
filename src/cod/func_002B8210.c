extern int D_0042D380;
extern int D_00320C30;
extern int D_00343D58;

extern void func_002B82B0();
extern void func_001016B8();

int *func_002B8210(void) {
    int *p = &D_0042D380;
    if (!*p) {
        func_002B82B0();
        func_001016B8(p, &D_00320C30, &D_00343D58);
    }
    return p;
}
