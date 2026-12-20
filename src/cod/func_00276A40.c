void func_00276A40(void)
{
    register int v1 asm("$3") = 8;
    __asm__ __volatile__("syscall" : : "r"(v1));
}
