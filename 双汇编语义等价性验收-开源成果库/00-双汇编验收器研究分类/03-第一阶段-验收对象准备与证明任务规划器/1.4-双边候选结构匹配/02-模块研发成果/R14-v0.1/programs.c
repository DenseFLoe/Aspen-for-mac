/* R14 original compiler fixtures, ISO C scalar unsigned arithmetic.
 * SHAPE=0 and SHAPE=1 are intentionally distinct source organisations.
 * Reference identity / source role does NOT imply equal observable behaviour.
 */
#ifndef SHAPE
#define SHAPE 0
#endif
typedef unsigned int U;
#define KEEP __attribute__((noinline))

/* L01. Real compiler inlining and one-to-many use of a private helper. */
static U fold_digit(U x) { return ((x << 5) | (x >> 27)) ^ 0x42681005u; }
KEEP U invoice(U x) { return fold_digit(x)+17u; }
KEEP U rebate(U x) { return fold_digit(x+9u)-3u; }

/* L02. Same bytes can implement unrelated source identities. */
KEEP U blue(U v) { return v*33u+7u; }
KEEP U amber(U v) { return v*33u+7u; }
KEEP U simple(U v) { return v+23u; }

/* L03. Split and merge deliberately controlled at the source level. */
#if SHAPE
static KEEP U extra_step(U a) { return (a^0x100129u)*29u; }
KEEP U divide_job(U a) { return extra_step(a)+11u; }
KEEP U combine_job(U a) { return a*5u+(a>>7)+3u; }
#else
KEEP U divide_job(U a) { return (a^0x100129u)*29u+11u; }
static KEEP U old_step(U a) { return a*5u+(a>>7); }
KEEP U combine_job(U a) { return old_step(a)+3u; }
#endif
/* L04. Repartition a calculation among two bodies on each side. */
#if SHAPE
static KEEP U pipe_mid(U a) { return (a+9u)*31u; }
KEEP U pipeline(U a) { return pipe_mid(a)^0x105u; }
#else
static KEEP U pipe_in(U a) { return a+9u; }
KEEP U pipeline(U a) { return (pipe_in(a)*31u)^0x105u; }
#endif

/* L05. Control flow, tail merging, guard placement, loop and vector changes. */
KEEP U choose_fee(U a,U b) {
#if SHAPE
    if (a>=37u) b=7u*b+1u; else b^=a+12u;
    return (b*17u)^(a>>2);
#else
    if (a<37u) { b^=a+12u; return (b*17u)^(a>>2); }
    b=7u*b+1u; return (b*17u)^(a>>2);
#endif
}
KEEP U series(U x) {
    U s=1;
    for(U i=0;i<16u;i++) { s=s*11u+(x^(i*23u)); }
    return s;
}
KEEP U reduce(const U *a,U count) {
    U s=0,i=0; /* Valid array of length count, count <= 4096 for any execution tests. */
#if SHAPE
    for(;i+1u<count;i+=2u) s+=a[i]+a[i+1u];
#endif
    for(;i<count;i++) s+=a[i];
    return s;
}
KEEP U tiers(U a) {
    switch(a) {
    case 0: return invoice(a+8);
    case 1: return rebate(a+9);
    case 2: return simple(a+10);
    case 3: return series(a+11);
    case 4: return choose_fee(a+12,5);
    case 5: return divide_job(a+13);
    case 6: return combine_job(a+14);
    case 7: return pipeline(a+15);
    default: return a;
    }
}

/* L06. Field layout, possibly changed references, and code/data not present on both sides. */
#if SHAPE
struct Rates { U tax; U base; };
volatile struct Rates rates={7u,13u};
#else
struct Rates { U base; U tax; };
volatile struct Rates rates={13u,7u};
#endif
volatile U north=31u;
volatile U south=31u;
KEEP U read_base(void) { return rates.base; }
KEEP U read_zone(void) {
#if SHAPE
    return south;
#else
    return north;
#endif
}
KEEP void apply_base(U x) { rates.base=x; }
#if SHAPE
KEEP U new_title(U x){ return (x^11u)*13u+17u; }
KEEP U right_alone(U x){ return (x*101u)^(x>>3); }
KEEP U uncertain_B(U x){ return x^((x+4u)*57u); }
#else
KEEP U old_title(U x){ return (x^11u)*13u+17u; }
KEEP U left_alone(U x){ return (x*59u)^(x>>6); }
KEEP U uncertain_A(U x){ return x^((x+4u)*57u); }
#endif
