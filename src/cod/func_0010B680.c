extern int func_00241328();
extern int func_0022D940();
extern int func_00235DE0();
extern int func_00235C48();
extern char D_002FF908[];
extern char D_002FF928[];

int func_0010B680(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int loc_FFFFFFD0;
    int v1;
    int v2;
    int v3;
    func_00241328(&loc_FFFFFFC0, ((int)&D_002FF908), p2, p3);
    v1 = func_0022D940(*((int *)(char *)((p0 + 0x24))), loc_FFFFFFC0, ((int)&D_002FF928));
    v2 = func_00235DE0((*((int *)(char *)((v1 + 0x0))) + 0x8), v1);
    v3 = func_00235C48((*((int *)(char *)((v2 + 0x0))) + ((p1 + (-0x3)) << 0x3)), v2);
    return v3;
}
