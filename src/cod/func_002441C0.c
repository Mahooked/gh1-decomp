extern int func_0023FF08();
extern int func_00240128();
extern char D_00335DF0[];
extern char D_00335DF8[];
extern char D_00335E08[];

int func_002441C0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    int v0;
    int v1;
    int v2;
    int v4;
    int v5;
    int v6;
    int v7;
    v0 = func_0023FF08(p1, *((int *)(char *)((p0 + 0x14))), p2, p3);
    v1 = func_00240128(v0, ((int)&D_00335DF0));
    v2 = func_0023FF08(v1, *((int *)(char *)((p0 + 0x0))));
    func_00240128(v2, ((int)&D_00335DF8));
    v4 = func_0023FF08(p1, (*((int *)(char *)((p0 + 0xC))) - *((int *)(char *)((p0 + 0x4)))));
    v5 = func_00240128(v4, ((int)&D_00335DF0));
    v6 = func_0023FF08(v5, (*((int *)(char *)((p0 + 0x8))) - *((int *)(char *)((p0 + 0x4)))));
    v7 = func_00240128(v6, ((int)&D_00335E08));
    return v7;
}
