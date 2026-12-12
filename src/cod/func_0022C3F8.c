extern int func_0023B720();
extern int func_0022B7C8();
extern int func_00221830();
extern int func_00222D18();
extern int func_00241328();
extern int func_00224270();
extern int func_0022BFB8();
extern char D_002F1E8C[];
extern char D_00330B40[];

int func_0022C3F8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int loc_FFFFFFE0;
    int v0;
    int v1;
    int v5;
    int v6;
    v0 = func_0023B720(0x54, p1, p2, p3);
    v1 = func_0022B7C8(v0);
    *((int *)((int)&D_002F1E8C)) = v1;
    func_00221830(v1);
    func_00222D18(*((int *)((int)&D_002F1E8C)));
    func_00241328(&loc_FFFFFFD0, ((int)&D_00330B40));
    v5 = func_00224270(loc_FFFFFFD0);
    v6 = func_0022BFB8(v5);
    return v6;
}
