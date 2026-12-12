extern char D_002F1D78[];
extern char D_00368F98[];

void func_001FAD78(int p0, int p1) {
    if ((p1 == 0xFFFF)) {
        if (p0) {
            *((int *)((int)&D_00368F98)) = *((int *)((int)&D_002F1D78));
        }
    }
}
