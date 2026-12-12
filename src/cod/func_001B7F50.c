extern char D_002F1D78[];
extern char D_003688B8[];

void func_001B7F50(int p0, int p1) {
    if ((p1 == 0xFFFF)) {
        if (p0) {
            *((int *)((int)&D_003688B8)) = *((int *)((int)&D_002F1D78));
        }
    }
}
