extern int func_00240128();
extern int func_0023FFE0();
extern int func_0023FF78();
extern int func_00240048();
extern int func_001AE140();
extern int func_0023FF08();
extern char D_00320028[];
extern char D_00320038[];
extern char D_00320048[];
extern char D_00320058[];
extern char D_00320060[];
extern char D_00320070[];

int func_001B0D98(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v2;
    int v4;
    int v6;
    int v8;
    int v10;
    int v11;
    int v12;
    v0 = func_00240128(p1, ((int)&D_00320028), p2, p3);
    func_0023FFE0(v0, *((unsigned short *)(char *)((p0 + 0x0))));
    v2 = func_00240128(p1, ((int)&D_00320038));
    func_0023FFE0(v2, *((unsigned short *)(char *)((p0 + 0x2))));
    v4 = func_00240128(p1, ((int)&D_00320048));
    func_0023FFE0(v4, *((unsigned short *)(char *)((p0 + 0x4))));
    v6 = func_00240128(p1, ((int)&D_00320058));
    func_0023FF78(v6, *((unsigned char *)(char *)((p0 + 0x6))));
    v8 = func_00240128(p1, ((int)&D_00320060));
    func_00240048(v8, *((int *)(char *)((p0 + 0x8))));
    v10 = func_00240128(p1, ((int)&D_00320070));
    v11 = func_001AE140(p0);
    v12 = func_0023FF08(v10, v11);
    return v12;
}
