extern int D_0042E040;
extern int D_00331100;
extern int D_0042E050;

extern void func_002DCB38();
extern void func_001016B8();

int *func_002DCAE8(void) {
    int *p = &D_0042E040;
    if (!*p) {
        func_002DCB38();
        func_001016B8(p, &D_00331100, &D_0042E050);
    }
    return p;
}
