extern int func_00126008();
extern int func_001256B8();
extern int func_001313C8();

int func_001256F0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    int v2;
    v0 = func_00126008((p0 + 0x11C), (((int)(p1) ^ *((int *)(char *)((p0 + 0x138)))) ? p1 : (p1 + (-0x1))), p2, p3);
    v1 = func_001256B8(p0, v0);
    v2 = func_001313C8(*((int *)(char *)(((*((int *)(char *)((p0 + 0x19C))) + (p1 << 0x2)) + 0x0))), *((int *)(char *)((p0 + 0x118))), v1);
    return v2;
}
