extern int D_0042C118;
extern int D_003015E8;
extern int D_00343B38;

extern void func_0029A4C0();
extern void func_001016B8();

int *func_0029A470(void) {
    int *p = &D_0042C118;
    if (!*p) {
        func_0029A4C0();
        func_001016B8(p, &D_003015E8, &D_00343B38);
    }
    return p;
}
