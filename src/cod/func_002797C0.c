
int func_002797C0(int p0) {
    if ((*((int *)(char *)((p0 + 0x0))) == 0x0)) goto L_B;
    if ((*((int *)(char *)((p0 + 0x4))) != *((int *)(char *)((*((int *)(char *)((p0 + 0x0))) + 0x18))))) goto L_B;
    if ((((int)(*((int *)(char *)((*((int *)(char *)((p0 + 0x0))) + 0x10)))) & 0x1) != 0x0)) goto L_D;
L_B:
    return 0x0;
L_D:
    return 0x1;
}
