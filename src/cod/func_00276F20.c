void func_00276F20(void)
{
    register int v1 asm("$3") = 0x54;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
