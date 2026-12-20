void func_002770C0(void)
{
    register int v1 asm("$3") = 0x6C;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
