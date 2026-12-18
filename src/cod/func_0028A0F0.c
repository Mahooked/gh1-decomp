extern char func_0028A970[];
extern char func_0028A9D8[];
extern char func_0028AA58[];
extern char func_0028AAC0[];

void func_0028A0F0(int *p0, int p1, int p2, int p3) {
    p0[21] = p3;
    ((short*)p0)[6] = (short)p1;
    ((short*)p0)[7] = (short)p2;
    p0[8] = (int)&func_0028A970;
    p0[9] = (int)&func_0028A9D8;
    p0[10] = (int)&func_0028AA58;
    p0[11] = (int)&func_0028AAC0;
    p0[1] = 0;
    p0[2] = 0;
    p0[4] = 0;
    p0[6] = 0;
    p0[7] = p0;
    p0[0] = 0;
}
