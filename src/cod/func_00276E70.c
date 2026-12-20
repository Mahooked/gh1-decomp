void func_00276E70(void)
{
    register int v1 asm("$3") = 0x49;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
