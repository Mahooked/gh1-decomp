extern int D_0042D820;
extern int D_00328068;
extern int D_00343DF0;

extern void func_002CC8E0();
extern void func_001016B8();

int *func_002CC800(void) {
    int *p = &D_0042D820;
    if (!*p) {
        func_002CC8E0();
        func_001016B8(p, &D_00328068, &D_00343DF0);
    }
    return p;
}
