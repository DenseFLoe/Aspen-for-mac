int __cdecl rename(const char *OldFilename, const char *NewFilename)
{
  UINT v4; // ebx
  int v5; // eax
  __int64 cchWideChar; // rsi
  int v7; // eax
  int v8; // r14d
  WCHAR *lpWideCharStr; // rax
  wchar_t *v10; // rdi
  wchar_t *v11; // rbp
  int v12; // ebx
  DWORD v14; // eax
  DWORD LastError; // eax

  v4 = 0;
  if ( (unsigned int)_crtIsPackagedApp() == 0 )
    v4 = !AreFileApisANSI();
  v5 = MultiByteToWideChar(v4, 0, OldFilename, -1, nullptr, 0);
  cchWideChar = v5;
  if ( v5 == 0 || (v7 = MultiByteToWideChar(v4, 0, NewFilename, -1, nullptr, 0), v8 = v7, v7 == 0) )
  {
    LastError = GetLastError();
    dosmaperr(LastError);
    return -1;
  }
  lpWideCharStr = (WCHAR *)malloc_crt(2LL * (v7 + (int)cchWideChar));
  v10 = lpWideCharStr;
  if ( lpWideCharStr == nullptr )
    return -1;
  v11 = &lpWideCharStr[cchWideChar];
  if ( MultiByteToWideChar(v4, 0, OldFilename, -1, lpWideCharStr, cchWideChar) != 0
    && MultiByteToWideChar(v4, 0, NewFilename, -1, v11, v8) != 0 )
  {
    v12 = wrename(v10, v11);
    free(v10);
    return v12;
  }
  else
  {
    free(v10);
    v14 = GetLastError();
    dosmaperr(v14);
    return -1;
  }
}
