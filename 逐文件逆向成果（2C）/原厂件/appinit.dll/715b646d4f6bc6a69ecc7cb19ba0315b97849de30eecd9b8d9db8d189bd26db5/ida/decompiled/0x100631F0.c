int (__stdcall *__cdecl sub_100631F0(int a1))(_DWORD)
{
  int (__stdcall *result)(_DWORD); // eax

  if ( dword_1051F630 == 0 )
    sub_10062F40();
  result = dword_1051F5E8;
  if ( dword_1051F5E8 != nullptr )
    return (int (__stdcall *)(_DWORD))dword_1051F5E8(a1);
  return result;
}
