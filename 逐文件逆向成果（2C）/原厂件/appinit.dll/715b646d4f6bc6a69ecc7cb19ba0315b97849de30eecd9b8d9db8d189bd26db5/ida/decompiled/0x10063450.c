int (__stdcall *__cdecl sub_10063450(int a1))(_DWORD)
{
  int (__stdcall *result)(_DWORD); // eax
  CHAR MultiByteStr[128]; // [esp+0h] [ebp-84h] BYREF

  sub_100A9050(a1, MultiByteStr, 128);
  if ( dword_1051F630 == 0 )
    sub_10062F40();
  result = dword_1051F618;
  if ( dword_1051F618 != nullptr )
    return (int (__stdcall *)(_DWORD))dword_1051F618(MultiByteStr);
  return result;
}
