int (__stdcall *__stdcall sub_1026DFC0(int a1))(_DWORD)
{
  int (__stdcall *result)(_DWORD); // eax

  sub_10261200();
  if ( a1 == 200 || a1 >= 215 && a1 <= 224 )
    dword_103E2048 = 3;
  else
    dword_103E2048 = 4;
  dword_103E2050 = a1;
  sub_10261080();
  result = dword_103E2054;
  if ( dword_103E2054 != nullptr )
    return (int (__stdcall *)(_DWORD))dword_103E2054(a1);
  return result;
}
