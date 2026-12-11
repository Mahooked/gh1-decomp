extern int D_0042D370;
extern int D_00320C18;
extern int D_00320C28;

extern void func_002B55C0();
extern void func_00100B18();

int *func_002B80E8(void) {
    int *p = &D_0042D370;
    if (!*p) {
        func_002B55C0();
        func_00100B18(p, &D_00320C18, &D_00320C28, 1);
    }
    return p;
}
