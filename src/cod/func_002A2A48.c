extern int D_0042C8C8;
extern int D_0030ABE0;
extern int D_00343C08;

extern void func_002A2A98();
extern void func_001016B8();

int *func_002A2A48(void) {
    int *p = &D_0042C8C8;
    if (!*p) {
        func_002A2A98();
        func_001016B8(p, &D_0030ABE0, &D_00343C08);
    }
    return p;
}
