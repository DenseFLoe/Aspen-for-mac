float __cdecl wcstof_l(const wchar_t *String, wchar_t **EndPtr, _locale_t Locale)
{
  int v6; // eax
  int cbMultiByte; // ebp
  DWORD LastError; // eax
  CHAR *lpMultiByteStr; // rax
  CHAR *v11; // rbx
  DWORD v12; // eax
  _QWORD v13[5]; // [rsp+40h] [rbp-28h] BYREF
  float v14; // [rsp+88h] [rbp+20h] BYREF

  v6 = WideCharToMultiByte(0, 0, String, -1, nullptr, 0, nullptr, nullptr);
  cbMultiByte = v6;
  if ( v6 == 0 )
  {
    LastError = GetLastError();
    dosmaperr(LastError);
    return 0.0;
  }
  lpMultiByteStr = (CHAR *)malloc_crt(v6);
  v11 = lpMultiByteStr;
  if ( lpMultiByteStr == nullptr )
    return 0.0;
  if ( WideCharToMultiByte(0, 0, String, -1, lpMultiByteStr, cbMultiByte, nullptr, nullptr) == 0 )
  {
    v12 = GetLastError();
    dosmaperr(v12);
    free(v11);
    return 0.0;
  }
  v13[0] = 0;
  _crt_atoflt_l((__int64)&v14, (int)v11, (__m128i *)Locale, v13);
  if ( EndPtr != nullptr )
  {
    if ( v13[0] != 0 )
      *EndPtr = (wchar_t *)&String[v13[0] - (_QWORD)v11];
    else
      *EndPtr = nullptr;
  }
  free(v11);
  return v14;
}
