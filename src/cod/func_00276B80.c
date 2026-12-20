void func_00276B80(void)
{
    register int v1 asm("$3") = -0x1A;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
