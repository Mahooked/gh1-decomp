extern int D_0042D390;
extern int D_00320C48;
extern int D_00343D60;

extern void func_002B82F0();
extern void func_001016B8();

int *func_002B8260(void) {
    int *p = &D_0042D390;
    if (!*p) {
        func_002B82F0();
        func_001016B8(p, &D_00320C48, &D_00343D60);
    }
    return p;
}
