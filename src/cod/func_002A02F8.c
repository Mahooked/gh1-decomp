extern int D_0042C6A8;
extern int D_003081D0;
extern int D_00343BD0;

extern void func_002A03D8();
extern void func_001016B8();

int *func_002A02F8(void) {
    int *p = &D_0042C6A8;
    if (!*p) {
        func_002A03D8();
        func_001016B8(p, &D_003081D0, &D_00343BD0);
    }
    return p;
}
