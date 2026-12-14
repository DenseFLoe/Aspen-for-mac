/* Execute only our own compiler fixtures. No external libraries beyond the ordinary MinGW CRT. */
#include <stdio.h>
typedef unsigned int U;
_Static_assert(sizeof(U)==4,"expected 32-bit unsigned int");
extern U tiers(U), read_zone(void), read_base(void);
extern void apply_base(U);
extern volatile U north, south;
#if SHAPE
struct Rates { U tax; U base; };
#else
struct Rates { U base; U tax; };
#endif
extern volatile struct Rates rates;
int main(void) {
    U x[]={0,1,2,3,4,5,6,7,8,9,31,4294967295u,2147483648u};
    puts("check,x,observed");
    for (U i=0;i<sizeof x/sizeof x[0];i++)
        printf("tiers,%u,%u\n",x[i],tiers(x[i]));
    printf("zone_initial,0,%u\n",read_zone());
    north=41u; south=79u;
    printf("zone_distinct,0,%u\n",read_zone());
    printf("base_initial,0,%u\n",read_base());
    apply_base(109u);
    printf("base_written,0,%u\n",read_base());
    printf("tax_preserved,0,%u\n",rates.tax);
    return 0;
}
