void func_00276C10(void)
{
    register int v1 asm("$3") = 0x23;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
