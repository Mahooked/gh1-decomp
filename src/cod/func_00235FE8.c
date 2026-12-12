extern int func_0023F630();
extern int func_0022E190();
extern char D_00331B98[];

int func_00235FE8(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int v0;
    int v1;
    v0 = func_0023F630(0x10, 0x10, ((int)&D_00331B98), p3);
    v1 = func_0022E190(v0, p1);
    *((int *)(char *)((p0 + 0x0))) = v1;
    *((int *)(char *)((p0 + 0x4))) = 0x12;
    return p0;
}
