extern int func_00235C48();
extern int func_00193718();
extern int func_00192C98();

int func_00195800(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int v2;
    int s0;
    int s1;
    s0 = p1;
    s1 = p0;
    v0 = func_00235C48((*((int *)(char *)((p2 + 0x0))) + 0x10), p2);
    v1 = func_00193718(s0, v0, 0x1);
    if ((v1 != 0x0)) goto L_14;
    *((int *)(char *)((s1 + 0x4))) = 0x0;
    *((int *)(char *)((s1 + 0x0))) = (-0x1);
    goto L_18;
L_14:
    v2 = func_00192C98(v1, 0x0);
    *((int *)(char *)((s1 + 0x0))) = v2;
    *((int *)(char *)((s1 + 0x4))) = 0x0;
L_18:
    return s1;
}
