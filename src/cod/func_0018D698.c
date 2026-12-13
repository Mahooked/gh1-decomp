extern int func_00195E10();
extern int func_0018FFC8();
extern char D_004220D4[];

void func_0018D698(int p0, int p1, int p2, int p3) {
    int ph_a1;
    int s0;
    s0 = p0;
    if ((*((int *)(char *)((s0 + 0xE4))) == 0x0)) {
        goto L_F;
    }
    ph_a1 = *((int *)(char *)((s0 + 0x14)));
    if ((*((int *)(char *)((s0 + 0x14))) != 0x0)) goto L_C;
    ph_a1 = *((int *)(char *)((*((int *)((int)&D_004220D4)) + (-0x4))));
L_C:
    func_00195E10(*((int *)(char *)((s0 + 0xE4))), ph_a1, p2, p3);
L_F:
    if ((*((int *)(char *)((s0 + 0xE8))) == 0x0)) goto L_14;
    func_0018FFC8(*((int *)(char *)((s0 + 0xE8))));
L_14:
    return;
}
