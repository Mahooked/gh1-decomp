extern int D_0042CDC8;
extern int D_00312B50;
extern int D_00343CD0;

extern void func_002AC120();
extern void func_001016B8();

int *func_002AC080(void) {
    int *p = &D_0042CDC8;
    if (!*p) {
        func_002AC120();
        func_001016B8(p, &D_00312B50, &D_00343CD0);
    }
    return p;
}
