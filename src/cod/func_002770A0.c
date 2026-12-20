void func_002770A0(void)
{
    register int v1 asm("$3") = -0x6A;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
