
void func_0021B738(int p0, int p1) {
    if ((*((int *)(char *)((p0 + 0x6C))) == 0x0)) {
        goto L_5;
    }
    *((int *)(char *)((*((int *)(char *)((p0 + 0x6C))) + 0x44))) = p1;
    return;
L_5:
    *((int *)(char *)((p0 + 0x150))) = p1;
    *((int *)(char *)((p0 + 0x14C))) = 0x1;
    return;
}
