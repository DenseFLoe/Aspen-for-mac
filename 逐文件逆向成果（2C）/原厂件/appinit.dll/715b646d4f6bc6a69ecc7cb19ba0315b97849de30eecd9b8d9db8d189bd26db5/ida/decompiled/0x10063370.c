int (__stdcall *__cdecl sub_10063370(int a1))(_DWORD)
{
  int (__stdcall *result)(_DWORD); // eax

  if ( dword_1051F630 == 0 )
    sub_10062F40();
  result = dword_1051F60C;
  if ( dword_1051F60C != nullptr )
    return (int (__stdcall *)(_DWORD))dword_1051F60C(a1);
  return result;
}
