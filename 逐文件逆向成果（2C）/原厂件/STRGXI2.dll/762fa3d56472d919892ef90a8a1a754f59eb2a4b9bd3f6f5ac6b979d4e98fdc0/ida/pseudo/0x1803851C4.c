__int64 __fastcall _copy_path_to_wide_string(LPCCH lpMultiByteStr, void **a2)
{
  UINT v2; // edi
  int v6; // eax
  int cchWideChar; // ebp
  DWORD LastError; // eax
  WCHAR *lpWideCharStr; // rax
  DWORD v10; // eax

  v2 = 0;
  if ( lpMultiByteStr == nullptr || a2 == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  if ( (unsigned int)_crtIsPackagedApp() == 0 )
    v2 = !AreFileApisANSI();
  *a2 = nullptr;
  v6 = MultiByteToWideChar(v2, 0, lpMultiByteStr, -1, nullptr, 0);
  cchWideChar = v6;
  if ( v6 == 0 )
  {
    LastError = GetLastError();
    dosmaperr(LastError);
    return 0;
  }
  lpWideCharStr = (WCHAR *)malloc_crt(2LL * v6);
  *a2 = lpWideCharStr;
  if ( lpWideCharStr == nullptr )
    return 0;
  if ( MultiByteToWideChar(v2, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) == 0 )
  {
    v10 = GetLastError();
    dosmaperr(v10);
    free(*a2);
    *a2 = nullptr;
    return 0;
  }
  return 1;
}
