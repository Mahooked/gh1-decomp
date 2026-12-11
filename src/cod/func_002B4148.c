extern int D_00343D48;
extern int D_003193F0;

extern void func_00100B60();

int *func_002B4148(void) {
    int *p = &D_00343D48;
    if (!*p) {
        func_00100B60(p, &D_003193F0);
    }
    return p;
}
