extern int func_00276E90();
extern int func_00276E80();

int func_0027C438(int p0, int p1, int p2, int p3) {
    int loc_FFFFFFD0;
    int loc_FFFFFFD4;
    int loc_FFFFFFE0;
    int loc_FFFFFFF0;
    func_00276E90(&loc_FFFFFFD0, p1, p2, p3);
    loc_FFFFFFD4 = ((int)(((int)(loc_FFFFFFD0) & 0xFFFF1FFF)) | 0x2000);
    func_00276E80(&loc_FFFFFFD4);
    func_00276E90(&loc_FFFFFFD4);
    func_00276E80(&loc_FFFFFFD0);
    return ((unsigned int)((int)(((unsigned int)loc_FFFFFFD4 >> 0xD)) & 0x7) < (unsigned int)0x1);
}
