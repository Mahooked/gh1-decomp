int func_0021B928(int *p, int i) {
    register int base asm("$3") = p[1];
    register int off asm("$5") = i * 24;
    return *(int *)(base + off + 8);
}
