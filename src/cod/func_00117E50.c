extern int func_00241328();
extern int func_00224270();
extern int func_0022D888();
extern int func_0011A490();
extern char D_00301CC8[];

void func_00117E50(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    int v1;
    func_00241328(&loc_FFFFFFC0, ((int)&D_00301CC8));
    v1 = func_00224270(loc_FFFFFFC0);
    func_0022D888(v1, p1, 0x0);
    *((int *)(char *)((p0 + 0x8))) = p1;
    func_0011A490((p0 + 0x14), p1);
}
