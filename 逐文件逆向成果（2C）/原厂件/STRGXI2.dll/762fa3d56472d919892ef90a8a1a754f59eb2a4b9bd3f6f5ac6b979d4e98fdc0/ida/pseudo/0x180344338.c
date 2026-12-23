int __cdecl Wcrtomb(char *lpMultiByteStr, wchar_t a2, mbstate_t *a3, const _Cvtvec *a4)
{
  bool v4; // zf
  int result; // eax
  WCHAR WideCharStr; // [rsp+40h] [rbp-18h] BYREF
  BOOL UsedDefaultChar; // [rsp+48h] [rbp-10h] BYREF

  v4 = a4->_Isclocale == 0;
  WideCharStr = a2;
  if ( !v4 )
  {
    if ( a2 <= 0xFFu )
    {
      *lpMultiByteStr = a2;
      return 1;
    }
    goto LABEL_6;
  }
  UsedDefaultChar = false;
  result = WideCharToMultiByte(a4->_Page, 0, &WideCharStr, 1, lpMultiByteStr, a4->_Mbcurmax, nullptr, &UsedDefaultChar);
  if ( result == 0 || UsedDefaultChar )
  {
LABEL_6:
    *errno() = 42;
    return -1;
  }
  return result;
}
