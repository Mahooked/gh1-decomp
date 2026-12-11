extern int D_0042CE38;
extern int D_00313F10;
extern int D_0042CE80;

extern void func_002ADCF0();
extern void func_001016B8();

int *func_002ADBB0(void) {
    int *p = &D_0042CE38;
    if (!*p) {
        func_002ADCF0();
        func_001016B8(p, &D_00313F10, &D_0042CE80);
    }
    return p;
}
