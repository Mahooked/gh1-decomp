extern int D_0042DDB0;
extern int D_0032D348;
extern int D_00343EC0;

extern void func_002D9A28();
extern void func_001016B8();

int *func_002D9878(void) {
    int *p = &D_0042DDB0;
    if (!*p) {
        func_002D9A28();
        func_001016B8(p, &D_0032D348, &D_00343EC0);
    }
    return p;
}
