extern int D_0042CCA8;
extern int D_00311A08;
extern int D_0042CD28;

extern void func_002AA948();
extern void func_001016B8();

int *func_002AA6C8(void) {
    int *p = &D_0042CCA8;
    if (!*p) {
        func_002AA948();
        func_001016B8(p, &D_00311A08, &D_0042CD28);
    }
    return p;
}
