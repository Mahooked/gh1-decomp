extern int D_0042DEC0;
extern int D_0032E480;
extern int D_0042DED0;

extern void func_002DA4F8();
extern void func_001016B8();

int *func_002DA4A8(void) {
    int *p = &D_0042DEC0;
    if (!*p) {
        func_002DA4F8();
        func_001016B8(p, &D_0032E480, &D_0042DED0);
    }
    return p;
}
