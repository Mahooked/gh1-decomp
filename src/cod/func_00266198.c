void func_00266198(float *p, float x) {
    register float c asm("$f0") = 1000.0f;

    __asm__ __volatile__("nop");
    p[1] = c / x;
}
