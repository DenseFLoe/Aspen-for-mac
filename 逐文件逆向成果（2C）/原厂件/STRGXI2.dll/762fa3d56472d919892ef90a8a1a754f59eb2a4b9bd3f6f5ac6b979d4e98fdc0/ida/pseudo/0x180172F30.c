__int64 __fastcall sub_180172F30(LPCCH lpMultiByteStr, void **a2)
{
  __int64 v5; // rbx
  unsigned int cchWideChar; // ebx
  WCHAR *lpWideCharStr; // rax

  if ( lpMultiByteStr == nullptr )
  {
    *a2 = nullptr;
    return 0;
  }
  v5 = -1;
  do
    ++v5;
  while ( lpMultiByteStr[v5] != 0 );
  cchWideChar = v5 + 1;
  lpWideCharStr = (WCHAR *)malloc(2LL * cchWideChar);
  *a2 = lpWideCharStr;
  if ( lpWideCharStr == nullptr )
    return 0;
  if ( MultiByteToWideChar(0, 0, lpMultiByteStr, cchWideChar, lpWideCharStr, cchWideChar) == 0 )
  {
    free(*a2);
    *a2 = nullptr;
    return 0;
  }
  return 1;
}
