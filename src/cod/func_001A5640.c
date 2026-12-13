extern char D_00368450[];
extern char D_0036845C[];

void func_001A5640(int p0) {
    if ((((unsigned int)(*((int *)((int)&D_00368450)) + (-0x8)) < (unsigned int)0x2) == 0x0)) goto L_A;
    *((int *)(char *)((*((int *)((int)&D_0036845C)) + 0x18))) = ((int)(p0) & 0x3FF0);
    return;
L_A:
    *((int *)(char *)((*((int *)((int)&D_0036845C)) + 0x4))) = p0;
    return;
}
