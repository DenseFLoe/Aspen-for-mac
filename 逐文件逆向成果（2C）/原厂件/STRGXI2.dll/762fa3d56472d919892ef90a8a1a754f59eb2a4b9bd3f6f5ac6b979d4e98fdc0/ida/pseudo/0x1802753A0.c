_BOOL8 __fastcall Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::empty(
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *this)
{
  return *(_QWORD *)this == 0;
}
