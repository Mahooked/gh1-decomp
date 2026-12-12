extern int func_00235CA8();
extern int func_00241328();
extern int func_001CD610();

int func_001D5000(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int loc_FFFFFFE0;
    int v0;
    int v2;
    v0 = func_00235CA8((*((int *)(char *)((p2 + 0x0))) + 0x10), p2, p2, p3);
    func_00241328(&loc_FFFFFFD0, v0);
    v2 = func_001CD610(loc_FFFFFFD0, 0x1);
    *((int *)(char *)((v2 + 0x14))) = ((int)(*((int *)(char *)((v2 + 0x14)))) ^ 0x1);
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
