WCHAR *__fastcall sub_1802B3BA0(WCHAR *lpWideCharStr, const CHAR *a2, int cchWideChar, UINT a4)
{
  if ( lpWideCharStr == nullptr || a2 == nullptr )
    return nullptr;
  *lpWideCharStr = 0;
  if ( MultiByteToWideChar(a4, 0, a2, -1, lpWideCharStr, cchWideChar) != 0 )
    return lpWideCharStr;
  else
    return nullptr;
}
