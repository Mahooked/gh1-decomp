extern int D_0042DFA0;
extern int D_003301F8;
extern int D_0042DFC0;

extern void func_002DC368();
extern void func_001016B8();

int *func_002DC278(void) {
    int *p = &D_0042DFA0;
    if (!*p) {
        func_002DC368();
        func_001016B8(p, &D_003301F8, &D_0042DFC0);
    }
    return p;
}
