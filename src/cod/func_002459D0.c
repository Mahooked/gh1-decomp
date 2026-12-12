extern char D_002F1FCC[];
extern char D_002F1FD0[];
extern char D_002F1FD4[];
extern char D_002F1FD8[];
extern char D_002F1FDC[];

void func_002459D0(int p0, int p1, float q0, float q1, float q2) {
    *((float *)((int)&D_002F1FCC)) = q0;
    *((float *)((int)&D_002F1FD0)) = q1;
    *((int *)((int)&D_002F1FD4)) = p0;
    *((int *)((int)&D_002F1FD8)) = p1;
    *((float *)((int)&D_002F1FDC)) = q2;
}
