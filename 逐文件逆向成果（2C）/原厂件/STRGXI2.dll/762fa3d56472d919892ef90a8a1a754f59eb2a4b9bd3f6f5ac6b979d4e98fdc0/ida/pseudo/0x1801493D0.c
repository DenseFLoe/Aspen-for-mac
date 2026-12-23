FILE *__fastcall sub_1801493D0(LPCCH lpMultiByteStr, LPCCH a2)
{
  int cchWideChar; // r14d
  WCHAR *lpWideCharStr; // rbx
  __int64 v6; // rcx
  WCHAR *v7; // rdi
  WCHAR *v8; // rcx
  int v10; // eax
  FILE *v11; // rdi
  WCHAR WideCharStr; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+32h] [rbp-46h]

  WideCharStr = 0;
  v13 = 0;
  cchWideChar = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  lpWideCharStr = (WCHAR *)malloc(2LL * (cchWideChar + 1));
  if ( lpWideCharStr == nullptr )
    return nullptr;
  if ( cchWideChar != -1 )
  {
    v6 = cchWideChar + 1;
    v7 = lpWideCharStr;
    while ( v6 != 0 )
    {
      *v7++ = 0;
      --v6;
    }
  }
  if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) == 0 )
  {
    v8 = lpWideCharStr;
LABEL_8:
    free(v8);
    return nullptr;
  }
  v10 = MultiByteToWideChar(0xFDE9u, 0, a2, -1, &WideCharStr, 5);
  v8 = lpWideCharStr;
  if ( v10 == 0 )
    goto LABEL_8;
  v11 = wfopen(lpWideCharStr, &WideCharStr);
  free(lpWideCharStr);
  return v11;
}
