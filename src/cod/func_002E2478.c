extern int D_42E358;
extern int D_0033CE78;
extern int D_00343F58;

extern void func_002E24C8();
extern void func_001016B8();

int *func_002E2478(void) {
    int *p = &D_42E358;
    if (!*p) {
        func_002E24C8();
        func_001016B8(p, &D_0033CE78, &D_00343F58);
    }
    return p;
}
