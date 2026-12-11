extern int func_00289938();
extern int func_0018EC68();

int func_0018EC28(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    *((int *)(char *)((p0 + 0x8))) = p1;
    v0 = func_00289938(p1);
    *((int *)(char *)((p0 + 0x10))) = 0x0;
    *((int *)(char *)((p0 + 0xC))) = v0;
    v1 = func_0018EC68(p0);
    return v1;
}
