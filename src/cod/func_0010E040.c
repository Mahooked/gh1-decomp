extern int func_00113658();
extern int func_00241328();
extern int func_0022D888();
extern int func_00235CA8();
extern int func_0010BB48();
extern char D_002EDB88[];
extern char D_00300168[];

int func_0010E040(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int loc_FFFFFFC0;
    int v0;
    int v2;
    int v3;
    int v4;
    v0 = func_00113658(*((int *)((int)&D_002EDB88)), p1, p2, p3);
    func_00241328(&loc_FFFFFFB0, ((int)&D_00300168));
    v2 = func_0022D888(v0, loc_FFFFFFB0, 0x1);
    v3 = func_00235CA8((*((int *)(char *)((v2 + 0x0))) + 0x8), v2);
    v4 = func_0010BB48((p0 + 0x28), v3, *((int *)(char *)((*((int *)((int)&D_002EDB88)) + 0x90))));
    return v4;
}
