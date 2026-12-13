extern int func_001C45E8();

void func_00203A40(int p0, int p1, int p2, int p3) {
    if ((p1 == 0x0)) goto L_9;
    func_001C45E8(*((int *)(char *)((p0 + 0x5C))), *((int *)(char *)((*((int *)(char *)((p0 + 0x18))) + 0x8))), p2, p3);
    goto L_E;
L_9:
    func_001C45E8(*((int *)(char *)((p0 + 0x5C))), *((int *)(char *)((*((int *)(char *)((p0 + 0x18))) + 0x4))), p2, p3);
L_E:
    return;
}
