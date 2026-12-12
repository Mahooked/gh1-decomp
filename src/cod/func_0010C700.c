extern int func_00241328();
extern int func_00230B68();
extern int func_0017A978();
extern int func_00167FE0();
extern int func_00281AD8();
extern char D_002FFCC8[];
extern char D_00363748[];
extern char D_0042B9F8[];
extern char func_00299298[];

int func_0010C700(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFE0;
    int loc_FFFFFFF0;
    int v4;
    func_00241328(&loc_FFFFFFE0, ((int)&D_002FFCC8), p2, p3);
    func_00230B68(loc_FFFFFFE0, ((int)&func_00299298));
    func_0017A978();
    func_00167FE0(((int)&D_00363748));
    v4 = func_00281AD8(((int)&D_0042B9F8));
    return v4;
}
