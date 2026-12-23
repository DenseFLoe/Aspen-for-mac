int __cdecl common_splitpath_internal<wchar_t,<lambda_8eb4cbd7e5fad28d6877d8a0675ba243>,<lambda_3a1c82f6b6432f82785f79f79d4ce8a8>>(
        wchar_t *Source,
        int a2)
{
  wchar_t *v2; // edx
  wchar_t *v3; // edi
  wchar_t *v4; // ebx
  int i; // eax
  wchar_t *v7; // edi
  wchar_t *v8; // ecx
  const wchar_t *v9; // ebx
  wchar_t v10; // ax
  _WORD *v11; // eax
  rsize_t v12; // edi
  rsize_t v13; // edi
  _WORD *v14; // eax
  wchar_t *v15; // [esp+Ch] [ebp-4h]

  v2 = Source;
  if ( Source != nullptr
    && a2 != 0
    && (v3 = *(wchar_t **)a2, (*(_DWORD *)a2 == 0) == (*(_DWORD *)(a2 + 4) == 0))
    && (*(_DWORD *)(a2 + 8) == 0) == (*(_DWORD *)(a2 + 12) == 0)
    && (*(_DWORD *)(a2 + 16) == 0) == (*(_DWORD *)(a2 + 20) == 0)
    && (*(_DWORD *)(a2 + 24) == 0) == (*(_DWORD *)(a2 + 28) == 0) )
  {
    v4 = Source;
    for ( i = 1; i != 0; --i )
    {
      if ( *v4 == 0 )
        break;
      ++v4;
    }
    if ( *v4 == 58 )
    {
      if ( v3 != nullptr )
      {
        if ( *(_DWORD *)(a2 + 4) < 3u )
        {
LABEL_13:
          reset_buffers<wchar_t,<lambda_8eb4cbd7e5fad28d6877d8a0675ba243>>(a2);
          *_errno() = 34;
          return 34;
        }
        wcsncpy_s(v3, 0xFFFFFFFF, Source, 2u);
      }
      v2 = v4 + 1;
    }
    else if ( v3 != nullptr && *(_DWORD *)(a2 + 4) != 0 )
    {
      *v3 = 0;
    }
    v7 = v2;
    v8 = nullptr;
    v15 = nullptr;
    v9 = nullptr;
    v10 = *v2;
    if ( *v2 != 0 )
    {
      do
      {
        if ( v10 == 47 || v10 == 92 )
        {
          v8 = v7 + 1;
        }
        else if ( v10 == 46 )
        {
          v9 = v7;
        }
        v10 = *++v7;
      }
      while ( *v7 != 0 );
      v15 = v8;
    }
    if ( v8 != nullptr )
    {
      if ( *(_DWORD *)(a2 + 8) != 0 )
      {
        if ( *(_DWORD *)(a2 + 12) <= (unsigned int)(v8 - v2) )
          goto LABEL_13;
        wcsncpy_s(*(wchar_t **)(a2 + 8), 0xFFFFFFFF, v2, v8 - v2);
        v8 = v15;
      }
      v2 = v8;
    }
    else
    {
      v11 = *(_WORD **)(a2 + 8);
      if ( v11 != nullptr && *(_DWORD *)(a2 + 12) != 0 )
        *v11 = 0;
    }
    if ( v9 != nullptr && v9 >= v2 )
    {
      if ( *(_DWORD *)(a2 + 16) != 0 )
      {
        if ( *(_DWORD *)(a2 + 20) <= (unsigned int)(v9 - v2) )
          goto LABEL_13;
        wcsncpy_s(*(wchar_t **)(a2 + 16), 0xFFFFFFFF, v2, v9 - v2);
      }
      if ( *(_DWORD *)(a2 + 24) != 0 )
      {
        v12 = v7 - v9;
        if ( *(_DWORD *)(a2 + 28) <= v12 )
          goto LABEL_13;
        wcsncpy_s(*(wchar_t **)(a2 + 24), 0xFFFFFFFF, v9, v12);
      }
    }
    else
    {
      if ( *(_DWORD *)(a2 + 16) != 0 )
      {
        v13 = v7 - v2;
        if ( *(_DWORD *)(a2 + 20) <= v13 )
          goto LABEL_13;
        wcsncpy_s(*(wchar_t **)(a2 + 16), 0xFFFFFFFF, v2, v13);
      }
      v14 = *(_WORD **)(a2 + 24);
      if ( v14 != nullptr && *(_DWORD *)(a2 + 28) != 0 )
        *v14 = 0;
    }
    return 0;
  }
  else
  {
    reset_buffers<wchar_t,<lambda_8eb4cbd7e5fad28d6877d8a0675ba243>>(a2);
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
}
