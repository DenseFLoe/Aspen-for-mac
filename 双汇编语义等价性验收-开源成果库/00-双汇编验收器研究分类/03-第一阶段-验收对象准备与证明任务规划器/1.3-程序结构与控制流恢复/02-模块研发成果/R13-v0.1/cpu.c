/* Windows x64, ordinary arithmetic probes. Catch only the two integer arithmetic exceptions. */
#include <stdint.h>
#include <stdio.h>
#include <excpt.h>
extern uint64_t alcase(uint64_t, uint64_t);
extern uint64_t edxcase(uint64_t, uint64_t);
extern uint64_t ovcase(uint64_t, uint64_t);
typedef uint64_t (*calc)(uint64_t, uint64_t);
static int filter(unsigned long code) {
    return code==0xc0000094UL || code==0xc0000095UL
      ? EXCEPTION_EXECUTE_HANDLER : EXCEPTION_CONTINUE_SEARCH;
}
static __declspec(noinline) void probe(const char *id, calc f, uint64_t x) {
    __try {
        uint64_t y=f(x,x);
        printf("%s,%016llx,normal,%016llx\n",id,(unsigned long long)x,(unsigned long long)y);
    } __except(filter(GetExceptionCode())) {
        printf("%s,%016llx,exception,%08lx\n",id,(unsigned long long)x,(unsigned long)GetExceptionCode());
    }
}
int main(void) {
    uint64_t edx[]={0,1,2,0x7fffffff,0x80000000,0xffffffff,0x100000000ull,0x8000000000000000ull,0xffffffffffffffffull};
    uint64_t ov[]={0,1,2,0x7fffffff,0x80000000,0x80000001,0xffffffff};
    puts("id,x,tag,value");
    for(int i=0;i<256;i++) probe("P352",alcase,i);
    for(unsigned i=0;i<sizeof(edx)/sizeof(*edx);i++) probe("P398",edxcase,edx[i]);
    for(unsigned i=0;i<sizeof(ov)/sizeof(*ov);i++) probe("O4",ovcase,ov[i]);
    return 0;
}
