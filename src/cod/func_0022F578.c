extern int func_00235C48();
extern int func_002372F0();
extern int func_00235FB8();

int func_0022F578(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    int s0;
    int s1;
    int s2;
    int s3;
    s0 = p1;
    s2 = p2;
    s3 = p0;
    s1 = *((short *)(char *)((s2 + 0x8)));
    s1 = (s1 < 0x4);
    v0 = func_00235C48((*((int *)(char *)((s2 + 0x0))) + 0x10), s2, p2, p3);
    v1 = func_002372F0(v0, *((int *)(char *)((s0 + 0x8))), s1);
    if ((v1 == 0x0)) goto L_1A;
    func_00235FB8(s3, v1);
    goto L_1E;
L_1A:
    func_00235FB8(s3, (*((int *)(char *)((s2 + 0x0))) + 0x18));
L_1E:
    return s3;
}
