extern int D_0042CD08;
extern int D_00311B38;
extern int D_00343C98;

extern void func_002AAAC8();
extern void func_001016B8();

int *func_002AA8A8(void) {
    int *p = &D_0042CD08;
    if (!*p) {
        func_002AAAC8();
        func_001016B8(p, &D_00311B38, &D_00343C98);
    }
    return p;
}
