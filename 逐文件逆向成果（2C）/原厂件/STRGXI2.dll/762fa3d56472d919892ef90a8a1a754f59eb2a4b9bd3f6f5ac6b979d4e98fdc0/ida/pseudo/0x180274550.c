Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *__fastcall sub_180274550(
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *a1,
        const OLECHAR *a2)
{
  if ( a2 != nullptr )
  {
    *(_QWORD *)a1 = SysAllocString(a2);
    if ( Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::empty(a1) )
      sub_1802771E0(2147942414LL);
  }
  else
  {
    *(_QWORD *)a1 = 0;
  }
  return a1;
}
