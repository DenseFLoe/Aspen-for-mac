int (__stdcall *sub_10062ED0())(_DWORD, _DWORD)
{
  int (__stdcall *result)(_DWORD, _DWORD); // eax
  _BYTE v1[400]; // [esp+0h] [ebp-194h] BYREF

  if ( dword_1051F630 == 0 )
    sub_10062F40();
  result = dword_1051F624;
  if ( dword_1051F624 != nullptr )
    return (int (__stdcall *)(_DWORD, _DWORD))dword_1051F624(257, v1);
  return result;
}
