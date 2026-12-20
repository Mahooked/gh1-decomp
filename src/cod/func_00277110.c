void func_00277110(void)
{
    register int v1 asm("$3") = -0x70;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
