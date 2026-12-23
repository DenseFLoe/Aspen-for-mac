// Hidden C++ exception states: #wind=3
void __fastcall sub_1802F0790(__int64 a1)
{
  *(_QWORD *)a1 = &ThreadObject::`vftable';
  if ( (unsigned __int8)sub_1802F0D60(a1) != 0 )
    sub_1802F1710(a1);
  if ( *(_QWORD *)(a1 + 64) != 0 )
    sub_1802F0B70(a1);
  Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((HANDLE *)(a1 + 80));
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((HANDLE *)(a1 + 56));
  sub_1802F0750((struct _RTL_CRITICAL_SECTION *)(a1 + 16));
}
