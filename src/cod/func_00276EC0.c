void func_00276EC0(void)
{
    register int v1 asm("$3") = 0x4E;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
