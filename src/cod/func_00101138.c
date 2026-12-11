extern int D_00343A98;
extern int D_002FDFA8;

extern void func_00100B60();

int *func_00101138(void) {
    int *p = &D_00343A98;
    if (!*p) {
        func_00100B60(p, &D_002FDFA8);
    }
    return p;
}
