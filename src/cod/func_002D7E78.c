extern int D_0042DCD0;
extern int D_0032C710;
extern int D_00343E90;

extern void func_002D8028();
extern void func_001016B8();

int *func_002D7E78(void) {
    int *p = &D_0042DCD0;
    if (!*p) {
        func_002D8028();
        func_001016B8(p, &D_0032C710, &D_00343E90);
    }
    return p;
}
