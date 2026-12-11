extern int D_42E348;
extern int D_0033CE48;
extern int D_42E358;

extern void func_002E2478();
extern void func_001016B8();

int *func_002E2428(void) {
    int *p = &D_42E348;
    if (!*p) {
        func_002E2478();
        func_001016B8(p, &D_0033CE48, &D_42E358);
    }
    return p;
}
