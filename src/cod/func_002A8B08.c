extern int D_00343C78;
extern int D_00310B78;

extern void func_00100B60();

int *func_002A8B08(void) {
    int *p = &D_00343C78;
    if (!*p) {
        func_00100B60(p, &D_00310B78);
    }
    return p;
}
