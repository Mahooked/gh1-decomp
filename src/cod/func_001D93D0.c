
void func_001D93D0(int p0, int p1, int p2) {
    if ((*((int *)(char *)((p0 + 0x114))) != 0x0)) goto L_6;
    *((int *)(char *)((p1 + 0x0))) = 0x0;
    *((int *)(char *)((p2 + 0x0))) = 0x0;
    return;
L_6:
    *((float *)(char *)((p1 + 0x0))) = *((float *)(char *)((*((int *)(char *)((p0 + 0x100))) + 0x28)));
    *((float *)(char *)((p2 + 0x0))) = (*((float *)(char *)((*((int *)(char *)((p0 + 0x104))) + (-0x18)))) - (*((float *)(char *)((p0 + 0x128))) * *((float *)(char *)((p0 + 0x150)))));
    return;
}
