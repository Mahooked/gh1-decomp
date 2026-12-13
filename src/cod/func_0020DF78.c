extern char D_002F1CD8[];
extern char D_002F1CE4[];
extern char D_002F1CE8[];
extern char D_002F1CF0[];

int func_0020DF78() {
    if ((*((int *)((int)&D_002F1CD8)) != 0x0)) goto L_6;
    return 0x1;
L_6:
    if ((*((int *)((int)&D_002F1CE4)) != 0x0)) goto L_B;
    return 0x0;
L_B:
    if ((*((int *)((int)&D_002F1CE8)) == 0x0)) goto L_13;
    return (0x00030D3F < *((int *)((int)&D_002F1CF0)));
L_13:
    return 0x1;
}
