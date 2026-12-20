extern int D_002F1EE4;
extern int D_00422080[];

void func_0023AA08(int v)
{
    register int i asm("$5") = D_002F1EE4;
    register int base asm("$3") = (int)D_00422080;
    register int idx asm("$2") = i * 4;
    int ni = i + 1;

    *(int *)(base + idx) = v;
    D_002F1EE4 = ni;
}
