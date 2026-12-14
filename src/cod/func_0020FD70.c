extern int func_00213DE0();
extern char D_002F1D10[];

float func_0020FD70(int p0, int p1, int p2, int p3) {
    int v0;
    int s0;
    s0 = p0;
    v0 = ((int (*)())(*((int *)(char *)((*((int *)(char *)((s0 + 0x4))) + 0x24)))))((s0 + *((short *)(char *)((*((int *)(char *)((s0 + 0x4))) + 0x20)))), p1, p2, p3);
    if ((v0 == 0x0)) goto L_10;
    func_00213DE0(*((int *)((int)&D_002F1D10)), *((unsigned char *)(char *)((s0 + 0x18))), *((unsigned char *)(char *)((s0 + 0x14))), 0x40);
L_10:
    *((float *)(char *)((s0 + 0x10))) = -1.0f;
    return -1.0f;
}
