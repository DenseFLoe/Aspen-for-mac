/* Second self-authored cohort, no common source file with programs.c.
   Identifiers in comments identify source responsibilities for review only. */
typedef unsigned int W;
#define FUNC __attribute__((noinline)) W
#if SIDE
volatile W south=12u, north=12u;
FUNC lake(W x){ return (x^1031u)+59u; }              /* H02 */
FUNC pond(W x){ return x+71u; }                      /* H04 */
FUNC slate(W x){ return ((x&255u)*7u)^607u; }        /* H08 */
FUNC east(W x){ return (x^2371u)*17u+21u; }          /* H05 */
FUNC tile(W x){ return (x^197u)+27u; }               /* H03 */
FUNC pick(W x){ return x+south; }                    /* H10 */
FUNC stone(W x){ return x+71u; }                     /* H06 */
FUNC only_new(W x){ return x^607u; }                 /* HB */
FUNC ridge(W x){ return (x^1201u)+47u; }             /* H01 */
FUNC clay(W x){ return (x+9u)*(x-9u); }              /* H09 */
FUNC phase(W x){ return (x^197u)+31u; }              /* H07 */
FUNC mark(W x){ return x*3u+36u; }                   /* H11 */
#else
volatile W north=12u, south=12u;
FUNC lake(W x){ return (x^1201u)+47u; }              /* H01 */
FUNC ridge(W x){ return (x^1031u)+59u; }             /* H02 */
FUNC tile(W x){ return (x^197u)+25u; }               /* H03 */
FUNC shelf(W x){ return x+71u; }                     /* H04 */
FUNC west(W x){ return (x^2371u)*17u+21u; }          /* H05 */
FUNC frame(W x){ return x+71u; }                     /* H06 */
FUNC period(W x){ return (x^197u)+31u; }             /* H07 */
FUNC mist(W x){ return ((x&255u)*7u)^607u; }         /* H08 */
FUNC soil(W x){ return x*x-81u; }                    /* H09 */
FUNC pick(W x){ return x+north; }                    /* H10 */
FUNC mark(W x){ return x*3u+35u; }                   /* H11 */
FUNC only_old(W x){ return x^607u; }                 /* HA */
#endif
