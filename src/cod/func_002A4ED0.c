extern int D_0042CA78;
extern int D_0030DDC0;
extern int D_0042CAA8;

extern void func_002A4FB0();
extern void func_001016B8();

int *func_002A4ED0(void) {
    int *p = &D_0042CA78;
    if (!*p) {
        func_002A4FB0();
        func_001016B8(p, &D_0030DDC0, &D_0042CAA8);
    }
    return p;
}
