__int64 __fastcall Strftime_l(LPSTR lpMultiByteStr, __int64 cbMultiByte, LPCCH a3, __int64 a4, __int64 a5, __m128i *a6)
{
  __int64 v10; // rbx
  WCHAR *v11; // rbp
  WCHAR *v12; // rdi
  int v13; // eax
  int cchWideChar; // r12d
  DWORD v15; // eax
  WCHAR *lpWideCharStr; // rax
  const CHAR *v17; // r8
  __int64 v18; // r14
  DWORD LastError; // eax
  __int64 v21; // [rsp+40h] [rbp-48h] BYREF
  __int64 v22; // [rsp+50h] [rbp-38h]
  char v23; // [rsp+58h] [rbp-30h]

  v10 = 0;
  v11 = nullptr;
  v12 = nullptr;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v21, a6);
  if ( lpMultiByteStr == nullptr || cbMultiByte == 0 || (*lpMultiByteStr = 0, a3 == nullptr) || a4 == 0 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    goto LABEL_15;
  }
  v13 = MultiByteToWideChar(*(_DWORD *)(v21 + 12), 0, a3, -1, nullptr, 0);
  cchWideChar = v13;
  if ( v13 != 0 )
  {
    lpWideCharStr = (WCHAR *)malloc_crt(2LL * v13);
    v11 = lpWideCharStr;
    if ( lpWideCharStr == nullptr )
      goto $error_cleanup$46;
    v17 = a3;
    v18 = v21;
    if ( MultiByteToWideChar(*(_DWORD *)(v21 + 12), 0, v17, -1, lpWideCharStr, cchWideChar) != 0 )
    {
      v12 = (WCHAR *)malloc_crt(2 * cbMultiByte);
      if ( v12 != nullptr )
      {
        v10 = Wcsftime_l(v12, cbMultiByte, v11, a4, a5, a6);
        if ( v10 != 0
          && WideCharToMultiByte(*(_DWORD *)(v18 + 12), 0, v12, -1, lpMultiByteStr, cbMultiByte, nullptr, nullptr) == 0 )
        {
          LastError = GetLastError();
          dosmaperr(LastError);
          v10 = 0;
        }
      }
      goto $error_cleanup$46;
    }
  }
  v15 = GetLastError();
  dosmaperr(v15);
$error_cleanup$46:
  free(v12);
  free(v11);
LABEL_15:
  if ( v23 != 0 )
    *(_DWORD *)(v22 + 200) &= ~2u;
  return v10;
}
