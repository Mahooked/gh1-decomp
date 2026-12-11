extern int D_42E4C0;
extern int D_0033E390;
extern int D_00343FB0;

extern void func_002E39A8();
extern void func_001016B8();

int *func_002E3890(void) {
    int *p = &D_42E4C0;
    if (!*p) {
        func_002E39A8();
        func_001016B8(p, &D_0033E390, &D_00343FB0);
    }
    return p;
}
