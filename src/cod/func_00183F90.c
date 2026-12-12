extern char D_002F1D78[];
extern char D_00363C78[];

void func_00183F90(int p0, int p1) {
    if ((p1 == 0xFFFF)) {
        if (p0) {
            *((int *)((int)&D_00363C78)) = *((int *)((int)&D_002F1D78));
        }
    }
}
