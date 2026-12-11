extern int D_0042CC98;
extern int D_003119C8;
extern int D_00343A90;

extern void func_002DDE98();
extern void func_00100B40();

int *func_002AA678(void) {
    int *p = &D_0042CC98;
    if (!*p) {
        func_002DDE98();
        func_00100B40(p, &D_003119C8, &D_00343A90);
    }
    return p;
}
