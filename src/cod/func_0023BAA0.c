extern int func_0023B7C0();
extern int func_0023C7B0();
extern int func_0023F700();
extern int func_0023B870();
extern int func_0023C500();
extern char D_002F1EFC[];
extern char D_00333E38[];
extern char D_00333E48[];
extern char D_00389848[];

void func_0023BAA0(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFC0;
    if (*((int *)((int)&D_002F1EFC))) {
        func_0023B7C0(((int)&D_00333E38));
        func_0023C7B0(*((int *)((int)&D_002F1EFC)), p0, ((int)&D_00389848));
        func_0023F700(((int)&D_00389848));
        func_0023B870();
        func_0023B7C0(((int)&D_00333E48));
        func_0023C500(*((int *)((int)&D_002F1EFC)), ((int)&D_00389848));
        func_0023B870();
    }
}
