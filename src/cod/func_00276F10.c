void func_00276F10(void)
{
    register int v1 asm("$3") = -0x53;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
