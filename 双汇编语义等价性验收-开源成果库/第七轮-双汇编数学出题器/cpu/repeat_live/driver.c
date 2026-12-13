/* Fixed instruction forms. Only integer data from stdin. */
#ifdef PAGE_EVIDENCE
# define _WIN32_WINNT 0x0A00
#endif
#include <stdint.h>
#include <stdio.h>
#include <limits.h>
#ifdef _WIN64
# define FAST
#else
# define FAST __attribute__((fastcall))
#endif
typedef unsigned long long U;
#ifdef PAGE_EVIDENCE
#ifdef SAMPLE_SLOT
typedef struct { U q[24]; } Slot;
#else
typedef struct { U q[22]; } Slot;
#endif
#include "page.h"
#else
typedef struct { U q[20]; } Slot;
#endif
typedef void (*Probe)(Slot *);
typedef uint32_t (FAST *Leaf)(uint32_t,uint32_t);
#include "forms.inc"
_Static_assert(sizeof(U)==8 && CHAR_BIT==8,"layout");
int main(void) {
    U a,c,d,p,q;
    unsigned index=0;
#ifdef PAGE_EVIDENCE
    start_pages();
#endif
    while(scanf("%llu%llu%llu%llu%llu",&a,&c,&d,&p,&q)==5) {
        for (unsigned k=0; k<sizeof probes/sizeof *probes; k++) {
            Slot s={{a,c,d,p,q}};
            probes[k](&s);
#ifdef PAGE_EVIDENCE
            log_pages(index,k,'P',s.q);
#endif
            printf("P %u %u",index,k);
            for(int i=5;i<13;i++)printf(" %llu",s.q[i]);
            putchar('\n');
        }
        for (unsigned k=0; k<sizeof calls/sizeof *calls; k++) {
            Slot s={{a,c,d,p,q}};
            calls[k](&s);
#ifdef PAGE_EVIDENCE
            log_pages(index,k,'L',s.q);
#endif
            uint32_t direct=leaves[k]((uint32_t)c,(uint32_t)d);
            printf("A %u %u %u",index,k,direct);
            for (int i=5;i<20;i++)printf(" %llu",s.q[i]);
            putchar('\n');
        }
        index++;
    }
#ifdef PAGE_EVIDENCE
    if(fclose(pages)!=0)return 6;
#endif
    return feof(stdin) && index ? 0 : 2;
}
