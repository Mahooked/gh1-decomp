extern int func_00235C48();
extern int func_002372F0();

int func_0022F698(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    v0 = func_00235C48((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    v1 = func_002372F0(v0, *((int *)(char *)((p1 + 0x8))), 0x0);
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    *((int *)(char *)((p0 + 0x0))) = ((unsigned int)0x0 < (unsigned int)v1);
    return p0;
}
