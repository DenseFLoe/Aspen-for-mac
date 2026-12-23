__int64 __fastcall _copy_to_char(LPCWCH lpWideCharStr, void **a2)
{
  UINT v2; // edi
  int v6; // eax
  int cbMultiByte; // ebp
  DWORD LastError; // eax
  CHAR *lpMultiByteStr; // rax
  DWORD v10; // eax

  v2 = 0;
  if ( lpWideCharStr == nullptr || a2 == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  if ( (unsigned int)_crtIsPackagedApp() == 0 )
    v2 = !AreFileApisANSI();
  *a2 = nullptr;
  v6 = WideCharToMultiByte(v2, 0, lpWideCharStr, -1, nullptr, 0, nullptr, nullptr);
  cbMultiByte = v6;
  if ( v6 == 0 )
  {
    LastError = GetLastError();
    dosmaperr(LastError);
    return 0;
  }
  lpMultiByteStr = (CHAR *)malloc_crt(v6);
  *a2 = lpMultiByteStr;
  if ( lpMultiByteStr == nullptr )
    return 0;
  if ( WideCharToMultiByte(v2, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, nullptr, nullptr) == 0 )
  {
    v10 = GetLastError();
    dosmaperr(v10);
    free(*a2);
    *a2 = nullptr;
    return 0;
  }
  return 1;
}
