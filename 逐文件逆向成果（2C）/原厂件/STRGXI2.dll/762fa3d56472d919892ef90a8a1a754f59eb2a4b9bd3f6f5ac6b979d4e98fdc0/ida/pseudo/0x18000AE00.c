BSTR __fastcall sub_18000AE00(LPCCH lpMultiByteStr)
{
  int v3; // r14d
  int v4; // eax
  int cchWideChar; // edi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  void *v9; // rsp
  void *lpWideCharStr; // rbx
  BSTR v11; // rsi
  WCHAR WideCharStr[2]; // [rsp+30h] [rbp+0h] BYREF
  int v13; // [rsp+34h] [rbp+4h]
  void *v14; // [rsp+38h] [rbp+8h]

  if ( lpMultiByteStr == nullptr )
    return nullptr;
  v3 = lstrlenA(lpMultiByteStr) + 1;
  v13 = v3;
  v4 = MultiByteToWideChar(0, 0, lpMultiByteStr, v3, nullptr, 0);
  cchWideChar = v4;
  *(_DWORD *)WideCharStr = v4;
  if ( v4 == 0 )
  {
    GetLastError();
    sub_18000AC20();
  }
  if ( v4 >= 4096 )
  {
    lpWideCharStr = malloc(2LL * v4);
  }
  else
  {
    v6 = 2LL * v4 + 15;
    if ( v6 <= 2LL * v4 )
      v6 = 0xFFFFFFFFFFFFFF0LL;
    v7 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
    v8 = alloca(v7);
    v9 = alloca(v7);
    lpWideCharStr = WideCharStr;
  }
  v14 = lpWideCharStr;
  if ( lpWideCharStr == nullptr )
    sub_18000AC20();
  if ( MultiByteToWideChar(0, 0, lpMultiByteStr, v3, (LPWSTR)lpWideCharStr, cchWideChar) == 0 )
  {
    if ( cchWideChar >= 4096 )
      free(lpWideCharStr);
    GetLastError();
    sub_18000AC20();
  }
  v11 = SysAllocString((const OLECHAR *)lpWideCharStr);
  if ( cchWideChar >= 4096 )
    free(lpWideCharStr);
  if ( v11 == nullptr )
    sub_18000AC20();
  return v11;
}
