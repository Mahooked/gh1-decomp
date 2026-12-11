extern int D_0042CCB8;
extern int D_00311A30;
extern int D_0042CD38;

extern void func_002AA998();
extern void func_001016B8();

int *func_002AA718(void) {
    int *p = &D_0042CCB8;
    if (!*p) {
        func_002AA998();
        func_001016B8(p, &D_00311A30, &D_0042CD38);
    }
    return p;
}
