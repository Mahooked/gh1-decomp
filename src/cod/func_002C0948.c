extern int D_0042D4F0;
extern int D_00322CC8;
extern int D_002ECCF8;

extern void func_00101B40();
extern void func_001016B8();

int *func_002C0948(void) {
    int *p = &D_0042D4F0;
    if (!*p) {
        func_00101B40();
        func_001016B8(p, &D_00322CC8, &D_002ECCF8);
    }
    return p;
}
