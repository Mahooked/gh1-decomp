extern int D_0042D060;
extern int D_003173F0;
extern int D_0042D070;

extern void func_002B09B8();
extern void func_001016B8();

int *func_002B0968(void) {
    int *p = &D_0042D060;
    if (!*p) {
        func_002B09B8();
        func_001016B8(p, &D_003173F0, &D_0042D070);
    }
    return p;
}
