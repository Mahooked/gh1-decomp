extern int func_00240128();
extern int func_00235C20();
extern int func_0023FF08();
extern char D_00309CE8[];
extern char D_00309CF0[];

int func_002A2260(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    v0 = func_00240128(p1, ((int)&D_00309CE8), p2, p3);
    v1 = func_00235C20((*((int *)(char *)((*((int *)(char *)((p0 + 0x0))) + 0x0))) + 0x10), *((int *)(char *)((p0 + 0x0))));
    v2 = func_0023FF08(v0, v1);
    v3 = func_00240128(v2, ((int)&D_00309CF0));
    v4 = func_00235C20((*((int *)(char *)((*((int *)(char *)((p0 + 0x0))) + 0x0))) + 0x18), *((int *)(char *)((p0 + 0x0))));
    v5 = func_0023FF08(v3, v4);
    return v5;
}
