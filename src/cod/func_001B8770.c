void func_001B8770(float *a, float *b, float *o) {
    register float b1 asm("$f4") = *(volatile float *)&b[1];
    register float a0 asm("$f1") = *(volatile float *)&a[0];
    register float b0 asm("$f2") = *(volatile float *)&b[0];
    register float a2 asm("$f0") = *(volatile float *)&a[2];
    register float a1 asm("$f3") = *(volatile float *)&a[1];

    a0 = a0 + b0;
    a2 = a2 + b1;
    o[1] = a1;
    o[0] = a0;
    o[2] = a2;
}
