void func_00277070(void)
{
    register int v1 asm("$3") = 0x66;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
