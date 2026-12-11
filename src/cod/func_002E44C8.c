extern int D_42E630;
extern int D_003417F8;
extern int D_00341810;

extern void func_002E4470();
extern void func_00100B18();

int *func_002E44C8(void) {
    int *p = &D_42E630;
    if (!*p) {
        func_002E4470();
        func_00100B18(p, &D_003417F8, &D_00341810, 1);
    }
    return p;
}
