int (__stdcall *__cdecl sub_1001E9C8(char *Str))(_DWORD)
{
  int (__stdcall *result)(_DWORD); // eax
  WCHAR WideCharStr[64]; // [esp+0h] [ebp-80h] BYREF

  sub_10013977(Str, WideCharStr, 128);
  if ( dword_104FE3A0 == 0 )
    sub_1001EABC();
  result = dword_104FE384;
  if ( dword_104FE384 != nullptr )
    return (int (__stdcall *)(_DWORD))dword_104FE384(WideCharStr);
  return result;
}
