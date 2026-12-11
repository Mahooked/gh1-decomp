extern int D_42E620;
extern int D_00341218;
extern int D_42E630;

extern void func_002E44C8();
extern void func_001016B8();

int *func_002E4420(void) {
    int *p = &D_42E620;
    if (!*p) {
        func_002E44C8();
        func_001016B8(p, &D_00341218, &D_42E630);
    }
    return p;
}
