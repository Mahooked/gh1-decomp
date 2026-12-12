extern int func_001A48C8();
extern char D_002EDDAC[];
extern char D_002EDDB4[];
extern char D_00364AA0[];
extern char D_00367C4C[];

int func_001A4908(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFF0;
    if ((!(*((int *)((int)&D_002EDDAC))))) {
        func_001A48C8(p0, p1, p2, p3);
    }
    *((signed char *)(char *)((*((int *)((int)&D_002EDDB4)) + 0x0))) = 0x0;
    *((signed char *)((int)&D_00364AA0)) = 0x0;
    *((int *)((int)&D_00367C4C)) = *((int *)((int)&D_002EDDB4));
    return *((int *)((int)&D_002EDDB4));
}
