
int func_002DA140(int p0, int p1) {
    *((int *)(char *)((p0 + 0x10))) = (*((int *)(char *)((p0 + 0x14))) + p1);
    return ((*((int *)(char *)((p0 + 0x14))) + p1) - *((int *)(char *)((p0 + 0x14))));
}
