extern int func_00241328();
extern char D_0032A520[];
extern char D_00369388[];
extern char D_0036938C[];

int func_0020C588(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    if ((!(*((int *)((int)&D_0036938C))))) {
        func_00241328(((int)&D_00369388), ((int)&D_0032A520));
        *((int *)((int)&D_0036938C)) = 0x1;
    }
    return *((int *)((int)&D_00369388));
}
