int __fastcall TestDefaultCountry(wchar_t *String2)
{
  int result; // eax
  int v3; // ebx
  wchar_t String1[12]; // [rsp+20h] [rbp-28h] BYREF

  result = _crtGetLocaleInfoEx((__int64)String2, 0x59u, String1, 9);
  v3 = 0;
  if ( result != 0 )
  {
    LOBYTE(v3) = wcsncmp(String1, String2, 9u) == 0;
    return v3;
  }
  return result;
}
