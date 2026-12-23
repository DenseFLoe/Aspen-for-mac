BSTR __fastcall sub_180277440(Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *a1)
{
  UINT v2; // eax

  if ( Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::empty(a1) )
    return nullptr;
  if ( *(_QWORD *)a1 == 0 )
    return SysAllocStringByteLen(nullptr, 0);
  v2 = SysStringByteLen(*(BSTR *)a1);
  return SysAllocStringByteLen(*(LPCSTR *)a1, v2);
}
