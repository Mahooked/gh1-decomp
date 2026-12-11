extern int D_0042BD20;
extern int D_002FDDE0;
extern int D_00343A80;

extern void func_00297DC8();
extern void func_001016B8();

int *func_00297D78(void) {
    int *p = &D_0042BD20;
    if (!*p) {
        func_00297DC8();
        func_001016B8(p, &D_002FDDE0, (int *)((char *)&D_00343A80 + 8));
    }
    return p;
}
