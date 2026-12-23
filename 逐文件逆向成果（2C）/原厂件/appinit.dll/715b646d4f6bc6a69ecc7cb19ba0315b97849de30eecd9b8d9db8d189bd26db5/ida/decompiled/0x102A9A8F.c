int __cdecl common_splitpath_internal<char,<lambda_81dbc9fe9823f496b2e24900666b26ca>,<lambda_2fb3ae78730702381aca7250c89aa958>>(
        char *Source,
        int a2)
{
  char *v2; // ebx
  char *v3; // edx
  char *v4; // edi
  int i; // eax
  char *v7; // ecx
  char *v8; // edi
  char v9; // al
  char v10; // al
  _BYTE *v11; // eax
  const char *v12; // eax
  rsize_t v13; // edi
  rsize_t v14; // edi
  _BYTE *v15; // eax
  char *v16; // [esp+Ch] [ebp-8h]
  char *v17; // [esp+10h] [ebp-4h]

  v2 = Source;
  if ( Source != nullptr
    && a2 != 0
    && (v3 = *(char **)a2, (*(_DWORD *)a2 == 0) == (*(_DWORD *)(a2 + 4) == 0))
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
          reset_buffers<char,<lambda_81dbc9fe9823f496b2e24900666b26ca>>(a2);
          *_errno() = 34;
          return 34;
        }
        strncpy_s(v3, 0xFFFFFFFF, Source, 2u);
      }
      v2 = v4 + 1;
    }
    else if ( v3 != nullptr && *(_DWORD *)(a2 + 4) != 0 )
    {
      *v3 = 0;
    }
    v7 = nullptr;
    v16 = nullptr;
    v8 = v2;
    v9 = *v2;
    v17 = nullptr;
    if ( *v2 != 0 )
    {
      do
      {
        if ( _ismbblead(v9) != 0 )
        {
          if ( *++v8 == 0 )
            break;
        }
        else
        {
          v10 = *v8;
          if ( *v8 == 47 || v10 == 92 )
          {
            v17 = v8 + 1;
          }
          else if ( v10 == 46 )
          {
            v16 = v8;
          }
        }
        v9 = *++v8;
      }
      while ( *v8 != 0 );
      v7 = v17;
    }
    if ( v7 != nullptr )
    {
      if ( *(_DWORD *)(a2 + 8) != 0 )
      {
        if ( *(_DWORD *)(a2 + 12) <= (unsigned int)(v7 - v2) )
          goto LABEL_13;
        strncpy_s(*(char **)(a2 + 8), 0xFFFFFFFF, v2, v7 - v2);
        v7 = v17;
      }
      v2 = v7;
    }
    else
    {
      v11 = *(_BYTE **)(a2 + 8);
      if ( v11 != nullptr && *(_DWORD *)(a2 + 12) != 0 )
        *v11 = 0;
    }
    v12 = v16;
    if ( v16 != nullptr && v16 >= v2 )
    {
      if ( *(_DWORD *)(a2 + 16) != 0 )
      {
        if ( *(_DWORD *)(a2 + 20) <= (unsigned int)(v16 - v2) )
          goto LABEL_13;
        strncpy_s(*(char **)(a2 + 16), 0xFFFFFFFF, v2, v16 - v2);
        v12 = v16;
      }
      if ( *(_DWORD *)(a2 + 24) != 0 )
      {
        v13 = v8 - v12;
        if ( *(_DWORD *)(a2 + 28) <= v13 )
          goto LABEL_13;
        strncpy_s(*(char **)(a2 + 24), 0xFFFFFFFF, v12, v13);
      }
    }
    else
    {
      if ( *(_DWORD *)(a2 + 16) != 0 )
      {
        v14 = v8 - v2;
        if ( *(_DWORD *)(a2 + 20) <= v14 )
          goto LABEL_13;
        strncpy_s(*(char **)(a2 + 16), 0xFFFFFFFF, v2, v14);
      }
      v15 = *(_BYTE **)(a2 + 24);
      if ( v15 != nullptr && *(_DWORD *)(a2 + 28) != 0 )
        *v15 = 0;
    }
    return 0;
  }
  else
  {
    reset_buffers<char,<lambda_81dbc9fe9823f496b2e24900666b26ca>>(a2);
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
}
