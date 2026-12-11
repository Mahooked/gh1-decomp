extern int func_00116C80();
extern int func_0011BDD0();

int func_00117420(int p0, int p1, int p2, int p3) {
    int v0;
    int v1;
    v0 = func_00116C80(p0, p1, p2, p3);
    v1 = func_0011BDD0(v0, *((int *)(char *)((p0 + 0x10))));
    return v1;
}
