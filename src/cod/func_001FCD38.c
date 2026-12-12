extern char D_002F1D78[];
extern char D_00368FD0[];

void func_001FCD38(int p0, int p1) {
    if ((p1 == 0xFFFF)) {
        if (p0) {
            *((int *)((int)&D_00368FD0)) = *((int *)((int)&D_002F1D78));
        }
    }
}
