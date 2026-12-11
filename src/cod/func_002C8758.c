extern int D_0042D760;
extern int D_00326CE0;
extern int D_00326CF0;

extern void func_002B55C0();
extern void func_00100B18();

int *func_002C8758(void) {
    int *p = &D_0042D760;
    if (!*p) {
        func_002B55C0();
        func_00100B18(p, &D_00326CE0, &D_00326CF0, 1);
    }
    return p;
}
