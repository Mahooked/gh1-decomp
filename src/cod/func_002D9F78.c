extern int D_0042DE30;
extern int D_0032DF10;
extern int D_0042DE50;

extern void func_002DA018();
extern void func_001016B8();

int *func_002D9F78(void) {
    int *p = &D_0042DE30;
    if (!*p) {
        func_002DA018();
        func_001016B8(p, &D_0032DF10, &D_0042DE50);
    }
    return p;
}
