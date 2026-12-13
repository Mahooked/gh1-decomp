extern char D_002EDBEC[];
extern char D_00344E70[];

void func_00142610(int p0, int p1) {
    if ((p1 != 0xFFFF)) goto L_C;
    if ((p0 == 0x0)) goto L_C;
    *((float *)((int)&D_00344E70)) = (*((float *)((int)&D_002EDBEC)) * 0.800000011920929f);
L_C:
    return;
}
