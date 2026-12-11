extern int D_00343CD0;
extern int D_00312C40;

extern void func_00100B60();

int *func_002AC120(void) {
    int *p = &D_00343CD0;
    if (!*p) {
        func_00100B60(p, &D_00312C40);
    }
    return p;
}
