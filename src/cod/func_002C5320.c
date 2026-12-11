extern int D_0042C248;
extern int D_00325878;
extern int D_00325890;

extern void func_002C2858();
extern void func_00100B18();

int *func_002C5320(void) {
    int *p = &D_0042C248;
    if (!*p) {
        func_002C2858();
        func_00100B18(p, &D_00325878, &D_00325890, 1);
    }
    return p;
}
