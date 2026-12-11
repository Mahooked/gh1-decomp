extern int D_0042D0C0;
extern int D_00317B00;
extern int D_00343D28;

extern void func_002B1AD8();
extern void func_00100B40();

int *func_002B16A8(void) {
    int *p = &D_0042D0C0;
    if (!*p) {
        func_002B1AD8();
        func_00100B40(p, &D_00317B00, &D_00343D28);
    }
    return p;
}
