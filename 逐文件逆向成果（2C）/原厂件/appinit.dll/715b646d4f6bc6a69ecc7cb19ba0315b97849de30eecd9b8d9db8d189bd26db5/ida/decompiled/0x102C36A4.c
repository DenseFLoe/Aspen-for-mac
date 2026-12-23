struct __acrt_stdio_stream_mode *__cdecl __acrt_stdio_parse_mode<char>(struct __acrt_stdio_stream_mode *a1, _BYTE *a2)
{
  char v3; // al
  const char *v4; // edi
  char v5; // bl
  char v6; // bh
  char i; // cl
  char v8; // al
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  bool v14; // al
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  bool v20; // zf
  const char *j; // edi
  int v22; // ebx
  const char *k; // ecx
  bool v25; // [esp+Ah] [ebp-2h] BYREF
  bool v26; // [esp+Bh] [ebp-1h] BYREF

  *(_DWORD *)a1 = 0;
  *((_DWORD *)a1 + 1) = 0;
  *((_DWORD *)a1 + 2) = 0;
  *((_DWORD *)a1 + 1) = _commode;
  while ( 1 )
  {
    v3 = *a2;
    if ( *a2 != 32 )
      break;
    ++a2;
  }
  if ( v3 == 97 )
  {
    *(_DWORD *)a1 = 265;
LABEL_11:
    *((_DWORD *)a1 + 1) = 2;
    goto LABEL_12;
  }
  if ( v3 != 114 )
  {
    if ( v3 != 119 )
    {
      *_errno() = 22;
      _invalid_parameter_noinfo();
      return a1;
    }
    *(_DWORD *)a1 = 769;
    goto LABEL_11;
  }
  *((_DWORD *)a1 + 1) = 1;
LABEL_12:
  v4 = a2 + 1;
  v26 = false;
  v5 = 0;
  v25 = false;
  v6 = 0;
  for ( i = 1; i != 0; v4 += i != 0 )
  {
    v8 = *v4;
    if ( *v4 == 0 )
      break;
    if ( v8 > 83 )
    {
      v15 = v8 - 84;
      if ( v15 != 0 )
      {
        v16 = v15 - 14;
        if ( v16 != 0 )
        {
          v17 = v16 - 1;
          if ( v17 != 0 )
          {
            v18 = v17 - 11;
            if ( v18 != 0 )
            {
              v19 = v18 - 6;
              if ( v19 != 0 )
              {
                if ( v19 != 4 )
                  goto LABEL_69;
                v14 = __acrt_stdio_parse_mode_x(a1);
              }
              else
              {
                v14 = __acrt_stdio_parse_mode_t(a1);
              }
            }
            else
            {
              v14 = __acrt_stdio_parse_mode_n(a1, &v26);
            }
          }
          else
          {
            v14 = __acrt_stdio_parse_mode_c(a1, &v26);
          }
        }
        else
        {
          v14 = __acrt_stdio_parse_mode_b(a1);
        }
      }
      else
      {
        v14 = __acrt_stdio_parse_mode_T(a1);
      }
      goto LABEL_44;
    }
    if ( v8 == 83 )
    {
      if ( v5 == 0 )
      {
        *(_DWORD *)a1 |= 0x20u;
        goto LABEL_31;
      }
      goto LABEL_27;
    }
    v9 = v8 - 32;
    if ( v9 != 0 )
    {
      v10 = v9 - 11;
      if ( v10 == 0 )
      {
        v14 = __acrt_stdio_parse_mode_plus(a1, &v25);
        goto LABEL_44;
      }
      v11 = v10 - 1;
      if ( v11 == 0 )
      {
        v6 = 1;
LABEL_27:
        i = 0;
        continue;
      }
      v12 = v11 - 24;
      if ( v12 == 0 )
      {
        v14 = __acrt_stdio_parse_mode_D(a1);
LABEL_44:
        i = v14;
        continue;
      }
      v13 = v12 - 10;
      if ( v13 != 0 )
      {
        if ( v13 != 4 )
          goto LABEL_69;
        if ( v5 == 0 )
        {
          *(_DWORD *)a1 |= 0x10u;
LABEL_31:
          v5 = 1;
          i = 1;
          continue;
        }
        goto LABEL_27;
      }
      *(_DWORD *)a1 |= 0x80u;
      i = 1;
    }
  }
  if ( v6 == 0 )
    goto LABEL_48;
  do
  {
    ++v4;
LABEL_48:
    ;
  }
  while ( *v4 == 32 );
  if ( v6 != 0 )
  {
    if ( strncmp(v4, "ccs", 3u) == 0 )
    {
      for ( j = v4 + 3; *j == 32; ++j )
        ;
      if ( *j == 61 )
      {
        do
          ++j;
        while ( *j == 32 );
        v22 = 5;
        if ( _strnicmp(j, "UTF-8", 5u) == 0 )
        {
          *(_DWORD *)a1 |= 0x40000u;
        }
        else
        {
          v22 = 8;
          if ( _strnicmp(j, "UTF-16LEUNICODE", 8u) == 0 )
          {
            *(_DWORD *)a1 |= 0x20000u;
          }
          else
          {
            v22 = 7;
            if ( _strnicmp(j, "UNICODE", 7u) != 0 )
              goto LABEL_69;
            *(_DWORD *)a1 |= 0x10000u;
          }
        }
        for ( k = &j[v22]; *k == 32; ++k )
          ;
        v20 = *k == 0;
        goto LABEL_51;
      }
    }
  }
  else
  {
    v20 = *v4 == 0;
LABEL_51:
    if ( v20 )
    {
      *((_BYTE *)a1 + 8) = 1;
      return a1;
    }
  }
LABEL_69:
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return a1;
}
