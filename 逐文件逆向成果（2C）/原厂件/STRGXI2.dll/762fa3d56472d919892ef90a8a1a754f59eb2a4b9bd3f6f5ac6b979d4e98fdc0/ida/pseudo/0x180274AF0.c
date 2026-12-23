BSTR *__fastcall sub_180274AF0(BSTR *a1, Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *a2)
{
  if ( *a1 != *(BSTR *)a2 )
  {
    SysFreeString(*a1);
    *a1 = (BSTR)sub_180277440(a2);
    if ( !Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::empty(a2)
      && Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::empty((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)a1) )
    {
      sub_1802771E0(2147942414LL);
    }
  }
  return a1;
}
