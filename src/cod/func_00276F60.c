void func_00276F60(void)
{
    register int v1 asm("$3") = -0x58;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
