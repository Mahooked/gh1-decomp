extern int D_0042C2C8;
extern int D_00303CE0;
extern int D_00343B58;

extern void func_0029BD80();
extern void func_001016B8();

int *func_0029BD30(void) {
    int *p = &D_0042C2C8;
    if (!*p) {
        func_0029BD80();
        func_001016B8(p, &D_00303CE0, &D_00343B58);
    }
    return p;
}
