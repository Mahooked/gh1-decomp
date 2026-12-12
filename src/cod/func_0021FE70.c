extern char D_002FC7E8[];

int func_0021FE70(int p0, int p1) {
    *((int *)(char *)((p0 + 0x4))) = p1;
    *((int *)(char *)((p0 + 0x8))) = 0x0;
    *((int *)(char *)((p0 + 0x0))) = ((int)&D_002FC7E8);
    *((int *)(char *)((p0 + 0xC))) = 0x0;
    *((int *)(char *)((p0 + 0x10))) = *((int *)(char *)((p1 + 0x18)));
    *((int *)(char *)((p0 + 0x14))) = *((int *)(char *)((p1 + 0x18)));
    *((int *)(char *)((p0 + 0x18))) = *((int *)(char *)((p1 + 0x20)));
    *((int *)(char *)((p1 + 0x24))) = (*((int *)(char *)((p1 + 0x24))) + 0x1);
    return p0;
}
