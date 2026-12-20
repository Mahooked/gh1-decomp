void func_00276C40(void)
{
    register int v1 asm("$3") = -0x26;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
