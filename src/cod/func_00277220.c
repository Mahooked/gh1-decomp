void func_00277220(void)
{
    register int v1 asm("$3") = 0x7D;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
