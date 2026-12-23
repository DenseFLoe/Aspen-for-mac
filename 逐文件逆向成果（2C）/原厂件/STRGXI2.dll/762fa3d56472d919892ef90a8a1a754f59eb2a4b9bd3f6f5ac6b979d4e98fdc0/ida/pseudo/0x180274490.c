Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *__fastcall sub_180274490(
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *a1,
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *a2)
{
  *(_QWORD *)a1 = sub_180277440(a2);
  if ( !Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::empty(a2)
    && Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::empty(a1) )
  {
    sub_1802771E0(2147942414LL);
  }
  return a1;
}
