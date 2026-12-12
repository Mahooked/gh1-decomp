extern int func_00240128();
extern int func_002441C0();
extern char D_002F1FC4[];
extern char D_00335468[];
extern char D_00389848[];

int func_00241450(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    func_00240128(((int)&D_00389848), ((int)&D_00335468), p2, p3);
    func_002441C0(*((int *)((int)&D_002F1FC4)), ((int)&D_00389848));
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
