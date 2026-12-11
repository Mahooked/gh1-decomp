extern int D_0042BE28;
extern int D_00313438;
extern int D_0042BE58;

extern void func_002AC478();
extern void func_001016B8();

int *func_002AC428(void) {
    int *p = &D_0042BE28;
    if (!*p) {
        func_002AC478();
        func_001016B8(p, &D_00313438, &D_0042BE58);
    }
    return p;
}
