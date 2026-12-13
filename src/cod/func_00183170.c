extern int func_002AE450();
extern int func_0023F768();
extern int func_002AE3E8();
extern int func_00184118();
extern int func_0023B130();
extern char D_002F9040[];

void func_00183170(int p0, int p1, int p2, int p3) {
    int s0;
    int s1;
    int s2;
    int s3;
    s3 = p0;
    s0 = (s3 + 0x98);
    s1 = p1;
    *((int *)(char *)((s3 + 0x4))) = ((int)&D_002F9040);
    s2 = (s3 + 0x90);
    func_002AE450(s0);
    func_0023F768(0x40, *((int *)(char *)((s0 + 0x4))));
    func_002AE3E8(s2);
    func_0023F768(0xC, *((int *)(char *)((s2 + 0x4))));
    func_00184118(s3, 0x0);
    s1 = ((int)(s1) & 0x1);
    if ((s1 == 0x0)) goto L_20;
    func_0023B130(s3);
L_20:
    return;
}
