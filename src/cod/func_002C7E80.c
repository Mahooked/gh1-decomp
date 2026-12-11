extern int D_0042D6C0;
extern int D_003261D0;
extern int D_0042D710;

extern void func_002C8028();
extern void func_001016B8();

int *func_002C7E80(void) {
    int *p = &D_0042D6C0;
    if (!*p) {
        func_002C8028();
        func_001016B8(p, &D_003261D0, &D_0042D710);
    }
    return p;
}
