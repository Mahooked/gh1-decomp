extern int D_0042D400;
extern int D_00321818;
extern int D_00321828;

extern void func_002C5320();
extern void func_00100B18();

int *func_002BA1A8(void) {
    int *p = &D_0042D400;
    if (!*p) {
        func_002C5320();
        func_00100B18(p, &D_00321818, &D_00321828, 1);
    }
    return p;
}
