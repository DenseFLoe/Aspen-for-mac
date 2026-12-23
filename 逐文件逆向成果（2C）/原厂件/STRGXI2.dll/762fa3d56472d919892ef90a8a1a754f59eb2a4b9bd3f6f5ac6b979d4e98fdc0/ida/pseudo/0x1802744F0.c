Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *__fastcall sub_1802744F0(
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *a1,
        __int64 a2)
{
  if ( a2 != 0 )
  {
    *(_QWORD *)a1 = sub_1802769F0(a2, 0xFFFFFFFFLL);
    if ( Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::empty(a1) )
      sub_1802771E0(2147942414LL);
  }
  else
  {
    *(_QWORD *)a1 = 0;
  }
  return a1;
}
