void func_00277020(void)
{
    register int v1 asm("$3") = 0x60;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
