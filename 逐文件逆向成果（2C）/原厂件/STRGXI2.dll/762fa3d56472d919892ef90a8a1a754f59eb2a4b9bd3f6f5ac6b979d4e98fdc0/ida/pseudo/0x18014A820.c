SC_HANDLE __fastcall sub_18014A820(
        SC_HANDLE a1,
        const CHAR *a2,
        const CHAR *a3,
        DWORD a4,
        DWORD dwServiceType,
        DWORD dwStartType,
        DWORD dwErrorControl,
        const CHAR *a8,
        const CHAR *a9,
        DWORD *lpdwTagId,
        const CHAR *a11,
        const CHAR *a12,
        const CHAR *a13)
{
  SC_HANDLE ServiceW; // rbx
  const CHAR *v14; // rdi
  WCHAR *lpLoadOrderGroup; // r13
  WCHAR *lpDependencies; // r12
  WCHAR *lpServiceStartName; // r15
  WCHAR *lpPassword; // rbp
  int v19; // eax
  __int64 v20; // rsi
  WCHAR *lpWideCharStr; // r14
  WCHAR *v22; // rdi
  __int64 i; // rcx
  int v24; // eax
  __int64 v25; // rsi
  WCHAR *v26; // r14
  WCHAR *v27; // rdi
  __int64 jj; // rcx
  int v29; // eax
  __int64 v30; // rsi
  WCHAR *v31; // rdi
  __int64 j; // rcx
  int v33; // eax
  __int64 v34; // rsi
  WCHAR *v35; // rdi
  __int64 k; // rcx
  int v37; // eax
  __int64 v38; // rsi
  WCHAR *v39; // rdi
  __int64 m; // rcx
  int v41; // eax
  __int64 v42; // rsi
  WCHAR *v43; // rdi
  __int64 n; // rcx
  WCHAR *lpBinaryPathName; // rsi
  WCHAR *v46; // rdi
  __int64 ii; // rcx
  int cchWideChar; // [rsp+70h] [rbp-68h]
  const WCHAR *lpDisplayName; // [rsp+78h] [rbp-60h]
  WCHAR *lpServiceName; // [rsp+80h] [rbp-58h]

  ServiceW = nullptr;
  v14 = a3;
  lpServiceName = nullptr;
  lpDisplayName = nullptr;
  lpLoadOrderGroup = nullptr;
  lpDependencies = nullptr;
  lpServiceStartName = nullptr;
  lpPassword = nullptr;
  v19 = MultiByteToWideChar(0xFDE9u, 0, a2, -1, nullptr, 0);
  if ( v19 != 0 )
  {
    v20 = v19 + 1;
    lpWideCharStr = (WCHAR *)malloc(2 * v20);
    lpServiceName = lpWideCharStr;
    if ( lpWideCharStr == nullptr )
      return ServiceW;
    if ( v20 != 0 )
    {
      v22 = lpWideCharStr;
      for ( i = v20; i != 0; --i )
        *v22++ = 0;
      v14 = a3;
    }
    MultiByteToWideChar(0xFDE9u, 0, a2, -1, lpWideCharStr, 1040);
  }
  v24 = MultiByteToWideChar(0xFDE9u, 0, v14, -1, nullptr, 0);
  if ( v24 == 0 )
  {
LABEL_17:
    v29 = MultiByteToWideChar(0xFDE9u, 0, a9, -1, nullptr, 0);
    if ( v29 != 0 )
    {
      v30 = v29 + 1;
      lpLoadOrderGroup = (WCHAR *)malloc(2 * v30);
      if ( lpLoadOrderGroup == nullptr )
      {
        v26 = (WCHAR *)lpDisplayName;
        goto LABEL_58;
      }
      if ( v30 != 0 )
      {
        v31 = lpLoadOrderGroup;
        for ( j = v30; j != 0; --j )
          *v31++ = 0;
      }
      MultiByteToWideChar(0xFDE9u, 0, a9, -1, lpLoadOrderGroup, 1040);
    }
    v33 = MultiByteToWideChar(0xFDE9u, 0, a11, -1, nullptr, 0);
    if ( v33 != 0 )
    {
      v34 = v33 + 1;
      lpDependencies = (WCHAR *)malloc(2 * v34);
      if ( lpDependencies == nullptr )
      {
        v26 = (WCHAR *)lpDisplayName;
        goto LABEL_58;
      }
      if ( v34 != 0 )
      {
        v35 = lpDependencies;
        for ( k = v34; k != 0; --k )
          *v35++ = 0;
      }
      MultiByteToWideChar(0xFDE9u, 0, a11, -1, lpDependencies, 1040);
    }
    v37 = MultiByteToWideChar(0xFDE9u, 0, a12, -1, nullptr, 0);
    if ( v37 != 0 )
    {
      v38 = v37 + 1;
      lpServiceStartName = (WCHAR *)malloc(2 * v38);
      if ( lpServiceStartName == nullptr )
      {
        v26 = (WCHAR *)lpDisplayName;
        goto LABEL_58;
      }
      if ( v38 != 0 )
      {
        v39 = lpServiceStartName;
        for ( m = v38; m != 0; --m )
          *v39++ = 0;
      }
      MultiByteToWideChar(0xFDE9u, 0, a12, -1, lpServiceStartName, 1040);
    }
    v41 = MultiByteToWideChar(0xFDE9u, 0, a13, -1, nullptr, 0);
    if ( v41 != 0 )
    {
      v42 = v41 + 1;
      lpPassword = (WCHAR *)malloc(2 * v42);
      if ( lpPassword == nullptr )
      {
        v26 = (WCHAR *)lpDisplayName;
        goto LABEL_58;
      }
      if ( v42 != 0 )
      {
        v43 = lpPassword;
        for ( n = v42; n != 0; --n )
          *v43++ = 0;
      }
      MultiByteToWideChar(0xFDE9u, 0, a13, -1, lpPassword, 1040);
    }
    cchWideChar = MultiByteToWideChar(0xFDE9u, 0, a8, -1, nullptr, 0);
    lpBinaryPathName = (WCHAR *)malloc(2LL * (cchWideChar + 1));
    if ( lpBinaryPathName != nullptr )
    {
      if ( cchWideChar != -1 )
      {
        v46 = lpBinaryPathName;
        for ( ii = cchWideChar + 1; ii != 0; --ii )
          *v46++ = 0;
      }
      v26 = (WCHAR *)lpDisplayName;
      if ( MultiByteToWideChar(0xFDE9u, 0, a8, -1, lpBinaryPathName, cchWideChar) != 0 )
        ServiceW = CreateServiceW(
                     a1,
                     lpServiceName,
                     lpDisplayName,
                     a4,
                     dwServiceType,
                     dwStartType,
                     dwErrorControl,
                     lpBinaryPathName,
                     lpLoadOrderGroup,
                     lpdwTagId,
                     lpDependencies,
                     lpServiceStartName,
                     lpPassword);
      free(lpBinaryPathName);
    }
    else
    {
      v26 = (WCHAR *)lpDisplayName;
    }
    goto LABEL_58;
  }
  v25 = v24 + 1;
  v26 = (WCHAR *)malloc(2 * v25);
  lpDisplayName = v26;
  if ( v26 != nullptr )
  {
    if ( v25 != 0 )
    {
      v27 = v26;
      for ( jj = v25; jj != 0; --jj )
        *v27++ = 0;
      v14 = a3;
    }
    MultiByteToWideChar(0xFDE9u, 0, v14, -1, v26, 1040);
    goto LABEL_17;
  }
LABEL_58:
  if ( lpServiceName != nullptr )
    free(lpServiceName);
  if ( v26 != nullptr )
    free(v26);
  if ( lpLoadOrderGroup != nullptr )
    free(lpLoadOrderGroup);
  if ( lpDependencies != nullptr )
    free(lpDependencies);
  if ( lpServiceStartName != nullptr )
    free(lpServiceStartName);
  if ( lpPassword != nullptr )
    free(lpPassword);
  return ServiceW;
}
