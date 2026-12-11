extern int D_0042D1F0;
extern int D_00320338;
extern int D_00320340;

extern void func_002C5320();
extern void func_002B64B8();
extern void func_00100B18();

int *func_002B5DB8(void) {
    int *p = &D_0042D1F0;
    if (!*p) {
        func_002C5320();
        func_002B64B8();
        func_00100B18(p, &D_00320338, &D_00320340, 2);
    }
    return p;
}
