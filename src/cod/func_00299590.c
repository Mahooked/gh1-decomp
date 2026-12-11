extern int D_0042C048;
extern int D_00300440;
extern int D_0042BF48;

extern void func_00298838();
extern void func_001016B8();

int *func_00299590(void) {
    int *p = &D_0042C048;
    if (!*p) {
        func_00298838();
        func_001016B8(p, &D_00300440, &D_0042BF48);
    }
    return p;
}
