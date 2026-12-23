__int64 __fastcall sub_1800328A0(
        LPCCH lpMultiByteStr,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  int v6; // eax
  int v7; // edi
  int cchWideChar; // r14d
  __int64 v9; // rsi
  _WORD *lpWideCharStr; // rbx
  _WORD *v11; // rdi
  __int64 i; // rcx
  unsigned int v14; // edi

  v6 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  v7 = v6 + 1;
  cchWideChar = v6;
  v9 = v6 + 1;
  lpWideCharStr = malloc(2 * v9);
  if ( lpWideCharStr == nullptr )
    return 0xFFFFFFFFLL;
  if ( v7 != 0 )
  {
    v11 = lpWideCharStr;
    for ( i = v9; i != 0; --i )
      *v11++ = 0;
  }
  if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) == 0 )
  {
    free(lpWideCharStr);
    return 0xFFFFFFFFLL;
  }
  v14 = SetFileSecurityW(lpWideCharStr, SecurityInformation, pSecurityDescriptor);
  free(lpWideCharStr);
  return v14;
}
