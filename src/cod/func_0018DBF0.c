extern int func_0023B720();
extern int func_0018FD58();

int func_0018DBF0(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    v0 = func_0023B720(0x110);
    v1 = func_0018FD58(v0, p1, p2);
    *((int *)(char *)((p1 + 0xE8))) = v1;
    *((int *)(char *)((p0 + 0x0))) = 0x0;
    *((int *)(char *)((p0 + 0x4))) = 0x0;
    return p0;
}
