extern int D_42E458;
extern int D_0033E1B8;
extern int D_42E470;

extern void func_002E3380();
extern void func_001016B8();

int *func_002E32F0(void) {
    int *p = &D_42E458;
    if (!*p) {
        func_002E3380();
        func_001016B8(p, &D_0033E1B8, &D_42E470);
    }
    return p;
}
