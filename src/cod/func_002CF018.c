extern int D_0042D920;
extern int D_00329328;
extern int D_00343E08;

extern void func_002CF0B8();
extern void func_001016B8();

int *func_002CF018(void) {
    int *p = &D_0042D920;
    if (!*p) {
        func_002CF0B8();
        func_001016B8(p, &D_00329328, &D_00343E08);
    }
    return p;
}
