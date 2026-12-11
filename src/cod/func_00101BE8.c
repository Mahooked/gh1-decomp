extern int D_0042BDA8;
extern int D_002FE0C0;
extern int D_00343A98;

extern void func_00101138();
extern void func_00100B40();

int *func_00101BE8(void) {
    int *p = &D_0042BDA8;
    if (!*p) {
        func_00101138();
        func_00100B40(p, &D_002FE0C0, &D_00343A98);
    }
    return p;
}
