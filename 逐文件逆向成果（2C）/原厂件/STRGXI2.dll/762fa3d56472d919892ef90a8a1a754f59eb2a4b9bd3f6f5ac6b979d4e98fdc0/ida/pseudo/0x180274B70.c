BSTR *__fastcall sub_180274B70(BSTR *a1, __int64 a2)
{
  SysFreeString(*a1);
  *a1 = (BSTR)sub_1802769F0(a2, 0xFFFFFFFFLL);
  if ( Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::empty((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)a1)
    && a2 != 0 )
  {
    sub_1802771E0(2147942414LL);
  }
  return a1;
}
