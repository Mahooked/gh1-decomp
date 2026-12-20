void func_00276C20(void)
{
    register int v1 asm("$3") = 0x24;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
