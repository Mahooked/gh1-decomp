extern int D_0042C588;
extern int D_00306B38;
extern int D_0042C5A8;

extern void func_0029DDC8();
extern void func_001016B8();

int *func_0029DD28(void) {
    int *p = &D_0042C588;
    if (!*p) {
        func_0029DDC8();
        func_001016B8(p, &D_00306B38, &D_0042C5A8);
    }
    return p;
}
