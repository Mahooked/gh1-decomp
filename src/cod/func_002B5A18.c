void func_002B5A18(float *p, float x)
{
    register float a asm("$f2") = p[1];
    register float b asm("$f1") = p[2];
    register float r asm("$f0");

    r = x;
    r -= a;
    r *= b;
    r += a;
    p[1] = r;
}
