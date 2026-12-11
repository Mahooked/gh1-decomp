extern int D_00343AF8;
extern int D_003002F8;

extern void func_00100B60();

int *func_00299470(void) {
    int *p = &D_00343AF8;
    if (!*p) {
        func_00100B60(p, &D_003002F8);
    }
    return p;
}
