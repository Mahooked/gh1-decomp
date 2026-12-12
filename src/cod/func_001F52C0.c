extern char D_002F1D78[];
extern char D_00368F48[];

void func_001F52C0(int p0, int p1) {
    if ((p1 == 0xFFFF)) {
        if (p0) {
            *((int *)((int)&D_00368F48)) = *((int *)((int)&D_002F1D78));
        }
    }
}
