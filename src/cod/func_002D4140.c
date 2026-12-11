extern int D_0042DC50;
extern int D_0032C218;
extern int D_00343E68;

extern void func_002D41E0();
extern void func_001016B8();

int *func_002D4140(void) {
    int *p = &D_0042DC50;
    if (!*p) {
        func_002D41E0();
        func_001016B8(p, &D_0032C218, &D_00343E68);
    }
    return p;
}
