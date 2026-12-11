extern int D_0042D240;
extern int D_003234A8;
extern int D_003234B8;

extern void func_002B55C0();
extern void func_00100B18();

int *func_002C1CF8(void) {
    int *p = &D_0042D240;
    if (!*p) {
        func_002B55C0();
        func_00100B18(p, &D_003234A8, &D_003234B8, 1);
    }
    return p;
}
