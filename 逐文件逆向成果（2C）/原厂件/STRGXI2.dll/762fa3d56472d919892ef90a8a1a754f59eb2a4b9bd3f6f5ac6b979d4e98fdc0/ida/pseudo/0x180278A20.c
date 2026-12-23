// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180278A20(
        __int64 a1,
        unsigned int a2,
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *a3)
{
  *(_DWORD *)(a1 + 100) = a2;
  sub_180274AF0((BSTR *)(a1 + 104), a3);
  Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a3);
  return a2;
}
