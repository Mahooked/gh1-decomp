extern int D_00343B00;
extern int D_003007F8;

extern void func_00100B60();

int *func_00299820(void) {
    int *p = &D_00343B00;
    if (!*p) {
        func_00100B60(p, &D_003007F8);
    }
    return p;
}
