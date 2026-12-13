extern float func_002857F0(int, int, int, int);

float func_00285828(int p0, int p1, int p2, int p3) {
    float v0;
    int s0;
    s0 = p0;
    *((int *)(char *)((s0 + 0x104))) = ((int)(*((int *)(char *)((s0 + 0x104)))) ^ 0x1);
    v0 = func_002857F0(p0, p1, p2, p3);
    if ((*((int *)(char *)((s0 + 0x168))) == 0x0)) goto L_14;
    if ((*((int *)(char *)((s0 + 0x16C))) == 0x0)) goto L_14;
    *((int *)(char *)((*((int *)(char *)((s0 + 0x168))) + 0x14))) = *((int *)(char *)((s0 + 0x104)));
    *((int *)(char *)((*((int *)(char *)((s0 + 0x16C))) + 0x14))) = *((int *)(char *)((s0 + 0x104)));
L_14:
    return v0;
}
