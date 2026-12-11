extern int D_0042BD00;
extern int D_00303228;
extern int D_0042BD38;

extern void func_0029B810();
extern void func_001016B8();

int *func_0029B5E8(void) {
    int *p = &D_0042BD00;
    if (!*p) {
        func_0029B810();
        func_001016B8(p, &D_00303228, &D_0042BD38);
    }
    return p;
}
