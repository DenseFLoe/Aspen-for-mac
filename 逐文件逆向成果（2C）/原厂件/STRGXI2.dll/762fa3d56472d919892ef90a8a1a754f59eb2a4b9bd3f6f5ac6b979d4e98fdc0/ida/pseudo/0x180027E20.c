__int64 __fastcall sub_180027E20(LPCCH lpMultiByteStr, char *Destination, int a3)
{
  __int64 v3; // r15
  __int64 v6; // rbx
  int cchWideChar; // ebx
  void *lpWideCharStr; // rsi
  void *v9; // rbp
  UINT CodePage; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  v6 = -1;
  do
    ++v6;
  while ( lpMultiByteStr[v6] != 0 );
  cchWideChar = v6 + 1;
  lpWideCharStr = sub_180025470((unsigned int)(2 * cchWideChar));
  if ( lpWideCharStr == nullptr )
    return 3355447303LL;
  v9 = sub_180025470((unsigned int)(2 * cchWideChar));
  if ( v9 == nullptr )
  {
    free(lpWideCharStr);
    return 3355447303LL;
  }
  if ( (unsigned int)sub_18000A4F0(&CodePage) != 0 )
  {
    free(lpWideCharStr);
    free(v9);
    return 3355447311LL;
  }
  else
  {
    MultiByteToWideChar(0, 0, lpMultiByteStr, -1, (LPWSTR)lpWideCharStr, cchWideChar);
    WideCharToMultiByte(CodePage, 0, (LPCWCH)lpWideCharStr, -1, (LPSTR)v9, 2 * cchWideChar, nullptr, nullptr);
    strncpy(Destination, (const char *)v9, (int)v3 - 1);
    Destination[v3 - 1] = 0;
    free(lpWideCharStr);
    free(v9);
    return 0;
  }
}
