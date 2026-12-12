extern int func_00235C48();
extern int func_0020A320();

int func_0020B3A8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    v0 = func_00235C48((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    v1 = func_0020A320(p1, v0, 0x1);
    *((int *)(char *)((p0 + 0x0))) = v1;
    *((int *)(char *)((p0 + 0x4))) = 0x4;
    return p0;
}
