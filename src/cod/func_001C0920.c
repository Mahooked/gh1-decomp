extern char D_002F1D78[];
extern char D_00368960[];

void func_001C0920(int p0, int p1) {
    if ((p1 == 0xFFFF)) {
        if (p0) {
            *((int *)((int)&D_00368960)) = *((int *)((int)&D_002F1D78));
        }
    }
}
