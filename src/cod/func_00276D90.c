void func_00276D90(void)
{
    register int v1 asm("$3") = 0x3B;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
