extern char D_002FFBE0[];

int func_00164E30(int p0) {
    if ((*((int *)(char *)((p0 + 0x8))) == *((int *)((int)&D_002FFBE0)))) goto L_A;
    return (*((int *)(char *)((p0 + 0x4))) ? 0x1 : 0x2);
L_A:
    return 0x0;
}
