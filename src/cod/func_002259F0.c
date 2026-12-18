typedef struct { char pad[4]; int field; char rest[0]; } S;
extern S D_0038BF00[];

int func_002259F0(int p0) {
    return D_0038BF00[p0].field;
}
