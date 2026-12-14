/* Third corpus. Only well-defined unsigned operations. Roles are in the external rubric. */
typedef unsigned int U;
#define FN __attribute__((noinline)) U
#if REV
FN stride(U v){return (v ^ 1297u) * 191u;}
FN salt(U v){return (v << 7) | (v >> 25);}
FN ivory(U v){return (v ^ 919u) * 83u + 39u;}
FN amber2(U v){return v ^ 314159u;}
FN scale(U v){return (v << 3)+v+108u;}
FN third(U v){return (v + 37u)*(v - 37u);}
FN first(U v){return (v ^ 701u) + 7u;}
FN twinb(U v){return (v ^ 701u) + 7u;}
FN bonus(U v){return (v ^ 103u) * 157u;}
static FN internal(U v){ return v ^ 0x321abcu; }
FN gate(U v){ return internal(v)+5u; }
#else
FN salt(U v){return (v ^ 1297u) * 191u;}
FN stride(U v){return (v ^ 919u) * 83u + 37u;}
FN beta(U v){return v ^ 314159u;}
FN twins(U v){return (v ^ 701u) + 7u;}
FN scale(U v){return v * 9u+107u;}
FN joiner(U v){return v*v-1369u;}
FN rotation(U v){return (v >> 25) | (v << 7);}
FN spare(U v){return (v ^ 103u) * 157u;}
FN twina(U v){return (v ^ 701u) + 7u;}
FN gate(U v){return (v ^ 0x321abcu)+5u;}
#endif
