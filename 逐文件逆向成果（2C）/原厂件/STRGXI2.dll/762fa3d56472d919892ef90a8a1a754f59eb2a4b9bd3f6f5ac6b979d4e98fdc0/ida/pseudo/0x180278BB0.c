// Hidden C++ exception states: #wind=1
void __fastcall sub_180278BB0(
        __int64 a1,
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *a2)
{
  sub_180274AF0((BSTR *)(a1 + 88), a2);
  Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a2);
}
