extern int D_0042D5D0;
extern int D_00323208;
extern int D_00343DB0;

extern void func_002C1B48();
extern void func_001016B8();

int *func_002C1A70(void) {
    int *p = &D_0042D5D0;
    if (!*p) {
        func_002C1B48();
        func_001016B8(p, &D_00323208, &D_00343DB0);
    }
    return p;
}
