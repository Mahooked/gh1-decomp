extern int D_0042DD10;
extern int D_0032CDE8;
extern int D_0042DB90;

extern void func_002D2560();
extern void func_00100B40();

int *func_002D8610(void) {
    int *p = &D_0042DD10;
    if (!*p) {
        func_002D2560();
        func_00100B40(p, &D_0032CDE8, &D_0042DB90);
    }
    return p;
}
