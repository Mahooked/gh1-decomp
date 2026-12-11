extern int D_0042DBF0;
extern int D_0032BBC8;
extern int D_0042DC00;

extern void func_002D2D90();
extern void func_001016B8();

int *func_002D2CD0(void) {
    int *p = &D_0042DBF0;
    if (!*p) {
        func_002D2D90();
        func_001016B8(p, &D_0032BBC8, &D_0042DC00);
    }
    return p;
}
