void func_00276D60(void)
{
    register int v1 asm("$3") = -0x38;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
