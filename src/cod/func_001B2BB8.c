extern int func_00240128();
extern int func_00240200();
extern int func_00244858();
extern int func_002B5F68();
extern char D_003204B8[];
extern char D_003204C8[];
extern char D_003204D0[];
extern char D_003204E0[];
extern char D_003204F0[];
extern char D_003204F8[];

void func_001B2BB8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v8;
    int v9;
    if ((*((int *)(char *)((p1 + 0x0))) > 0)) {
        func_00240128(p1, ((int)&D_003204B8), p2, p3);
        v1 = func_00240128(p1, ((int)&D_003204C8));
        v2 = func_00240200(v1, *((int *)(char *)((p0 + 0x4))));
        v3 = func_00240128(v2, ((int)&D_003204D0));
        v4 = func_00240200(v3, *((int *)(char *)((p0 + 0x8))));
        v5 = func_00240128(v4, ((int)&D_003204E0));
        v6 = func_00244858(v5, (p0 + 0x10));
        func_00240128(v6, ((int)&D_003204F0));
        v8 = func_00240128(p1, ((int)&D_003204F8));
        v9 = func_002B5F68(v8, (p0 + 0x30));
        func_00240128(v9, ((int)&D_003204F0));
    }
}
