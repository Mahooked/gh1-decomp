extern int D_0042BFA8;
extern int D_002FFAD8;
extern int D_00343AE8;

extern void func_00299138();
extern void func_001016B8();

int *func_00299048(void) {
    int *p = &D_0042BFA8;
    if (!*p) {
        func_00299138();
        func_001016B8(p, &D_002FFAD8, &D_00343AE8);
    }
    return p;
}
