extern int D_0042D620;
extern int D_00324910;
extern int D_0042D650;

extern void func_002C4568();
extern void func_001016B8();

int *func_002C4478(void) {
    int *p = &D_0042D620;
    if (!*p) {
        func_002C4568();
        func_001016B8(p, &D_00324910, &D_0042D650);
    }
    return p;
}
