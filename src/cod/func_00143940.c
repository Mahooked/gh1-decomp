extern int func_00235C48();
extern int func_00143A68();

int func_00143940(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    int s1;
    int s2;
    s0 = p1;
    s1 = p0;
    s2 = p2;
    if ((*((int *)(char *)((s0 + 0x34))) == 0x0)) goto L_19;
    v0 = func_00235C48((*((int *)(char *)((*((int *)(char *)((s2 + 0x0))) + 0x0))) + 0x20), *((int *)(char *)((s2 + 0x0))));
    if ((v0 != *((int *)(char *)((*((int *)(char *)((s0 + 0x34))) + 0x2C))))) goto L_1A;
    v1 = func_00235C48((*((int *)(char *)((*((int *)(char *)((s2 + 0x0))) + 0x0))) + 0x10), *((int *)(char *)((s2 + 0x0))));
    func_00143A68(s0, v1);
L_19:
L_1A:
    *((int *)(char *)((s1 + 0x4))) = 0x6;
    *((int *)(char *)((s1 + 0x0))) = 0x0;
    return s1;
}
