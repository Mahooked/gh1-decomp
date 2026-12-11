extern int D_0042CCE8;
extern int D_00311AD0;
extern int D_0042CD08;

extern void func_002AA8A8();
extern void func_001016B8();

int *func_002AA808(void) {
    int *p = &D_0042CCE8;
    if (!*p) {
        func_002AA8A8();
        func_001016B8(p, &D_00311AD0, &D_0042CD08);
    }
    return p;
}
