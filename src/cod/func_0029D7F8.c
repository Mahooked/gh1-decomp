extern int D_0042C508;
extern int D_003060F8;
extern int D_0042C538;

extern void func_0029D8E8();
extern void func_001016B8();

int *func_0029D7F8(void) {
    int *p = &D_0042C508;
    if (!*p) {
        func_0029D8E8();
        func_001016B8(p, &D_003060F8, &D_0042C538);
    }
    return p;
}
