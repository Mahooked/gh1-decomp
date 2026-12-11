extern int D_0042D500;
extern int D_00322CF0;
extern int D_0042D580;

extern void func_002C0D48();
extern void func_001016B8();

int *func_002C0998(void) {
    int *p = &D_0042D500;
    if (!*p) {
        func_002C0D48();
        func_001016B8(p, &D_00322CF0, &D_0042D580);
    }
    return p;
}
