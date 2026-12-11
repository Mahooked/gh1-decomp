extern int D_00343DB8;
extern int D_00323DE0;

extern void func_00100B60();

int *func_002C2BB8(void) {
    int *p = &D_00343DB8;
    if (!*p) {
        func_00100B60(p, &D_00323DE0);
    }
    return p;
}
