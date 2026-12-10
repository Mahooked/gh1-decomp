int func_00288638(int *p, int i) {
    register int base asm("$3") = p[1];
    register int off asm("$5") = i * 12;
    return *(int *)(base + off + 4);
}
