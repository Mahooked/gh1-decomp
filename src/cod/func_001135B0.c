extern int func_00241328();
extern int func_00237130();
extern int func_00235C48();
extern char D_00300F00[];

int func_001135B0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int loc_FFFFFFE0;
    int v1;
    int v2;
    func_00241328(&loc_FFFFFFD0, ((int)&D_00300F00), p2, p3);
    v1 = func_00237130(loc_FFFFFFD0);
    v2 = func_00235C48((*((int *)(char *)((v1 + 0x0))) + (*((int *)(char *)((p0 + 0x90))) << 0x3)), v1);
    return v2;
}
