extern int D_0042CD18;
extern int D_00311B50;
extern int D_0042CD68;

extern void func_002AAB08();
extern void func_001016B8();

int *func_002AA8F8(void) {
    int *p = &D_0042CD18;
    if (!*p) {
        func_002AAB08();
        func_001016B8(p, &D_00311B50, &D_0042CD68);
    }
    return p;
}
