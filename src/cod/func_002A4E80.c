extern int D_0042CA88;
extern int D_0030DDD0;
extern int D_00343C40;

extern void func_002A4F70();
extern void func_001016B8();

int *func_002A4E80(void) {
    int *p = &D_0042CA88;
    if (!*p) {
        func_002A4F70();
        func_001016B8(p, &D_0030DDD0, &D_00343C40);
    }
    return p;
}
