extern char D_002F1D78[];
extern char D_003688C8[];

void func_001BAFF0(int p0, int p1) {
    if ((p1 == 0xFFFF)) {
        if (p0) {
            *((int *)((int)&D_003688C8)) = *((int *)((int)&D_002F1D78));
        }
    }
}
