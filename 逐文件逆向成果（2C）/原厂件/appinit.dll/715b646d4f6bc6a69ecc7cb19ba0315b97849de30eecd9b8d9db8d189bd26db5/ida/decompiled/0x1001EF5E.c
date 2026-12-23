int (__stdcall *__cdecl sub_1001EF5E(int a1))(_DWORD)
{
  int (__stdcall *result)(_DWORD); // eax

  if ( dword_104FE3A0 == 0 )
    sub_1001EABC();
  result = dword_104FE348;
  if ( dword_104FE348 != nullptr )
    return (int (__stdcall *)(_DWORD))dword_104FE348(a1);
  return result;
}
