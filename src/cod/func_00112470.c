extern int func_00213738(int, float);
extern char D_002EDB68[];

void func_00112470(int p0, int p1, int p2, int p3) {
    if ((*((int *)(char *)((p0 + 0x14))) == 0x0)) goto L_D;
    func_00213738(*((int *)(char *)((p0 + 0x14))), ((*((float *)(char *)((p0 + 0x8))) * *((float *)(char *)((p0 + 0xC)))) * *((float *)(char *)((*((int *)((int)&D_002EDB68)) + 0x18)))));
L_D:
    return;
}
