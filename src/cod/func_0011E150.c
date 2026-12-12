extern int func_00241328();
extern int func_0022D888();
extern char D_00302EA8[];
extern char D_00344918[];
extern char D_0034491C[];

int func_0011E150(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v1;
    int v2;
    if ((!(*((int *)((int)&D_0034491C))))) {
        func_00241328(((int)&D_00344918), ((int)&D_00302EA8));
        *((int *)((int)&D_0034491C)) = 0x1;
    }
    v1 = func_0022D888(*((int *)(char *)((p0 + 0xC))), *((int *)((int)&D_00344918)), 0x1);
    v2 = func_0022D888(v1, *((int *)(char *)((p0 + 0x4))), 0x1);
    return v2;
}
