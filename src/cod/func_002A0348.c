extern int D_0042C6B8;
extern int D_003081E0;
extern int D_00343BD8;

extern void func_002A0418();
extern void func_001016B8();

int *func_002A0348(void) {
    int *p = &D_0042C6B8;
    if (!*p) {
        func_002A0418();
        func_001016B8(p, &D_003081E0, &D_00343BD8);
    }
    return p;
}
