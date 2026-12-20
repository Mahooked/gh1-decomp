void func_00276C60(void)
{
    register int v1 asm("$3") = 0x28;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
