extern char D_00363798[];

void func_00178978(int p0, int p1) {
    if ((p1 == 0x0)) goto L_B;
    *((int *)(char *)((p0 + 0x34))) = 0x1;
    *((int *)(char *)((p0 + 0x28))) = (0x1 - *((int *)(char *)((p0 + 0x24))));
    *((float *)(char *)((p0 + 0x30))) = *((float *)((int)&D_00363798));
    return;
L_B:
    *((int *)(char *)((p0 + 0x34))) = 0x0;
    return;
}
