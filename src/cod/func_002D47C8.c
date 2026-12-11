extern int D_0042DC70;
extern int D_0032C458;
extern int D_0042DC80;

extern void func_002D4818();
extern void func_001016B8();

int *func_002D47C8(void) {
    int *p = &D_0042DC70;
    if (!*p) {
        func_002D4818();
        func_001016B8(p, &D_0032C458, &D_0042DC80);
    }
    return p;
}
