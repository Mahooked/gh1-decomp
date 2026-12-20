void func_00277040(void)
{
    register int v1 asm("$3") = 0x62;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
