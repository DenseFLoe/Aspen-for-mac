#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>
#include <stdlib.h>
typedef struct { const unsigned char *start,*ref; size_t bytes; } Range;
#include "ranges.inc"
static FILE *pages;
static DWORD queried,policy,err,pageSize;
static void start_pages(void) {
    SYSTEM_INFO sys={0};
    GetSystemInfo(&sys);
    pageSize=sys.dwPageSize;
    PROCESS_MITIGATION_USER_SHADOW_STACK_POLICY p={0};
    queried=GetProcessMitigationPolicy(GetCurrentProcess(),ProcessUserShadowStackPolicy,&p,sizeof p);
    err=queried ? 0 : GetLastError();
    policy=p.Flags;
    pages=fopen(sizeof(void*)==8 ? "regions64.tsv":"regions32.tsv","w");
    if(!pages)exit(4);
    fprintf(pages,"n\tkind\tk\tpageSize\tquery\tpolicy\terr\tflags\tflags1\tmatched\tname\taddr\tlength\tbase\tsize\tstate\tprotect\ttype\tsampledSP\tsampledWord\n");
}
static void log_pages(unsigned n,unsigned k,char kind,const U *q) {
    const int leaf=(kind=='L');
    const Range r=ranges[(leaf?54:0)+k];
    const int match=memcmp(r.start,r.ref,r.bytes)==0;
    const U addr[]={(uintptr_t)r.start,q[5]-sizeof(void *),q[6]};
    const U length[]={4096,sizeof(void*)==8 ? 40:4,1};
    const char *name[]={"code","stack","return"};
    U sp=0,word=0;
#ifdef SAMPLE_SLOT
    sp=q[23]; word=q[22];
#endif
    for (int i=0;i<(leaf?3:1);i++) {
        MEMORY_BASIC_INFORMATION m={0};
        if(VirtualQuery((void *)(uintptr_t)addr[i],&m,sizeof m)!=sizeof m)exit(5);
        fprintf(pages,"%u\t%c\t%u\t%lu\t%lu\t%lu\t%lu\t%llu\t%llu\t%d\t%s\t%llu\t%llu\t%llu\t%llu\t%lu\t%lu\t%lu\t%llu\t%llu\n",
            n,kind,k,pageSize,queried,policy,err,q[leaf?20:8],q[leaf?21:12],match,name[i],addr[i],length[i],
            (U)(uintptr_t)m.BaseAddress,(U)m.RegionSize,m.State,m.Protect,m.Type,sp,word);
    }
}
