BSTR *__fastcall sub_180274BD0(BSTR *a1, const OLECHAR *a2)
{
  if ( a2 != *a1 )
  {
    SysFreeString(*a1);
    if ( a2 != nullptr )
    {
      *a1 = SysAllocString(a2);
      if ( Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::empty((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)a1) )
        sub_1802771E0(2147942414LL);
    }
    else
    {
      *a1 = nullptr;
    }
  }
  return a1;
}
