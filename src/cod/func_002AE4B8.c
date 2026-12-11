extern int D_0042CF20;
extern int D_00314C68;
extern int D_0042CF70;

extern void func_002AE800();
extern void func_00100B40();

int *func_002AE4B8(void) {
    int *p = &D_0042CF20;
    if (!*p) {
        func_002AE800();
        func_00100B40(p, &D_00314C68, &D_0042CF70);
    }
    return p;
}
