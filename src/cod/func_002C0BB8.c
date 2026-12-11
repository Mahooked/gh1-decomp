extern int D_0042D4B0;
extern int D_00322C18;
extern int D_0042D540;

extern void func_002C0E38();
extern void func_001016B8();

int *func_002C0BB8(void) {
    int *p = &D_0042D4B0;
    if (!*p) {
        func_002C0E38();
        func_001016B8(p, &D_00322C18, &D_0042D540);
    }
    return p;
}
