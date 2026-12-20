void func_00276F00(void)
{
    register int v1 asm("$3") = 0x52;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
