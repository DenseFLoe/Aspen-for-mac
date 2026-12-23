int (__stdcall *__cdecl sub_1001EA7F(char *cp))(_DWORD, _DWORD, _DWORD)
{
  int (__stdcall *result)(_DWORD, _DWORD, _DWORD); // eax
  unsigned int v2[3]; // [esp+8h] [ebp-Ch] BYREF

  v2[0] = inet_addr(cp);
  if ( dword_104FE3A0 == 0 )
    sub_1001EABC();
  result = dword_104FE388;
  if ( dword_104FE388 != nullptr )
    return (int (__stdcall *)(_DWORD, _DWORD, _DWORD))dword_104FE388(v2, 4, 2);
  return result;
}
