extern int func_0021E9E8();
extern int func_002441C0();
extern int func_00244128();
extern int func_0021EA98();
extern char D_002F1FC4[];
extern char D_00335458[];
extern char D_00389848[];

int func_002413D0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    func_0021E9E8(((int)&D_00389848), ((int)&D_00335458), 0x1, p3);
    func_002441C0(*((int *)((int)&D_002F1FC4)), ((int)&D_00389848));
    func_00244128(*((int *)((int)&D_002F1FC4)), ((int)&D_00389848));
    func_0021EA98(((int)&D_00389848));
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
