extern int func_0017ABA0();
extern int func_0023AF28();
extern int func_0017AB40();
extern char D_00313A38[];

int func_0017CD28(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    v0 = func_0017ABA0((p0 + 0x2C));
    v1 = func_0017ABA0((p0 + 0x70));
    *((int *)(char *)((p0 + 0xD4))) = (v0 + v1);
    v2 = func_0023AF28((v0 + v1), ((int)&D_00313A38), 0x20);
    *((int *)(char *)((p0 + 0xD8))) = v2;
    v3 = func_0017AB40((p0 + 0x2C), v2);
    v4 = func_0017AB40((p0 + 0x70), v3);
    return v4;
}
