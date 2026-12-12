extern int func_00235C48();
extern int func_00235DE0();
extern int func_00235C20();
extern int func_00111398();

int func_001116C0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFB0;
    int v0;
    int v1;
    int v2;
    int v3;
    v0 = func_00235C48(*((int *)(char *)((p1 + 0x0))), p1, p2, p3);
    v1 = func_00235DE0((*((int *)(char *)((p1 + 0x0))) + 0x8), p1);
    v2 = func_00235C20((*((int *)(char *)((p1 + 0x0))) + 0x10), p1);
    v3 = func_00111398(p0, v0, v1, v2);
    return v3;
}
