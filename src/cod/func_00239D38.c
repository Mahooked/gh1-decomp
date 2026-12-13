extern char D_002F1EE4[];
extern char D_00422080[];

int func_00239D38() {
    if ((*((int *)((int)&D_002F1EE4)) == 0x0)) goto L_A;
    return *((int *)(char *)(((((*((int *)((int)&D_002F1EE4)) + (-0x1)) << 0x2) + ((int)&D_00422080)) + 0x0)));
L_A:
    return (-0x1);
}
