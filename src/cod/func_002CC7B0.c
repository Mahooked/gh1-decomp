extern int D_0042D810;
extern int D_00328020;
extern int D_00343DE8;

extern void func_002CC8A0();
extern void func_001016B8();

int *func_002CC7B0(void) {
    int *p = &D_0042D810;
    if (!*p) {
        func_002CC8A0();
        func_001016B8(p, &D_00328020, &D_00343DE8);
    }
    return p;
}
