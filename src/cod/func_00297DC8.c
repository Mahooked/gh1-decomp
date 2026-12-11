extern int D_00343A80;
extern int D_002FDE80;

extern void func_00100B60();

int *func_00297DC8(void) {
    int *p = (int *)((char *)&D_00343A80 + 8);
    if (!*p) {
        func_00100B60(p, &D_002FDE80);
    }
    return p;
}
