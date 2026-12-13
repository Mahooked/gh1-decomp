extern int func_00235C48();
extern int func_00143A68();

int func_001439D0(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    int s1;
    int s2;
    s0 = p1;
    s1 = p0;
    s2 = 0x0;
    v0 = func_00235C48((*((int *)(char *)((*((int *)(char *)((p2 + 0x0))) + 0x0))) + 0x10), *((int *)(char *)((p2 + 0x0))));
    if ((v0 != *((int *)(char *)((s0 + 0x24))))) goto L_15;
    if ((*((int *)(char *)((s0 + 0x34))) == 0x0)) goto L_15;
    s2 = ((unsigned int)0x0 < (unsigned int)*((int *)(char *)((*((int *)(char *)((s0 + 0x34))) + 0x78))));
L_15:
    if ((s2 == 0x0)) goto L_1B;
    func_00143A68(s0, *((int *)(char *)((*((int *)(char *)((*((int *)(char *)((s0 + 0x34))) + 0x78))) + 0x8))));
L_1B:
    *((int *)(char *)((s1 + 0x4))) = 0x6;
    *((int *)(char *)((s1 + 0x0))) = 0x0;
    return s1;
}
