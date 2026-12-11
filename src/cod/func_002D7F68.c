extern int D_00343E78;
extern int D_0032C760;

extern void func_00100B60();

int *func_002D7F68(void) {
    int *p = &D_00343E78;
    if (!*p) {
        func_00100B60(p, &D_0032C760);
    }
    return p;
}
