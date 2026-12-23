CHAR *_crtGetEnvironmentStringsA()
{
  const WCHAR *EnvironmentStringsW; // rax
  WCHAR *v1; // rdi
  const WCHAR *i; // rbx
  __int64 v3; // rbx
  int v4; // eax
  int cbMultiByte; // ebp
  CHAR *lpMultiByteStr; // rax
  CHAR *v7; // rsi

  EnvironmentStringsW = GetEnvironmentStringsW();
  v1 = (WCHAR *)EnvironmentStringsW;
  if ( EnvironmentStringsW == nullptr )
    return nullptr;
  for ( i = EnvironmentStringsW; *i != 0; ++i )
  {
    do
      ++i;
    while ( *i != 0 );
  }
  v3 = i - EnvironmentStringsW;
  v4 = WideCharToMultiByte(0, 0, EnvironmentStringsW, v3 + 1, nullptr, 0, nullptr, nullptr);
  cbMultiByte = v4;
  if ( v4 == 0 || (lpMultiByteStr = (CHAR *)malloc_crt(v4), v7 = lpMultiByteStr, lpMultiByteStr == nullptr) )
  {
    FreeEnvironmentStringsW(v1);
    return nullptr;
  }
  if ( WideCharToMultiByte(0, 0, v1, v3 + 1, lpMultiByteStr, cbMultiByte, nullptr, nullptr) == 0 )
  {
    free(v7);
    v7 = nullptr;
  }
  FreeEnvironmentStringsW(v1);
  return v7;
}
