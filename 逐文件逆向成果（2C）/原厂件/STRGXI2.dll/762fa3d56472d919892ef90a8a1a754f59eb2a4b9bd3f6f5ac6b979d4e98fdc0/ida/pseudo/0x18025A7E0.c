// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::UMSFreeThreadProxyFactory::~UMSFreeThreadProxyFactory(
        Concurrency::details::UMSFreeThreadProxyFactory *this)
{
  *(_QWORD *)this = &DecoyThread::`vftable';
  sub_1802F0750((char *)this + 96);
  sub_1802F0820(this);
}
