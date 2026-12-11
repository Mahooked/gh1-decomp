extern int D_00343BF8;
extern int D_00309A48;

extern void func_00100B60();

int *func_002A1C18(void) {
    int *p = &D_00343BF8;
    if (!*p) {
        func_00100B60(p, &D_00309A48);
    }
    return p;
}
