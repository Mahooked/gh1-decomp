extern int func_00276090(int);
extern char D_002F4150[];

int func_00276100(int p0, int p1, int p2, int p3) {
    int s0;
    s0 = ((int)&D_002F4150);
    if ((*((signed char *)((int)&D_002F4150)) != 0)) goto L_9;
    func_00276090(p0);
L_9:
    return (*((signed char *)(char *)(s0 + 4)) == 0x54);
}
