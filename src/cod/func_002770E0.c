void func_002770E0(void)
{
    register int v1 asm("$3") = 0x6E;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
