extern char D_002F1D78[];
extern char D_00368F88[];

void func_001F8C58(int p0, int p1) {
    if ((p1 == 0xFFFF)) {
        if (p0) {
            *((int *)((int)&D_00368F88)) = *((int *)((int)&D_002F1D78));
        }
    }
}
