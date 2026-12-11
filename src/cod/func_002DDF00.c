extern int D_42E0B0;
extern int D_00331FD8;
extern int D_42E0C0;

extern void func_002DDF50();
extern void func_001016B8();

int *func_002DDF00(void) {
    int *p = &D_42E0B0;
    if (!*p) {
        func_002DDF50();
        func_001016B8(p, &D_00331FD8, &D_42E0C0);
    }
    return p;
}
