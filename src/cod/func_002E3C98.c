extern int D_42E540;
extern int D_0033E710;
extern int D_00343AC8;

extern void func_002987C8();
extern void func_001016B8();

int *func_002E3C98(void) {
    int *p = &D_42E540;
    if (!*p) {
        func_002987C8();
        func_001016B8(p, &D_0033E710, &D_00343AC8);
    }
    return p;
}
