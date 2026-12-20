void func_00276E60(void)
{
    register int v1 asm("$3") = -0x48;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
