extern int D_42E670;
extern int D_003424C8;
extern int D_00343FF0;

extern void func_002E49D0();
extern void func_001016B8();

int *func_002E4910(void) {
    int *p = &D_42E670;
    if (!*p) {
        func_002E49D0();
        func_001016B8(p, &D_003424C8, &D_00343FF0);
    }
    return p;
}
