extern int D_0042DC20;
extern int D_0032BCE0;
extern int D_00343E58;

extern void func_002D3058();
extern void func_001016B8();

int *func_002D3008(void) {
    int *p = &D_0042DC20;
    if (!*p) {
        func_002D3058();
        func_001016B8(p, &D_0032BCE0, &D_00343E58);
    }
    return p;
}
