extern int D_0042BFC8;
extern int D_002FFB00;
extern int D_002ECD00;

extern void func_00101B78();
extern void func_001016B8();

int *func_002990E8(void) {
    int *p = &D_0042BFC8;
    if (!*p) {
        func_00101B78();
        func_001016B8(p, &D_002FFB00, &D_002ECD00);
    }
    return p;
}
