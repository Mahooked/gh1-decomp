void func_00276D30(void)
{
    register int v1 asm("$3") = 0x35;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
