extern int func_002EB7C8();
extern int func_002EB808();
extern char D_002EDCB0[];

void func_002EB978(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int v1;
    func_002EB7C8(p1);
    v1 = func_002EB808(p0, p1, p2, p3);
    *((int *)(char *)((*((int *)(char *)((((p1 << 0x2) + ((int)&D_002EDCB0)) + 0x0))) + 0x0))) = v1;
}
